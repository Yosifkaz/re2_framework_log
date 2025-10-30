#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GimmickAdaptiveFeedBackSettingUserData;
class System::Func_1_chainsaw::GimmickAdaptiveFeedBackSettingUserData::FeedBackParam_;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GimmickAdaptiveFeedBackSetting : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GimmickAdaptiveFeedBackSettingUserData* _UserData; // 0x50
    chainsaw::CharacterContext* _CharacterContext; // 0x58
    int32_t _EquipWeaponID; // 0x60
    char pad_64[0x4];
    System::Func_1_chainsaw::GimmickAdaptiveFeedBackSettingUserData::FeedBackParam_* _OverrideFBParamR; // 0x68
    System::Func_1_chainsaw::GimmickAdaptiveFeedBackSettingUserData::FeedBackParam_* _OverrideFBParamL; // 0x70
}; // Size: 0x78
#pragma pack(pop)
