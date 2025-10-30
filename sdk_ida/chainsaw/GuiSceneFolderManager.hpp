#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class share::SceneFolderController;
class chainsaw::GuiSceneFolderKind__;
#pragma pack(push, 1)
class chainsaw::GuiSceneFolderManager : public AppSingletonBase {
public:
    class ManagedSceneInfo : public chainsaw::AppObjectBase {
    public:
        int32_t __Kind_k__BackingField; // 0x10
        char pad_14[0x4];
        share::SceneFolderController* __Controller_k__BackingField; // 0x18
    }; // Size: 0x20

    class ManagedSceneInfo__ {
    }; // Size: 0x0

    chainsaw::GuiSceneFolderKind__* _InGameSubSceneFolders; // 0x10
    chainsaw::GuiSceneFolderManager::ManagedSceneInfo__* _GuiSceneFolderInfos; // 0x18
}; // Size: 0x20
#pragma pack(pop)
