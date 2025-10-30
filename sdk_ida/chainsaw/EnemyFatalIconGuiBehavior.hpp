#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "gui\AppGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterContext;
class via::gui::Text;
class via::gui::Panel;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::EnemyFatalIconGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class IconGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class IconPanelState__ {
        }; // Size: 0x0

        class IconPanelState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _DrawInteractFlag; // 0x10
        char pad_14[0x4];
        via::gui::Panel* _RootPanel; // 0x18
        via::gui::Text* _GuideText; // 0x20
        via::gui::Text* _InfoText; // 0x28
    }; // Size: 0x30

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::CharacterContext* TargetContext; // 0x10
        int32_t TargetType; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    via::GameObject* _CameraGameObject_k__BackingField; // 0x1f0
    chainsaw::CharacterContext* _TargetContext_k__BackingField; // 0x1f8
    int32_t _TargetType_k__BackingField; // 0x200
    float _RemainingDisplayTime_k__BackingField; // 0x204
    chainsaw::EnemyFatalIconGuiBehavior::IconGui* _IconGui; // 0x208
}; // Size: 0x210
#pragma pack(pop)
