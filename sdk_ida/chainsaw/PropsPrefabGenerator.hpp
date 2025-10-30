#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class share::PrefabController;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::PropsPrefabGenerator : public chainsaw::AppBehaviorBase {
public:
    class ChildOverrideState : public chainsaw::AppObjectBase {
    public:
        System::String* _ChildName; // 0x10
        bool _DrawState; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class ChildOverrideState__ {
    }; // Size: 0x0

    share::PrefabController* _PropsPrefabController; // 0x50
    share::PrefabController* _LowPCPropsPrefabController; // 0x58
    bool _IsInstantiated; // 0x60
    char pad_61[0x7];
    via::GameObject* _CreatedGameObject; // 0x68
    bool _RequestedOverrideState; // 0x70
    char pad_71[0x7];
    chainsaw::PropsPrefabGenerator::ChildOverrideState__* _ChildOverrideStateList; // 0x78
}; // Size: 0x80
#pragma pack(pop)
