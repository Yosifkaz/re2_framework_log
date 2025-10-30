#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\physics\ContactPoint.hpp"
#include "..\AppSingletonBase.hpp"
class chainsaw::HitController;
class System::Collections::Generic::List_1_chainsaw::PressSystem::PressExecuteGroup_;
class System::Collections::Generic::List_1_chainsaw::PressSystem::TargetPressDataInfo_;
class chainsaw::PressRequestInfo;
class System::Delegate__;
class System::Collections::Generic::List_1_chainsaw::HitController_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::PressSystem : public AppSingletonBase {
public:
    class PressExecuteGroup : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        class __c__DisplayClass9_0 {
        public:
            char pad_0[0x10];
            chainsaw::HitController* target; // 0x10
        }; // Size: 0x18

        chainsaw::PressSystem::PressDataInfo* _PressOwnerInfo_k__BackingField; // 0x10
        System::Collections::Generic::List_1_chainsaw::PressSystem::TargetPressDataInfo_* _PressTargetInfo_k__BackingField; // 0x18
    }; // Size: 0x20

    class PressExecuteGroup__ {
    }; // Size: 0x0

    class PressDataInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::HitController* _HitController_k__BackingField; // 0x10
    }; // Size: 0x18

    class TargetPressDataInfo : public chainsaw::PressSystem::PressDataInfo {
    public:
        char pad_18[0x8];
        via::physics::ContactPoint _ContactPoint_k__BackingField; // 0x20
    }; // Size: 0x70

    class TargetPressDataInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::PressRequestInfo* request; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        System::Delegate__* events; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::HitController_* _PressControllers_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::PressSystem::PressExecuteGroup_* _PressRequests_k__BackingField; // 0x18
    System::Action* AfterPressPhaseEvent; // 0x20
}; // Size: 0x28
#pragma pack(pop)
