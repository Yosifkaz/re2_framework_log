#pragma once
#include "..\System\Enum.hpp"
#include ".\GlBase.hpp"
class via::effect::script::ObjectEffectManager;
class via::OBB__;
class via::Transform;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::GlNPCHelicopterDust : public chainsaw::GlBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::OBB__* _EffectiveArea; // 0x50
    int32_t _Routine; // 0x58
    char pad_5c[0x4];
    via::Transform* _OwnerTrans; // 0x60
    via::effect::script::ObjectEffectManager* _EffManager; // 0x68
    via::effect::script::CreatedEffectContainer* _CreatedEff; // 0x70
}; // Size: 0x78
#pragma pack(pop)
