#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::NpcAreaParameter : public chainsaw::AppBehaviorBase {
public:
    class FollowParam : public via::clr::ManagedObject {
    public:
        class DistanceParam : public via::clr::ManagedObject {
        public:
            float FollowStartDistance; // 0x10
            float FollowEndDistance; // 0x14
            float WalkStartDistance; // 0x18
            float WalkCancelDistance; // 0x1c
            float RunFastDistance; // 0x20
        }; // Size: 0x24

        chainsaw::NpcAreaParameter::FollowParam::DistanceParam* Generic; // 0x10
        chainsaw::NpcAreaParameter::FollowParam::DistanceParam* Attention; // 0x18
        chainsaw::NpcAreaParameter::FollowParam::DistanceParam* Terrain; // 0x20
    }; // Size: 0x28

    class GuideParam : public via::clr::ManagedObject {
    public:
        via::vec3 TargetPosition; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class UseParamType__ {
    }; // Size: 0x0

    class UseParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _UseType; // 0x50
    char pad_54[0x4];
    chainsaw::NpcAreaParameter::FollowParam* _FollowParam; // 0x58
    chainsaw::NpcAreaParameter::GuideParam* _GuideParam; // 0x60
}; // Size: 0x68
#pragma pack(pop)
