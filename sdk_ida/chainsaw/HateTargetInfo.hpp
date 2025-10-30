#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::HateTargetInfo : public chainsaw::AppObjectBase {
public:
    class FindStateType__ {
    }; // Size: 0x0

    class FindSourceType__ {
    }; // Size: 0x0

    class FindSourceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FindStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _TargetGameObject_k__BackingField; // 0x10
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x18
    int32_t _FindState_k__BackingField; // 0x20
    int32_t _FindSource_k__BackingField; // 0x24
    float _Hate_k__BackingField; // 0x28
    float _Attention_k__BackingField; // 0x2c
    int32_t _TargetWeight_k__BackingField; // 0x30
    bool _Updated_k__BackingField; // 0x34
    bool _RequestAttentionUpdate_k__BackingField; // 0x35
    bool _RequestHateUpdate_k__BackingField; // 0x36
    char pad_37[0x1];
    float _AttentionFreezeTimer_k__BackingField; // 0x38
    float _HateFreezeTimer_k__BackingField; // 0x3c
    float _AddHatePool_k__BackingField; // 0x40
    char pad_44[0xc];
    via::vec3 _AttentionPosition_k__BackingField; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
