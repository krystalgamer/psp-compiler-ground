/* shared declarations of the cognac RenderwareFX classes (python-less post-processing effects) */
#ifndef FXBASE_H
#define FXBASE_H
#include "zs_singleton.h"
namespace cognac {
class RenderwareFX {
public:
    RenderwareFX(float);
    virtual ~RenderwareFX();
    virtual void unapply();
    virtual void apply() = 0;
    virtual void process(void *) = 0;
    void resetTimeScale();
    float getTimeScale();
    float f4, f8, fC;
};
class RenderwareFXManager;
struct RenderwareFXManagerCreationPolicy {
    static RenderwareFXManager *createInstance();
};
class RenderwareFXManager : public zs::util::Singleton<RenderwareFXManager, RenderwareFXManagerCreationPolicy> {
public:
    RenderwareFXManager();
    virtual ~RenderwareFXManager();
    virtual void init();
    virtual void shutdown();
    virtual void setViewMatrixFx(RenderwareFX *);
    virtual void setProjectionMatrixFx(RenderwareFX *);
    virtual void setSwapBufferFx(RenderwareFX *);
    virtual void setDisplaySetFrameBufferFx(RenderwareFX *);
    virtual RenderwareFX *getViewMatrixFx();
    virtual RenderwareFX *getProjectionMatrixFx();
    virtual RenderwareFX *getSwapBufferFx();
    virtual RenderwareFX *getDisplaySetFrameBufferFx();
    RenderwareFX *viewMatrixFx, *projectionMatrixFx, *swapBufferFx, *displaySetFrameBufferFx;
};
}
ZS_SINGLETON_INSTANCE2(cognac::RenderwareFXManager, cognac::RenderwareFXManagerCreationPolicy);
#endif
