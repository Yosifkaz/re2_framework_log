#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_PlayAddMotion : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class EndTriggerType__ {
    }; // Size: 0x0

    class EndTriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t layerType; // 0x28
    uint32_t bankID; // 0x2c
    uint32_t motID; // 0x30
    float interpFrame; // 0x34
    int32_t interpMode; // 0x38
    int32_t interpCurve; // 0x3c
    bool endClear; // 0x40
    char pad_41[0x3];
    float clearInterpFrame; // 0x44
    int32_t clearInterpMode; // 0x48
    int32_t clearInterpCurve; // 0x4c
    bool verify; // 0x50
    char pad_51[0x3];
    int32_t endTriggerType; // 0x54
    bool weaponCheck; // 0x58
    char pad_59[0x3];
    int32_t checkWeaponID; // 0x5c
    chainsaw::Ch1c0BodyUpdaterCommon* ch1c0Body; // 0x60
}; // Size: 0x68
#pragma pack(pop)
