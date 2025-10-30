#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::CustomShutterAvoid;
class via::GameObject;
class chainsaw::GimmickCore;
class chainsaw::ContextID;
class UserUnit;
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmOptionDoorLock;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::CustomShutterAvoid : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass21_0 {
    public:
        char pad_0[0x10];
        chainsaw::CustomShutterAvoid* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class CallbackIndex__ {
    }; // Size: 0x0

    class AvoidType__ {
    }; // Size: 0x0

    class AvoidType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x50
    char pad_54[0x4];
    via::GameObjectRef _CenterPos; // 0x58
    chainsaw::ClapperboardSettings* _Clapperaboard; // 0x88
    chainsaw::ContextID* _User; // 0x90
    bool _RequestedAvoid; // 0x98
    char pad_99[0x7];
}; // Size: 0xa0
#pragma pack(pop)
