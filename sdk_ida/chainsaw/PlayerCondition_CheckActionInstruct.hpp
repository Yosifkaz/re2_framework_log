#pragma once
#include ".\PlayerConditionBase.hpp"
class chainsaw::NameHashList;
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckActionInstruct : public chainsaw::PlayerConditionBase {
public:
    int32_t _CollectType; // 0x10
    char pad_14[0x4];
    chainsaw::NameHashList* _Actions; // 0x18
    bool _IsAny; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)
