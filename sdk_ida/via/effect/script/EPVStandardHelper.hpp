#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Quaternion.hpp"
#include "..\..\..\System\ValueType.hpp"
#include "..\..\clr\ManagedObject.hpp"
class System::String;
class via::effect::ProviderData;
class via::effect::script::GroupNameParameter;
class via::GameObject;
#pragma pack(push, 1)
class via::effect::script::EPVStandardHelper : public via::clr::ManagedObject {
public:
    class GetGroupNameInfo : public via::clr::ManagedObject {
    public:
        via::effect::ProviderData* element; // 0x10
        via::effect::script::GroupNameParameter* group_name_parameter; // 0x18
        System::String* material_group_name; // 0x20
    }; // Size: 0x28

    class MaskInfo : public System::ValueType {
    public:
        via::effect::ProviderData* Data; // 0x10
        char pad_18[0x8];
        via::vec3 Pos; // 0x20
        char pad_3c[0x4];
        via::GameObject* FollowTarget; // 0x40
        System::String* FollowJoint; // 0x48
        via::GameObject* HitObject; // 0x50
        via::GameObject* Owner; // 0x58
    }; // Size: 0x60

    class EffectInfo : public System::ValueType {
    public:
        via::effect::ProviderData* Data; // 0x10
        char pad_18[0x8];
        via::vec3 Pos; // 0x20
        char pad_3c[0x4];
        via::GameObject* FollowTarget; // 0x40
        System::String* FollowJoint; // 0x48
        via::GameObject* HitObject; // 0x50
        via::GameObject* Owner; // 0x58
    }; // Size: 0x60

}; // Size: 0x10
#pragma pack(pop)
