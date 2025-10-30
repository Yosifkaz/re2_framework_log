#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GuiPrefabController;
#pragma pack(push, 1)
class chainsaw::StartupGuiPrefabRegister : public chainsaw::AppObjectBase {
public:
    int32_t _GuiPrefabRegisterType; // 0x10
    char pad_14[0x4];
    chainsaw::GuiPrefabController* _PrefabController; // 0x18
}; // Size: 0x20
#pragma pack(pop)
