#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmLiftActing;
class chainsaw::PortrayalSettings;
class via::GameObject;
class share::MutexObject;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::MotionJackSupplier;
class chainsaw::GmElevator;
#pragma pack(push, 1)
class chainsaw::GmLiftActing : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLiftActing* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class EndActingCause__ {
    }; // Size: 0x0

    class AdditionalCallbackIndex__ {
    }; // Size: 0x0

    class EndActingCause : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class AdditionalCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsLiftMoving_k__BackingField; // 0x90
    char pad_91[0x3];
    float _TalkStartTiming; // 0x94
    bool _EnableSkip; // 0x98
    char pad_99[0x7];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::GmElevator* _Elevator; // 0xb8
    via::GameObject* _NpcPosObj; // 0xc0
    chainsaw::ContextID* _User; // 0xc8
    uint32_t _EndCause; // 0xd0
    bool _IsArrival; // 0xd4
    bool _IsSkipGuiOpen; // 0xd5
    bool _IsSkipInput; // 0xd6
    bool _RequestedSystemLock; // 0xd7
    bool _HasSystemLock; // 0xd8
    char pad_d9[0x7];
    share::MutexObject* _Mutex; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)
