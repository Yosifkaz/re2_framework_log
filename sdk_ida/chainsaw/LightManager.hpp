#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::DirectionalLightController_;
#pragma pack(push, 1)
class chainsaw::LightManager : public AppSingletonBase {
public:
    System::Collections::Generic::List_1_chainsaw::DirectionalLightController_* _DirectionalLightCollection; // 0x10
    int32_t _CurrentDirectionalLightLocation; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
