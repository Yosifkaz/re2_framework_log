#pragma once
#include "..\System\Guid.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::PartnerRescueGuiParamHolder;
class via::GameObject;
class chainsaw::HoldGaugeColorGui;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::PartnerRescueGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::CharacterContext* TargetContext; // 0x10
        float _RescueRate; // 0x18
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
    System::Guid _UPPER_TEXT; // 0x208
    chainsaw::PartnerRescueGuiParamHolder* _ParamHolder; // 0x228
    via::gui::Text* _BtnText; // 0x230
}; // Size: 0x238
#pragma pack(pop)
