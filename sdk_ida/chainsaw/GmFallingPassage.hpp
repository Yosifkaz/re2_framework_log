#pragma once
#include "..\via\OBB.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::GmOptionFallingPassage;
class chainsaw::PortrayalSettings;
class chainsaw::SetFlagSettings;
#pragma pack(push, 1)
class chainsaw::GmFallingPassage : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsOmenStart_k__BackingField; // 0x80
    char pad_81[0xf];
    via::OBB _DieArea; // 0x90
    char pad_fc[0x4];
    via::GameObject* _ObjBefore; // 0x100
    via::GameObject* _ObjBefore2; // 0x108
    via::GameObject* _ObjAfter; // 0x110
    float _FallingTimer; // 0x118
    float _DieTimer; // 0x11c
}; // Size: 0x120
#pragma pack(pop)
