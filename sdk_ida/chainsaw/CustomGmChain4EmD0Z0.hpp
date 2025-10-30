#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmOptionHide;
class via::dynamics::GpuCloth;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::CustomGmChain4EmD0Z0 : public chainsaw::AppBehaviorBase {
public:
    via::vec3 _OffsetPos; // 0x50
    char pad_6c[0x4];
    chainsaw::SoundContainerApp* _Snd; // 0x70
    chainsaw::PortrayalSettings* _Portrayal; // 0x78
    chainsaw::GmOptionHide* _OptionHide; // 0x80
    bool _CurHide; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
