#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class via::gui::Panel;
class via::gui::Text;
class via::GameObject;
class chainsaw::PartnerNPCGui_ch2_a1z0_Controller;
class chainsaw::PartnerOrderGimmickGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::PartnerOrderGimmickGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ButtonMessage : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* ButtonPanel; // 0x10
        via::gui::Text* ButtonText; // 0x18
        via::gui::Panel* CallPanel; // 0x20
        via::gui::Text* CallText; // 0x28
    }; // Size: 0x30

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        via::GameObject* OwnerObject; // 0x10
        char pad_18[0x8];
        via::vec3 WorldPos; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class NPCStatus__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NPCStatus : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e8[0x8];
    via::vec3 _AdjustVec; // 0x1f0
    char pad_20c[0x4];
    chainsaw::PartnerNPCGui_ch2_a1z0_Controller* _NPCControl; // 0x210
    chainsaw::PartnerOrderGimmickGuiBehavior::OpenParam* _OpenParam; // 0x218
    chainsaw::PartnerOrderGimmickGuiBehavior::ButtonMessage* ButtonMessageParts; // 0x220
    via::gui::Panel* DialogPanel; // 0x228
    via::gui::Text* DialogText; // 0x230
    char pad_238[0x8];
    via::vec3 _ViewScreenSizeHalf; // 0x240
    char pad_25c[0x4];
    chainsaw::PartnerOrderGimmickGuiParamHolder* _ParamHolder; // 0x260
    char pad_268[0x8];
}; // Size: 0x270
#pragma pack(pop)
