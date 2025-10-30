#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::StartupGuiPrefabRegister_;
class chainsaw::GuiSafeAreaSettingUserdata;
class chainsaw::GuiParamHolderSettingUserdata;
class chainsaw::GuiColorTypeDefinitionUserdata;
class chainsaw::GuiSegmentOrderSettingUserdata;
class chainsaw::GuiInputSettingUserdata;
#pragma pack(push, 1)
class chainsaw::HighwayGuiManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GuiParamHolderSettingUserdata* _GuiParamHolderSettingUserdata; // 0x50
    System::Collections::Generic::List_1_chainsaw::StartupGuiPrefabRegister_* _GuiPrefabRegisterList; // 0x58
    chainsaw::GuiColorTypeDefinitionUserdata* _GuiColorTypeDefinitionUserdata; // 0x60
    chainsaw::GuiSegmentOrderSettingUserdata* _GuiSegmentOrderSettingUserdata; // 0x68
    chainsaw::GuiInputSettingUserdata* _GuiInputSettingUserdata; // 0x70
    chainsaw::GuiSafeAreaSettingUserdata* _GuiSafeAreaSettingUserdata; // 0x78
}; // Size: 0x80
#pragma pack(pop)
