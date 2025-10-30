#pragma once
#include ".\NewMarkQueryBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkQuery_RichTutorial : public chainsaw::NewMarkQueryBase {
public:
    char pad_11[0x3];
    int32_t RichTutorialId; // 0x14
}; // Size: 0x18
#pragma pack(pop)
