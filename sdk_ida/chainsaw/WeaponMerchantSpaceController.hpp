#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnvSceneManager;
class via::motion::Chain;
#pragma pack(push, 1)
class chainsaw::WeaponMerchantSpaceController : public chainsaw::AppBehaviorBase {
public:
    int32_t MerchantSecretSpaceSceneID; // 0x50
    char pad_54[0xc];
    via::vec3 _SecretPosition; // 0x60
    char pad_7c[0x4];
    via::Quaternion _SettingRotation; // 0x80
}; // Size: 0xa0
#pragma pack(pop)
