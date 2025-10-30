#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\NpcActionUpdaterBase.hpp"
class chainsaw::Npc::LookAt::RequestParameter;
class chainsaw::Timer;
class chainsaw::NpcEmoteOrderLook;
#pragma pack(push, 1)
class chainsaw::NpcLookAtUpdater : public chainsaw::NpcActionUpdaterBase {
public:
    class DirectionParameter : public via::clr::ManagedObject {
    public:
        class Param : public via::clr::ManagedObject {
        public:
            via::vec3 TargetDirection; // 0x10
            char pad_2c[0x4];
            float RotationSpeed; // 0x30
            char pad_34[0xc];
        }; // Size: 0x40

        chainsaw::NpcLookAtUpdater::DirectionParameter::Param* LookAt; // 0x10
        chainsaw::NpcLookAtUpdater::DirectionParameter::Param* Watch; // 0x18
    }; // Size: 0x20

    class RequestParameter : public via::clr::ManagedObject {
    public:
        int32_t LookAtType; // 0x10
        char pad_14[0x4];
        chainsaw::Npc::LookAt::RequestParameter* LookAt; // 0x18
        chainsaw::Npc::LookAt::RequestParameter* Watch; // 0x20
    }; // Size: 0x28

    char pad_50[0x10];
    chainsaw::NpcEmoteOrderLook* _Order_k__BackingField; // 0x60
    chainsaw::NpcLookAtUpdater::DirectionParameter* _DirectionParam; // 0x68
    int32_t _RequestType_k__BackingField; // 0x70
    int32_t _LookAtType; // 0x74
    chainsaw::NpcLookAtUpdater::RequestParameter* _CommandRequestParam; // 0x78
    chainsaw::NpcLookAtUpdater::RequestParameter* _ScriptRequestParam; // 0x80
    chainsaw::Timer* _OrderTimer; // 0x88
}; // Size: 0x90
#pragma pack(pop)
