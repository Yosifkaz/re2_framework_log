#pragma once
#include ".\AppGuiObjectBase.hpp"
class via::gui::Panel;
class via::gui::SelectItem;
class System::Collections::Generic::List_1_via::gui::Panel_;
class via::gui::HitArea;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::ShootingStageInfoGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::SelectItem* _RootItem; // 0x10
    via::gui::HitArea* _HitArea; // 0x18
    via::gui::Panel* _StageInfoPanel; // 0x20
    via::gui::Text* _StageNameText; // 0x28
    via::gui::Text* _StageFeatureText; // 0x30
    via::gui::Panel* _RankPanel; // 0x38
    via::gui::Panel* _NewMarkPanel; // 0x40
    via::gui::Panel* _ScorePanel; // 0x48
    via::gui::Text* _ScoreNumText; // 0x50
    via::gui::Text* _TimeText; // 0x58
    via::gui::Text* _DefeatNumText; // 0x60
    via::gui::Panel* _RewardPanel; // 0x68
    System::Collections::Generic::List_1_via::gui::Panel_* _RewardPanelList; // 0x70
    via::gui::Panel* _WeaponPanel; // 0x78
    via::gui::Panel* _WeaponTypePanel; // 0x80
    System::Collections::Generic::List_1_via::gui::Panel_* _WeaponPanelList; // 0x88
    via::gui::Panel* _StarPanel; // 0x90
}; // Size: 0x98
#pragma pack(pop)
