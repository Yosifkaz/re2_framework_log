#pragma once
#include ".\NewMarkRequestBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkRequest_RichTutorial : public chainsaw::NewMarkRequestBase {
public:
    char pad_11[0x3];
    int32_t RichTutorialId; // 0x14
}; // Size: 0x18
#pragma pack(pop)
