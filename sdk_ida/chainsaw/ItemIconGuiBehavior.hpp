#pragma once
#include "..\via\vec3.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::gui::Panel;
class via::gui::Texture;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::ItemIconGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        via::GameObject* Owner; // 0x10
        char pad_18[0x8];
        via::vec3 WorldPos; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    via::GameObject* _OwnerObject_k__BackingField; // 0x1f0
    int32_t _CurrItemID_k__BackingField; // 0x1f8
    int32_t _PrevItemID_k__BackingField; // 0x1fc
    int32_t _CurrOption_k__BackingField; // 0x200
    int32_t _PrevOption_k__BackingField; // 0x204
    char pad_208[0x8];
    via::vec3 __ViewScreenSizeHalf_k__BackingField; // 0x210
    char pad_22c[0x4];
    via::vec3 __Ratio_k__BackingField; // 0x230
    char pad_24c[0x4];
    via::gui::Text* _ItemText; // 0x250
    int32_t _CurrNum; // 0x258
    int32_t _CurrStackMax; // 0x25c
}; // Size: 0x260
#pragma pack(pop)
