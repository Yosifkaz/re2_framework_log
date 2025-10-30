#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Quaternion.hpp"
#include "..\..\Behavior.hpp"
#include ".\EPVBase.hpp"
#include "..\..\mat4.hpp"
class via::effect::ExternParameter;
class via::effect::script::EPVStandard;
class via::Joint;
class via::GameObject;
class via::Transform;
class via::effect::EffectPlayer;
class RequestOverwriteParam;
class System::Collections::Generic::IEnumerator_1_via::effect::script::EPVStandardData::Element_;
class Element;
class RequestInfo;
class System::Collections::Generic::IEnumerable_1_via::effect::script::EPVStandardData::Element_;
class System::String;
#pragma pack(push, 1)
class via::effect::script::EPVStandard : public via::effect::script::EPVBase {
public:
    class CameraFollower : public via::Behavior {
    public:
        char pad_48[0x8];
        int32_t _relationType_k__BackingField; // 0x50
        float _camNodeBillboardSec_k__BackingField; // 0x54
        via::Transform* CameraTrans; // 0x58
        via::Joint* CameraJoint; // 0x60
        char pad_68[0x8];
        via::vec3 LocalPosition; // 0x70
        char pad_8c[0x4];
        via::effect::EffectPlayer* EffectPlayer; // 0x90
        via::effect::ExternParameter* XPosition; // 0x98
        via::effect::ExternParameter* YPosition; // 0xa0
        via::effect::ExternParameter* ZPosition; // 0xa8
    }; // Size: 0xb0

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        via::effect::script::EPVStandardData::Element* elem; // 0x10
    }; // Size: 0x18

    class _getRequestEnumerator_d__13 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EffectManager::RequestInfo* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        System::Collections::Generic::IEnumerable_1_via::effect::script::EPVStandardData::Element_* elements; // 0x28
        System::Collections::Generic::IEnumerable_1_via::effect::script::EPVStandardData::Element_* __3__elements; // 0x30
        via::effect::script::EPVStandard* __4__this; // 0x38
        via::vec3 pos; // 0x40
        char pad_5c[0x4];
        via::GameObject* Owner; // 0x60
        via::GameObject* __3__Owner; // 0x68
        via::Quaternion quat; // 0x70
        System::String* followJoint; // 0x90
        System::String* __3__followJoint; // 0x98
        via::GameObject* followTarget; // 0xa0
        via::GameObject* __3__followTarget; // 0xa8
        via::effect::script::EffectManager::RequestOverwriteParam* _ow_param_5__2; // 0xb0
        via::effect::script::EffectManager::RequestInfo* _reqInfo_5__3; // 0xb8
        System::Collections::Generic::IEnumerator_1_via::effect::script::EPVStandardData::Element_* __7__wrap3; // 0xc0
    }; // Size: 0xc8

    class _getRequestEnumerator_d__14 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EffectManager::RequestInfo* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        System::Collections::Generic::IEnumerable_1_via::effect::script::EPVStandardData::Element_* elements; // 0x28
        System::Collections::Generic::IEnumerable_1_via::effect::script::EPVStandardData::Element_* __3__elements; // 0x30
        char pad_38[0x8];
        via::vec3 pos; // 0x40
        char pad_5c[0x4];
        via::GameObject* Owner; // 0x60
        via::GameObject* __3__Owner; // 0x68
        via::Quaternion quat; // 0x70
        via::effect::script::EPVStandard* __4__this; // 0x90
        System::String* followJoint; // 0x98
        System::String* __3__followJoint; // 0xa0
        via::GameObject* followTarget; // 0xa8
        via::GameObject* __3__followTarget; // 0xb0
        char pad_b8[0x8];
        via::mat4 offset_mat; // 0xc0
        char pad_110[0x30];
        via::effect::script::EffectManager::RequestInfo* _reqInfo_5__2; // 0x140
        System::Collections::Generic::IEnumerator_1_via::effect::script::EPVStandardData::Element_* __7__wrap2; // 0x148
    }; // Size: 0x150

    class _getRequestEnumerator_d__8 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EffectManager::RequestInfo* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        System::Collections::Generic::IEnumerable_1_via::effect::script::EPVStandardData::Element_* elements; // 0x28
        System::Collections::Generic::IEnumerable_1_via::effect::script::EPVStandardData::Element_* __3__elements; // 0x30
        via::effect::script::EffectManager::RequestOverwriteParam* OWParam; // 0x38
        via::effect::script::EffectManager::RequestOverwriteParam* __3__OWParam; // 0x40
        via::effect::script::EPVStandard* __4__this; // 0x48
        via::GameObject* Parent; // 0x50
        via::GameObject* __3__Parent; // 0x58
        via::GameObject* Owner; // 0x60
        via::GameObject* __3__Owner; // 0x68
        via::effect::script::EffectManager::RequestOverwriteParam* _ow_param_5__2; // 0x70
        via::effect::script::EffectManager::RequestInfo* _reqInfo_5__3; // 0x78
        System::Collections::Generic::IEnumerator_1_via::effect::script::EPVStandardData::Element_* __7__wrap3; // 0x80
    }; // Size: 0x88

    via::GameObject* FollowGameObject; // 0x50
}; // Size: 0x58
#pragma pack(pop)
