#pragma once
#include ".\GlBase.hpp"
class chainsaw::GmOptionHide;
class via::motion::Motion;
class chainsaw::GmOptionPlay;
#pragma pack(push, 1)
class chainsaw::GlMeatSpear : public chainsaw::GlBase {
public:
    via::motion::Motion* _Motion_k__BackingField; // 0x50
    bool _Playing; // 0x58
    char pad_59[0x7];
    chainsaw::GmOptionPlay* _OptionPlay; // 0x60
    chainsaw::GmOptionHide* _OptionHide; // 0x68
}; // Size: 0x70
#pragma pack(pop)
