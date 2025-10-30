#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::EachFileStatus : public chainsaw::AppObjectBase {
public:
    int32_t _ID_k__BackingField; // 0x10
    bool _IsNew_k__BackingField; // 0x14
    bool _HasWatchedQuestClearMarkInitDirection_k__BackingField; // 0x15
    char pad_16[0x2];
}; // Size: 0x18
#pragma pack(pop)
