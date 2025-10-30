#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SaveLoadMenuGuiEndCallbackArg : public chainsaw::AppObjectBase {
public:
    int32_t NextRoundDifficulty; // 0x10
}; // Size: 0x14
#pragma pack(pop)
