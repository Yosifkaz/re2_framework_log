#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::PhonemeSequenceKeyframeData : public chainsaw::AppObjectBase {
public:
    float _Time; // 0x10
    int32_t _Mnemonic; // 0x14
}; // Size: 0x18
#pragma pack(pop)
