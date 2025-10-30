#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::TimelineEventMediatorBehavior;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventDynami12612471953799344681;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_System::Int32_;
class chainsaw::TimelineEventResetSimulation;
class share::MutexObject;
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::TimelineEventMediatorBehavior : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::TimelineEventMediatorBehavior* __4__this; // 0x10
        chainsaw::TimelineEventResetSimulation* resetter; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_System::Int32_* _RefCount; // 0x50
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_System::Int32_* _AdditionalMotionRefCount; // 0x58
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventDynami12612471953799344681* _LoadInfoDict; // 0x60
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventDynami12612471953799344681* _WaitFlagEventDict; // 0x68
    share::MutexObject* _RefCountAndLoadInfoLockObject; // 0x70
    share::MutexObject* _AdditionalMotionRefCountLockObject; // 0x78
    share::MutexObject* _WaitFlagEventDictLockObject; // 0x80
    via::Prefab* _SensorPrefab; // 0x88
}; // Size: 0x90
#pragma pack(pop)
