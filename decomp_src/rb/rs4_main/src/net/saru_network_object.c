/* lang: c++ */
/* cflags: -Os -fno-strength-reduce */
#pragma interface "rodata"
#include "common.h"

enum NetOwnershipStatus { NetOwnership_2 = 2 };
enum NetObjectLifespan { NetLifespan_4 = 4 };
struct NetTypeBroadcastSchedule {
	int f0;
	int f4;
	float f8;
	unsigned char fC;
};

namespace Net {
class ObjectClass {
public:
	virtual int Get_ClassID() const;
	virtual int Set_ClassID(int id);
	virtual int Get_Size() const;
	virtual const char *Get_Name() const;
	virtual void *Get_RemoteCreateCallback_p() const;
	virtual void Register_Field();
};
class Object {
public:
	Object *Init(ObjectClass &cls, NetOwnershipStatus o, NetObjectLifespan l, unsigned int a, int b, int c,
		  bool d, void *e, const unsigned char *f);
};
}

namespace SaruNet {
class ObjectClass : public Net::ObjectClass {
public:
	void Register_Field();
	virtual void Register_Field(NetTypeBroadcastSchedule &s);
};

class Object : public Net::Object {
public:
	Object &Init(Net::ObjectClass &cls, bool d, void *e, const unsigned char *f);
};

extern "C" {
INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/net/saru_network_object", _ZN7SaruNet11ObjectClass14Register_FieldEv);
}

void ObjectClass::Register_Field(NetTypeBroadcastSchedule &s)
{
}

Object &Object::Init(Net::ObjectClass &cls, bool d, void *e, const unsigned char *f)
{
	Net::Object::Init(cls, NetOwnership_2, NetLifespan_4, 0, 0, 0, d, e, f);
	return *this;
}
}
