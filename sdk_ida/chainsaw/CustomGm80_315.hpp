#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::PortrayalSettings;
class chainsaw::GmPortOnOffFlag;
#pragma pack(push, 1)
class chainsaw::CustomGm80_315 : public chainsaw::AppBehaviorBase {
public:
    System::String* _ShapeName; // 0x50
    chainsaw::GmPortOnOffFlag* _Gm; // 0x58
    chainsaw::PortrayalSettings* _Port; // 0x60
    bool _OldGmFlag; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
