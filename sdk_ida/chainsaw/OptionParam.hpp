#pragma once
#include ".\OptionParamBase.hpp"
class chainsaw::InteractTrigger;
#pragma pack(push, 1)
class chainsaw::OptionParam : public chainsaw::OptionParamBase {
public:
    uint32_t _BindTriggerNameHash; // 0x14
    chainsaw::InteractTrigger* _BindTriggerRef_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
