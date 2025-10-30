#pragma once
#include ".\EPVDataBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\EPVExpertDataElement.hpp"
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::effect::script::EPVExpertPhysicsData : public via::effect::script::EPVDataBase {
public:
    class PhysicsElement : public via::effect::script::EPVExpertDataElement {
    public:
        class VolumeThreshold : public via::clr::ManagedObject {
        public:
            float Over; // 0x10
            float Under; // 0x14
        }; // Size: 0x18

        int32_t TriggerType; // 0x50
        char pad_54[0x4];
        via::effect::script::EPVExpertPhysicsData::PhysicsElement::VolumeThreshold* Volume; // 0x58
        float IntervalFrame; // 0x60
        char pad_64[0x4];
    }; // Size: 0x68

    class PhysicsElement__ {
    }; // Size: 0x0

    class TriggerTypeEnum__ {
    }; // Size: 0x0

    class TriggerTypeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
