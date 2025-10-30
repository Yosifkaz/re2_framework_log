#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmBase.hpp"
#include ".\GimmickContext.hpp"
class chainsaw::HelicopterPostureController;
class System::Byte__;
class via::GameObject;
class chainsaw::PortrayalSettings;
class share::MutexObject;
class chainsaw::WindTwist;
class chainsaw::HelicopterAIController;
class chainsaw::WindPoint;
#pragma pack(push, 1)
class chainsaw::GmNPCHelicopter : public chainsaw::GmBase {
public:
    class AccessoryData : public chainsaw::GimmickContext::AccessoryData {
    public:
        uint32_t _RocketShootInfo; // 0x10
        char pad_14[0xc];
        via::vec3 _Position; // 0x20
        char pad_3c[0x4];
        int32_t _NodeId; // 0x40
        char pad_44[0x4];
        System::Byte__* _ExtensionData; // 0x48
    }; // Size: 0x50

    share::MutexObject* _LockObj; // 0x80
    chainsaw::GmNPCHelicopter::AccessoryData* _SaveData; // 0x88
    int32_t _SaveDataIsDirty; // 0x90
    char pad_94[0x4];
    chainsaw::HelicopterPostureController* _PostureController; // 0x98
    chainsaw::HelicopterAIController* _AIController; // 0xa0
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0xa8
    via::GameObject* _WindTwistObj; // 0xb0
    via::GameObject* _WindPointObj; // 0xb8
    chainsaw::WindTwist* _WindTwist; // 0xc0
    chainsaw::WindPoint* _WindPoint; // 0xc8
    uint32_t _InitRocketImpactFlag; // 0xd0
    char pad_d4[0x4];
}; // Size: 0xd8
#pragma pack(pop)
