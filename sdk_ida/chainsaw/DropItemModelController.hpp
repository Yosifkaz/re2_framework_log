#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Int32__;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::DropItemModelController : public chainsaw::AppBehaviorBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        bool _Enable; // 0x10
        char pad_11[0xf];
        via::vec3 _Offset; // 0x20
    }; // Size: 0x3c

    System::Int32__* _EnableParts; // 0x50
    chainsaw::DropItemModelController::Setting* _LocalSetting; // 0x58
    via::render::Mesh* _Mesh; // 0x60
}; // Size: 0x68
#pragma pack(pop)
