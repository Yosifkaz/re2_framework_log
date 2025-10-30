#pragma once
#include ".\GuiWwisePropertyBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GuiWwisePropertyParamBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::GuiWwisePropertyBehavior : public chainsaw::GuiWwisePropertyBehaviorBase {
public:
    class Param : public chainsaw::GuiWwisePropertyParamBase {
    public:
        int32_t ApplyType; // 0x10
        char pad_14[0x4];
        chainsaw::Item* Item; // 0x18
        int32_t FileID; // 0x20
        int32_t QuestFileID; // 0x24
        int32_t FigureId; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class WwiseSwitchKind__ {
    }; // Size: 0x0

    class ApplyType__ {
    }; // Size: 0x0

    class WwiseSwitchKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ApplyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetKind_k__BackingField; // 0x50
    int32_t _TargetItemID_k__BackingField; // 0x54
    int32_t _TargetWeaponID_k__BackingField; // 0x58
    int32_t _TargetFileID_k__BackingField; // 0x5c
    int32_t _TargetQuestFileID_k__BackingField; // 0x60
    int32_t _TargetFigureID_k__BackingField; // 0x64
}; // Size: 0x68
#pragma pack(pop)
