#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::Joint;
class via::GameObject;
class System::String;
class via::effect::script::CreatedEffectContainer;
class via::effect::BindingParameter;
class LODInfo;
#pragma pack(push, 1)
class via::effect::script::EffectInfoHolder : public via::Behavior {
public:
    class EffectBindingParameter : public via::clr::ManagedObject {
    public:
        via::GameObject* _followTarget; // 0x10
        via::effect::BindingParameter* _bindingParameger; // 0x18
        via::Joint* _joint; // 0x20
        bool _is_mirror; // 0x28
        bool _is_follow; // 0x29
        char pad_2a[0x6];
    }; // Size: 0x30

    char pad_48[0x8];
    via::GameObject* _creator_k__BackingField; // 0x50
    via::effect::script::CreatedEffectContainer* _container_k__BackingField; // 0x58
    via::effect::script::EffectManager::LODInfo* LODInfo; // 0x60
    via::GameObject* FollowTarget; // 0x68
    System::String* MaterialGroupName; // 0x70
    int32_t CacheCoutner; // 0x78
    uint32_t CacheFrame; // 0x7c
    via::GameObject* _epvData_k__BackingField; // 0x80
    bool _IsParentModelNullRotaion; // 0x88
    char pad_89[0x7];
    System::String* _ParentModelNullRotaionJointName; // 0x90
    via::Joint* _ParentModelNullRotaionJoint; // 0x98
    via::vec3 _ParentMdoelNullRotaionJointOffset; // 0xa0
    char pad_bc[0x4];
    via::Joint* _ParentWorldRotaionJoint; // 0xc0
    char pad_c8[0x8];
    via::vec3 _ParentWorldRotation; // 0xd0
    char pad_ec[0x4];
}; // Size: 0xf0
#pragma pack(pop)
