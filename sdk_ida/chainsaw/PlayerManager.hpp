#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_chainsaw::PlayerManager::PlayerInitia16282812673637150170;
class AdaptiveTriggerFeedbackParameter__;
#pragma pack(push, 1)
class chainsaw::PlayerManager : public chainsaw::AppObjectBase {
public:
    class PlayerInitialSetting : public via::clr::ManagedObject {
    public:
        int32_t MaxHitPoint; // 0x10
    }; // Size: 0x14

    class PlayerInitialSetting__ {
    }; // Size: 0x0

    float _WwisePlayerHPRatio_1P_k__BackingField; // 0x10
    float _WwisePlayerHPRatio_2P_k__BackingField; // 0x14
    float _WwisePlayerDistance_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_chainsaw::PlayerManager::PlayerInitia16282812673637150170* _PlayerInitialSettingDB_k__BackingField; // 0x20
    int32_t _AdaptiveFeedBackControlMode_k__BackingField; // 0x28
    bool __EnableAdaptiveFeedBackControlMcPlus_k__BackingField; // 0x2c
    bool _RequestSwitchPlayer; // 0x2d
    char pad_2e[0x2];
    share::hid::Device::AdaptiveTriggerFeedbackParameter__* AdaptiveTriggerFeedbackParams; // 0x30
}; // Size: 0x38
#pragma pack(pop)
