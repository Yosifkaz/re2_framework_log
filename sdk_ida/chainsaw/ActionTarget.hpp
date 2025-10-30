#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class System::Action;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::ActionTarget : public chainsaw::AppObjectBase {
public:
    class TargetModeType__ {
    }; // Size: 0x0

    class TargetModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetMode_k__BackingField; // 0x10
    char pad_14[0x4];
    via::GameObject* _TargetObject_k__BackingField; // 0x18
    chainsaw::CharacterContext* _TargetContext_k__BackingField; // 0x20
    char pad_28[0x8];
    via::vec3 _TargetDir_k__BackingField; // 0x30
    char pad_4c[0x4];
    float _TargetMoveSpeed_k__BackingField; // 0x50
    char pad_54[0xc];
    via::vec3 _TargetOffset_k__BackingField; // 0x60
    float _Height_k__BackingField; // 0x7c
    bool _OnLeft_k__BackingField; // 0x80
    char pad_81[0x3];
    float _AngleDeg_k__BackingField; // 0x84
    float _AngleRad_k__BackingField; // 0x88
    bool _RotAxisY_k__BackingField; // 0x8c
    char pad_8d[0x3];
    System::Action* OnUpdateTarget; // 0x90
    char pad_98[0x8];
    via::vec3 TargetPositionField; // 0xa0
    char pad_bc[0x10];
}; // Size: 0xcc
#pragma pack(pop)
