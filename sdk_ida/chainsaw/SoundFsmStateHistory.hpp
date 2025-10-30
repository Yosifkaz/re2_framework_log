#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::motion::MotionFsm2;
class System::String;
class System::String__;
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::SoundFsmStateHistory : public chainsaw::AppBehaviorBase {
public:
    class FsmStateHistory : public via::clr::ManagedObject {
    public:
        System::String* _CurrentStateName_k__BackingField; // 0x10
        System::String__* _CurrentStateNameSplitted_k__BackingField; // 0x18
        System::UInt32__* _CurrentStateHash; // 0x20
        System::UInt32__* _LastStateHash; // 0x28
    }; // Size: 0x30

    class FsmStateHistory__ {
    }; // Size: 0x0

    chainsaw::SoundFsmStateHistory::FsmStateHistory__* _FsmStateHistories_k__BackingField; // 0x50
    via::motion::MotionFsm2* _Fsm2; // 0x58
}; // Size: 0x60
#pragma pack(pop)
