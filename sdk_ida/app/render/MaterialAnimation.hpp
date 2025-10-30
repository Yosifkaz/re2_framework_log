#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\via\Behavior.hpp"
class via::render::MaterialParam;
class via::render::Mesh;
class via::motion::Motion;
class System::Collections::Generic::List_1_app::render::MaterialAnimation::Entity_;
class System::String;
class app::render::MaterialAnimationUserData;
#pragma pack(push, 1)
class app::render::MaterialAnimation : public via::Behavior {
public:
    class Entity : public via::clr::ManagedObject {
    public:
        int32_t _DeformIndex_k__BackingField; // 0x10
        bool _ExternMaterialParam_k__BackingField; // 0x14
        char pad_15[0x3];
        via::render::MaterialParam* _MaterialParam_k__BackingField; // 0x18
        via::render::Mesh* _Mesh_k__BackingField; // 0x20
        via::motion::Motion* _Motion_k__BackingField; // 0x28
    }; // Size: 0x30

    class Entity__ {
    }; // Size: 0x0

    class VariableParameter : public via::clr::ManagedObject {
    public:
        System::String* _PropertyName; // 0x10
        uint32_t _PropertyNameHash; // 0x18
        char pad_1c[0x4];
        System::String* _VariableName; // 0x20
    }; // Size: 0x28

    class VariableParameter__ {
    }; // Size: 0x0

    class MaterialParameter : public via::clr::ManagedObject {
    public:
        System::String* _MaterialName; // 0x10
        app::render::MaterialAnimation::VariableParameter__* _VariableParams; // 0x18
    }; // Size: 0x20

    class MaterialParameter__ {
    }; // Size: 0x0

    char pad_48[0x8];
    System::Collections::Generic::List_1_app::render::MaterialAnimation::Entity_* _Entities_k__BackingField; // 0x50
    via::render::Mesh* _Mesh_k__BackingField; // 0x58
    via::motion::Motion* _Motion_k__BackingField; // 0x60
    app::render::MaterialAnimationUserData* _UserData; // 0x68
}; // Size: 0x70
#pragma pack(pop)
