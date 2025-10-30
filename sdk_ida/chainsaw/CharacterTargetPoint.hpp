#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CharacterTargetPoint : public chainsaw::AppBehaviorBase {
public:
    class TargetPointNode : public via::clr::ManagedObject {
    public:
        class TargetPointClass : public via::clr::ManagedObject {
        public:
            via::vec3 Position; // 0x10
            char pad_2c[0x4];
        }; // Size: 0x30

        class TargetPointClass__ {
        }; // Size: 0x0

        System::String* _KeyName; // 0x10
        uint32_t _KeyNameHash; // 0x18
        int32_t _TargetType; // 0x1c
        bool _IsDebugDraw; // 0x20
        char pad_21[0x3];
        int32_t _CheckType; // 0x24
        float _CheckRadius; // 0x28
        char pad_2c[0x4];
        chainsaw::CharacterTargetPoint::TargetPointNode::TargetPointClass__* _TargetPoint; // 0x30
    }; // Size: 0x38

    class TargetPointNode__ {
    }; // Size: 0x0

    class TargetType__ {
    }; // Size: 0x0

    class ArrivalCheckType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ArrivalCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsForceDebugDraww; // 0x50
    char pad_51[0x7];
    chainsaw::CharacterTargetPoint::TargetPointNode__* _TargetPointNodes; // 0x58
}; // Size: 0x60
#pragma pack(pop)
