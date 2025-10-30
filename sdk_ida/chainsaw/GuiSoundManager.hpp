#pragma once
#include "..\AppSingletonBase.hpp"
class soundlib::SoundTargetOperationTriggerListBehavior;
class chainsaw::GuiWwisePropertyBehaviorBase;
class System::Collections::Generic::Dictionary_2_chainsaw::gui::GuiSoundType_chainsaw::GuiVibrationSetting_;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::GuiVibrationSimpleSetting_;
#pragma pack(push, 1)
class chainsaw::GuiSoundManager : public AppSingletonBase {
public:
    soundlib::SoundTargetOperationTriggerListBehavior* _WwiseTargetOperationTrigger; // 0x10
    chainsaw::GuiWwisePropertyBehaviorBase* _GuiWwisePropertyBehavior; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::gui::GuiSoundType_chainsaw::GuiVibrationSetting_* _VibrationSettingTable; // 0x20
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::GuiVibrationSimpleSetting_* _VibrationSimpleSettingTable; // 0x28
}; // Size: 0x30
#pragma pack(pop)
