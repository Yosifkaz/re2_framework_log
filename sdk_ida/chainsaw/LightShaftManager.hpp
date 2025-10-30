#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::posteffect::LightShaftController_;
#pragma pack(push, 1)
class chainsaw::LightShaftManager : public AppSingletonBase {
public:
    uint32_t TargetNumSamplesLimiter; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::posteffect::LightShaftController_* LightShaftList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
