#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Transform;
class System::Collections::Generic::List_1_chainsaw::TimelineEventForceOffset::TargetData_;
class via::GameObject;
class via::timeline::TimelineFsm2;
#pragma pack(push, 1)
class chainsaw::TimelineEventForceOffset : public chainsaw::AppBehaviorBase {
public:
    class TargetData : public via::clr::ManagedObject {
    public:
        class Kind__ {
        }; // Size: 0x0

        class Kind : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t TargetKind; // 0x10
        char pad_14[0x4];
        via::GameObject* TargetObject; // 0x18
        via::Transform* TargetTransform; // 0x20
    }; // Size: 0x28

    class TargetData__ {
    }; // Size: 0x0

    via::timeline::TimelineFsm2* _TimelineFsm; // 0x50
    System::Collections::Generic::List_1_chainsaw::TimelineEventForceOffset::TargetData_* _TargetDataList; // 0x58
    via::vec3 _OffsetPosition; // 0x60
}; // Size: 0x7c
#pragma pack(pop)
