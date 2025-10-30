#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Mesh;
class System::String;
class System::Collections::Generic::List_1_chainsaw::MapSceneBaseGuiBehavior::MapFloorPanel_;
#pragma pack(push, 1)
class chainsaw::MapSceneBaseGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class MapFloorPanel : public via::clr::ManagedObject {
    public:
        int32_t _FloorID_k__BackingField; // 0x10
        char pad_14[0x4];
        via::gui::Panel* _FloorPanel_k__BackingField; // 0x18
        via::gui::Mesh* _FloorMesh_k__BackingField; // 0x20
    }; // Size: 0x28

    class MapFloorPanel__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        int32_t watchFloor; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::MapSceneBaseGuiBehavior::MapFloorPanel* floorPanel; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* MatParamNameVisible; // 0x1e8
    System::String* MatParamNameClearing; // 0x1f0
    int32_t _CurrStep_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    via::gui::Panel* MapScalePanel; // 0x200
    via::gui::Panel* MapMovePanel; // 0x208
    System::Collections::Generic::List_1_chainsaw::MapSceneBaseGuiBehavior::MapFloorPanel_* MapFloorPanels; // 0x210
    bool IsFirstEnterGui; // 0x218
    char pad_219[0x7];
}; // Size: 0x220
#pragma pack(pop)
