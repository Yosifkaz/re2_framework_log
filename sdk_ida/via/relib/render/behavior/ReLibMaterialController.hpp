#pragma once
#include "..\..\..\clr\ManagedObject.hpp"
class via::render::Mesh;
class via::render::MeshMaterialResourceHolder;
class System::Collections::Generic::List_1_via::render::MaterialParam_;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMaterialController::Controller_;
class System::String;
class System::Collections::Generic::List_1_System::String_;
#pragma pack(push, 1)
class via::relib::render::behavior::ReLibMaterialController : public via::clr::ManagedObject {
public:
    class Controller : public via::clr::ManagedObject {
    public:
        via::render::Mesh* Mesh; // 0x10
        via::render::MeshMaterialResourceHolder* Material; // 0x18
        System::Collections::Generic::List_1_System::UInt32_* MaterialIndices; // 0x20
        System::Collections::Generic::List_1_System::UInt32_* VariableIndices; // 0x28
        System::Collections::Generic::List_1_via::render::MaterialParam_* MaterialParams; // 0x30
        int32_t Type; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class Controller__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMaterialController::Controller_* Controllers; // 0x10
    System::String* MaterialName; // 0x18
    System::String* VariableName; // 0x20
    System::Collections::Generic::List_1_System::String_* MaterialNames; // 0x28
    System::Collections::Generic::List_1_System::String_* VariableNames; // 0x30
}; // Size: 0x38
#pragma pack(pop)
