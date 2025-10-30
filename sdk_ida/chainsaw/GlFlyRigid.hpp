#pragma once
#include "..\via\vec3.hpp"
#include ".\GlRigidBase.hpp"
class chainsaw::GmWoodBoxUserdataBase;
#pragma pack(push, 1)
class chainsaw::GlFlyRigid : public chainsaw::GlRigidBase {
public:
    chainsaw::GmWoodBoxUserdataBase* _Data; // 0x70
    char pad_78[0x8];
    via::vec3 _Wind; // 0x80
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
