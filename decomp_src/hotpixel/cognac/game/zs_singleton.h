#ifndef ZS_SINGLETON_H
#define ZS_SINGLETON_H
/* zs::util::Singleton: getInstance() is inline (lazy create + registerSingletonDestructor);
   the instance_ pointers and destroyInstance live in the original's holder objects (asm),
   so every user declares an explicit specialization (ZS_SINGLETON_INSTANCE). */
namespace zs {
namespace util {
struct SingletonManager {
    static void registerSingletonDestructor(void (*)());
    static void unregisterSingletonDestructor(void (*)());
};
template <class T>
struct DefaultCreationPolicy {
    static T *createInstance() { return new T; }
};
template <class T, class P = DefaultCreationPolicy<T> >
class Singleton {
public:
    virtual ~Singleton() {}
    static T *getInstance()
    {
        if (!instance_) {
            instance_ = P::createInstance();
            SingletonManager::registerSingletonDestructor(destroyInstance);
        }
        return instance_;
    }
    static void destroyInstance();
    static void setInstance(T *);
    static T *instance_;
};
}
}
/* the original's instance_ is an implicitly instantiated static member => weak: reorg then annuls delay slots (bnel) that load it */
#define ZS_SINGLETON_INSTANCE(T) template <> T *zs::util::Singleton<T>::instance_ __attribute__((weak))
#define ZS_SINGLETON_INSTANCE2(T, P) template <> T *zs::util::Singleton<T, P>::instance_ __attribute__((weak))
#endif
