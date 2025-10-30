#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Texture;
class via::gui::Panel;
class chainsaw::CsInventoryItem;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::InGameShopSaleInfoGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class DrawParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::CsInventoryItem* Item; // 0x10
        int32_t Price; // 0x18
        char pad_1c[0x4];
        via::vec3 Position; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class PlayStateType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::InGameShopSaleInfoGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Panel* _RotationPanel; // 0x1f8
    via::gui::Panel* _SaleInfoPanel; // 0x200
    via::gui::Text* _NameText; // 0x208
    via::gui::Text* _PriceText; // 0x210
    via::gui::Texture* _IconTex; // 0x218
}; // Size: 0x220
#pragma pack(pop)
