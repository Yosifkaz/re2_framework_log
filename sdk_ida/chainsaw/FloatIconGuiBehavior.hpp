#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\GuiCloseParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::GameObject;
class via::gui::Text;
class System::String;
class chainsaw::gui::HoldGaugeGui;
class via::gui::Panel;
class via::gui::Texture;
class chainsaw::gui::FloatIconDialogGui;
#pragma pack(push, 1)
class chainsaw::FloatIconGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class Request : public via::clr::ManagedObject {
    public:
        uint32_t RequestFrame; // 0x10
        int32_t RequestIconPriority; // 0x14
    }; // Size: 0x18

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        via::GameObject* Owner; // 0x10
        char pad_18[0x8];
        via::vec3 WorldPos; // 0x20
        int32_t TopType; // 0x3c
        float GaugeRate; // 0x40
        char pad_44[0xc];
    }; // Size: 0x50

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class PanelStateName__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelStateName : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::FloatIconGuiBehavior::OpenParam* _OpenParam; // 0x1e8
    int32_t _CurrStep_k__BackingField; // 0x1f0
    int32_t _CurrIconType_k__BackingField; // 0x1f4
    int32_t _CurrKeyType_k__BackingField; // 0x1f8
    int32_t _CurrOptionType_k__BackingField; // 0x1fc
    int32_t _CurrTopType_k__BackingField; // 0x200
    int32_t _PrevIconType_k__BackingField; // 0x204
    int32_t _PrevKeyType_k__BackingField; // 0x208
    int32_t _PrevOptionType_k__BackingField; // 0x20c
    chainsaw::FloatIconGuiBehavior::Request* __CurrRequest_k__BackingField; // 0x210
    float _GaugePlayFrame_k__BackingField; // 0x218
    char pad_21c[0x4];
    System::String* _LastIconTextMessage_k__BackingField; // 0x220
    System::Guid _LastAdditionalTextMessage_k__BackingField; // 0x228
    char pad_248[0x8];
    via::vec3 __ViewScreenSizeHalf_k__BackingField; // 0x250
    char pad_26c[0x4];
    via::vec3 __Ratio_k__BackingField; // 0x270
    char pad_28c[0x4];
    via::gui::Panel* _IconPanel; // 0x290
    via::gui::Panel* _IconRotatePanel; // 0x298
    chainsaw::gui::HoldGaugeGui* _HoldGauge; // 0x2a0
    via::gui::Text* _IconText; // 0x2a8
    via::gui::Panel* _IconTexPanel; // 0x2b0
    via::gui::Texture* _TopIconTexture; // 0x2b8
    chainsaw::gui::FloatIconDialogGui* _DialogGui; // 0x2c0
    char pad_2c8[0x8];
}; // Size: 0x2d0
#pragma pack(pop)
