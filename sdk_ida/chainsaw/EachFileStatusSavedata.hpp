#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::EachFileStatusSavedata : public chainsaw::AppObjectBase {
public:
    int32_t _ID; // 0x10
    bool _IsNew; // 0x14
    bool _HasWatchedQuestClearMarkInitDirection; // 0x15
    char pad_16[0x2];
}; // Size: 0x18
#pragma pack(pop)
