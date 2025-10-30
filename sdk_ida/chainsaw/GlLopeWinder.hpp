#pragma once
#include ".\GlBase.hpp"
class via::motion::Motion;
class chainsaw::GmOptionHide;
class via::GameObject;
class chainsaw::GmOptionLopeWinderSwitch;
#pragma pack(push, 1)
class chainsaw::GlLopeWinder : public chainsaw::GlBase {
public:
    via::motion::Motion* _BeforeMotion_k__BackingField; // 0x50
    chainsaw::GmOptionHide* _OptionHide; // 0x58
    chainsaw::GmOptionLopeWinderSwitch* _OptionSwitch; // 0x60
    via::GameObject* _Before; // 0x68
    via::GameObject* _After; // 0x70
    bool _BeforePlayed; // 0x78
    bool _AfterPlayed; // 0x79
    char pad_7a[0x6];
}; // Size: 0x80
#pragma pack(pop)
