#pragma once
#include ".\GlBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GlFlagGpuCloth : public chainsaw::GlBase {
public:
    chainsaw::PortrayalSettings* _Portrayal; // 0x50
    bool _IsInited; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
