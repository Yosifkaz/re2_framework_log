#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Text;
class System::String;
class via::gui::Panel;
class via::gui::ScrollList;
class via::gui::Texture;
class via::gui::SelectItem;
class System::Collections::Generic::List_1_chainsaw::gui::ShootingResultRewardGui::RewardItemGui_;
#pragma pack(push, 1)
class chainsaw::gui::ShootingResultRewardGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RewardItemGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class ItemType__ {
        }; // Size: 0x0

        class ItemType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::String* STATE_NO_REWARD; // 0x10
        System::String* STATE_DEFAULT; // 0x18
        via::gui::Panel* _RootPanel; // 0x20
        via::gui::Text* _RewardText; // 0x28
        via::gui::Texture* _ItemTexture; // 0x30
        via::gui::SelectItem* _RootItem; // 0x38
    }; // Size: 0x40

    class RewardItemGui__ {
    }; // Size: 0x0

    System::String* STATE_REWARD_IN; // 0x10
    System::String* STATE_REACH_REWARD_IN; // 0x18
    via::gui::Panel* _RootPanel; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::ShootingResultRewardGui::RewardItemGui_* _RewardItemList; // 0x28
    bool _IsPlayAnimation; // 0x30
    char pad_31[0x7];
    via::gui::Panel* _ReachPosPanel; // 0x38
    via::gui::Panel* _ReachPanel; // 0x40
    via::gui::Text* _ReachText; // 0x48
    via::gui::ScrollList* _ScrollRewardList; // 0x50
    System::Collections::Generic::List_1_chainsaw::gui::ShootingResultRewardGui::RewardItemGui_* _RewardIReachtemList; // 0x58
}; // Size: 0x60
#pragma pack(pop)
