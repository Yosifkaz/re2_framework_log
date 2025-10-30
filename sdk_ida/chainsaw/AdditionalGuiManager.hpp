#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::AdditionalGuiMessageMediator;
class chainsaw::ChapterDetailResultElementSettingUserdata;
class chainsaw::AdditionalDifficultMenuSetSettingsUserData;
class System::Collections::Generic::Dictionary_2_chainsaw::AdditionalGuiRegisterType_System::Boolean_;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::AdditionalItemGetSettingsUserData::F5112341734428388128;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::AdditionalIgnoreItemMessageOverwrit4839845641815819112;
#pragma pack(push, 1)
class chainsaw::AdditionalGuiManager : public chainsaw::AppObjectBase {
public:
    chainsaw::AdditionalGuiMessageMediator* _MessageMediator_k__BackingField; // 0x10
    chainsaw::ChapterDetailResultElementSettingUserdata* _OverrideChapterDetailResultElementSetting_k__BackingField; // 0x18
    bool _IsCp11LaserQTE_k__BackingField; // 0x20
    char pad_21[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::AdditionalGuiRegisterType_System::Boolean_* _RegisterDict; // 0x28
    chainsaw::AdditionalDifficultMenuSetSettingsUserData* _DifficultMenuSetSettingsUserData; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::AdditionalItemGetSettingsUserData::F5112341734428388128* _ItemGetSettingDict; // 0x38
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::AdditionalIgnoreItemMessageOverwrit4839845641815819112* _IgnoreItemMessageOverwriteSettingDict; // 0x40
}; // Size: 0x48
#pragma pack(pop)
