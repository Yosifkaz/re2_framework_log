#pragma once
#include "..\..\..\GameObjectRef.hpp"
#include "..\..\..\Behavior.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMeshMaterialController::TargetInfo_;
class System::Collections::Generic::List_1_via::render::MaterialParam_;
#pragma pack(push, 1)
class via::relib::render::behavior::ReLibMeshMaterialController : public via::Behavior {
public:
    class TargetInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* TargetGameObject; // 0x10
        via::GameObjectRef TargetMesh; // 0x18
    }; // Size: 0x48

    class TargetInfo__ {
    }; // Size: 0x0

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMeshMaterialController::TargetInfo_* TargetList; // 0x50
}; // Size: 0x58
#pragma pack(pop)
