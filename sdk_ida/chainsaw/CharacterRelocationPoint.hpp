#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CharacterRelocationPoint : public chainsaw::AppBehaviorBase {
public:
    class RelocationPointNode : public via::clr::ManagedObject {
    public:
        class RelocationPointClass : public via::clr::ManagedObject {
        public:
            via::vec3 Position; // 0x10
            char pad_2c[0x4];
        }; // Size: 0x30

        class RelocationPointClass__ {
        }; // Size: 0x0

        System::String* _KeyName; // 0x10
        uint32_t _KeyNameHash; // 0x18
        bool _IsDebugDraw; // 0x1c
        char pad_1d[0x3];
        chainsaw::CharacterRelocationPoint::RelocationPointNode::RelocationPointClass__* _RelocationPoint; // 0x20
        int32_t NowPointNo; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class RelocationPointNode__ {
    }; // Size: 0x0

    bool _IsForceDebugDraww; // 0x50
    char pad_51[0x7];
    chainsaw::CharacterRelocationPoint::RelocationPointNode__* _RelocationPointNodes; // 0x58
}; // Size: 0x60
#pragma pack(pop)
