#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::Timer;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::StrandsController_;
class System::Collections::Generic::List_1_via::render::Mesh_;
#pragma pack(push, 1)
class chainsaw::HideCameraNear : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        via::GameObject* obj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        via::GameObject* obj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass50_0 {
    public:
        char pad_0[0x10];
        via::GameObject* obj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass51_0 {
    public:
        char pad_0[0x10];
        via::GameObject* obj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass52_0 {
    public:
        char pad_0[0x10];
        via::GameObject* obj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass53_0 {
    public:
        char pad_0[0x10];
        via::GameObject* obj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        via::GameObject* obj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass55_0 {
    public:
        char pad_0[0x10];
        via::GameObject* obj; // 0x10
    }; // Size: 0x18

    class ShapeType__ {
    }; // Size: 0x0

    class ShapeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_via::render::Mesh_* _ChildrenMeshList_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::StrandsController_* _ChildrenStrandsList_k__BackingField; // 0x58
    bool _IsHide; // 0x60
    char pad_61[0x3];
    int32_t _ShapeType; // 0x64
    float _Radius; // 0x68
    float _Height; // 0x6c
    via::vec3 _Extent; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
