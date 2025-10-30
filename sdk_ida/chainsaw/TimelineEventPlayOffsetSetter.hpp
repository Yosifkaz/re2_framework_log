#pragma once
#include "..\via\vec3.hpp"
#include ".\AppEventBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::TimelineEventPlayOffsetSetter::TargetData_;
class via::GameObject;
class via::Transform;
#pragma pack(push, 1)
class chainsaw::TimelineEventPlayOffsetSetter : public chainsaw::AppEventBehaviorBase {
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

    System::Collections::Generic::List_1_chainsaw::TimelineEventPlayOffsetSetter::TargetData_* _TargetDataList; // 0x50
    char pad_58[0x8];
    via::vec3 _OffsetPosition; // 0x60
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
