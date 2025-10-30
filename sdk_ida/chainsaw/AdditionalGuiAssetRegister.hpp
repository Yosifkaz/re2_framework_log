#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::GuiPrefabController__;
#pragma pack(push, 1)
class chainsaw::AdditionalGuiAssetRegister : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    int32_t RegisterType; // 0x50
    char pad_54[0x4];
    chainsaw::GuiPrefabController__* PrefabAssets; // 0x58
    System::Collections::Generic::List_1_via::GameObject_* StartupObjectList; // 0x60
}; // Size: 0x68
#pragma pack(pop)
