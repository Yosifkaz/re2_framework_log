#pragma once
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class via::gui::SimpleList;
class System::Action_1_chainsaw::ArmourySelectGuiBehavior::SelectableKind_;
#pragma pack(push, 1)
class chainsaw::ArmourySelectGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class SelectableKind__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SelectableKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    via::gui::SimpleList* _SelectList; // 0x1f0
    System::Action_1_chainsaw::ArmourySelectGuiBehavior::SelectableKind_* OnDecided; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
