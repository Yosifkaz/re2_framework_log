#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::SetFlagSettings;
class chainsaw::GmShutterItemInsertionPoint;
class chainsaw::InteractTrigger;
class via::physics::Colliders;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmShutterItemInsertionPoint : public chainsaw::GmBase {
public:
    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmShutterItemInsertionPoint* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    char pad_84[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x88
    chainsaw::SetFlagSettings* _SetFlag; // 0x90
    via::GameObjectRef _ItemObjectRef; // 0x98
    float _IgniteTime; // 0xc8
    float _CallConvTime; // 0xcc
    via::GameObjectRef _IconPosObjectRef; // 0xd0
}; // Size: 0x100
#pragma pack(pop)
