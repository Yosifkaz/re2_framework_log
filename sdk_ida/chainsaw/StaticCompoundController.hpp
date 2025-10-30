#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::physics::StaticCompoundChildren;
class System::Collections::Generic::List_1_via::GameObject_;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::StaticCompoundController : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t AssignMapID; // 0x50
    int32_t CurrentPhase; // 0x54
    int32_t CurrentFolderIndex; // 0x58
    char pad_5c[0x4];
    System::Collections::Generic::List_1_via::GameObject_* CompoundGameObjectList; // 0x60
    via::physics::StaticCompoundChildren* RefStaticCompoundChildren; // 0x68
    via::physics::Colliders* RefColliders; // 0x70
}; // Size: 0x78
#pragma pack(pop)
