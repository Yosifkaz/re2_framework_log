#pragma once
#include ".\CsSlotIndex.hpp"
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include ".\AttacheCaseControlBehaviorSetupParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_4_chainsaw::InventorySlotType_chainsaw::InventorySlotType_chainsaw::CsSlotIndex_chainsaw::_16008256757670590894;
class System::Action;
#pragma pack(push, 1)
class chainsaw::AttacheCaseGuiController : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class SetupParam : public chainsaw::AttacheCaseControlBehaviorSetupParamBase {
    }; // Size: 0x10

    class QueryType__ {
    }; // Size: 0x0

    class QueryType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _PrevSlotType_k__BackingField; // 0x68
    int32_t _CurrSlotType_k__BackingField; // 0x6c
    chainsaw::CsSlotIndex _PrevSlotIndex_k__BackingField; // 0x70
    chainsaw::CsSlotIndex _TempPrevSlotIndex_k__BackingField; // 0x88
    char pad_a0[0x8];
    System::Action_4_chainsaw::InventorySlotType_chainsaw::InventorySlotType_chainsaw::CsSlotIndex_chainsaw::_16008256757670590894* OnSelectionChanged; // 0xa8
    System::Action* OnFloatIndexChanged; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
