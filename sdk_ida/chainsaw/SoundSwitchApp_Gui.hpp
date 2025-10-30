#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class soundlib::SoundSwitchApp_1_chainsaw::QuestFileID_;
class soundlib::SoundSwitchApp_1_chainsaw::GuiWwisePropertyBehavior::WwiseSwitchKind_;
class chainsaw::GuiWwisePropertyBehavior;
class soundlib::SoundSwitchApp_1_chainsaw::ItemID_;
class soundlib::SoundSwitchApp_1_chainsaw::WeaponID_;
class soundlib::SoundSwitchApp_1_chainsaw::FileID_;
class soundlib::SoundSwitchApp_1_chainsaw::FigureId_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Gui : public soundlib::SoundSwitchAppListData {
public:
    class Param_GuiWwisePropertyBehavior__TargetKind : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::GuiWwisePropertyBehavior* _GuiWwisePropertyBehavior; // 0x18
    }; // Size: 0x20

    class Param_GuiWwisePropertyBehavior__TargetItemID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::GuiWwisePropertyBehavior* _GuiWwisePropertyBehavior; // 0x18
    }; // Size: 0x20

    class Param_GuiWwisePropertyBehavior__TargetWeaponID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::GuiWwisePropertyBehavior* _GuiWwisePropertyBehavior; // 0x18
    }; // Size: 0x20

    class Param_GuiWwisePropertyBehavior__TargetFileID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::GuiWwisePropertyBehavior* _GuiWwisePropertyBehavior; // 0x18
    }; // Size: 0x20

    class Param_GuiWwisePropertyBehavior__TargetQuestFileID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::GuiWwisePropertyBehavior* _GuiWwisePropertyBehavior; // 0x18
    }; // Size: 0x20

    class Param_GuiWwisePropertyBehavior__TargetFigureID : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::GuiWwisePropertyBehavior* _GuiWwisePropertyBehavior; // 0x18
    }; // Size: 0x20

    soundlib::SoundSwitchApp_1_chainsaw::GuiWwisePropertyBehavior::WwiseSwitchKind_* _GuiWwisePropertyBehavior__TargetKind; // 0x20
    soundlib::SoundSwitchApp_1_chainsaw::ItemID_* _GuiWwisePropertyBehavior__TargetItemID; // 0x28
    soundlib::SoundSwitchApp_1_chainsaw::WeaponID_* _GuiWwisePropertyBehavior__TargetWeaponID; // 0x30
    soundlib::SoundSwitchApp_1_chainsaw::FileID_* _GuiWwisePropertyBehavior__TargetFileID; // 0x38
    soundlib::SoundSwitchApp_1_chainsaw::QuestFileID_* _GuiWwisePropertyBehavior__TargetQuestFileID; // 0x40
    soundlib::SoundSwitchApp_1_chainsaw::FigureId_* _GuiWwisePropertyBehavior__TargetFigureID; // 0x48
}; // Size: 0x50
#pragma pack(pop)
