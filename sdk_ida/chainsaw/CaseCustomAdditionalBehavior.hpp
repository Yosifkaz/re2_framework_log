#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ItemMessageIdOverwriteSettingUserdata;
class chainsaw::ItemDefinitionUserData;
class chainsaw::UVSequenceResourceSettingUserdata;
#pragma pack(push, 1)
class chainsaw::CaseCustomAdditionalBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ItemDefinitionUserData* _ItemDefinitionUserData; // 0x50
    chainsaw::UVSequenceResourceSettingUserdata* _UVSequenceResourceSettingUserData; // 0x58
    chainsaw::ItemMessageIdOverwriteSettingUserdata* _MessageOverwriteSettingUserData; // 0x60
}; // Size: 0x68
#pragma pack(pop)
