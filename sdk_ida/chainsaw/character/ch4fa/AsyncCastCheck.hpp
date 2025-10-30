#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::AsyncCastSphere;
class System::Collections::Generic::List_1_chainsaw::character::ch4fa::AsyncCastCheck::Data_;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::AsyncCastCheck : public chainsaw::AppObjectBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        uint32_t _KeyHash_k__BackingField; // 0x10
        char pad_14[0x4];
        via::GameObject* _TargetGameObject_k__BackingField; // 0x18
        via::Joint* _BaseJoint_k__BackingField; // 0x20
        char pad_28[0x8];
        via::vec3 _BaseOffset_k__BackingField; // 0x30
        bool _Hit_k__BackingField; // 0x4c
        char pad_4d[0x3];
    }; // Size: 0x50

    class Data__ {
    }; // Size: 0x0

    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        uint32_t keyhash; // 0x10
    }; // Size: 0x14

    chainsaw::AsyncCastSphere* _Sphere; // 0x10
    System::Collections::Generic::List_1_chainsaw::character::ch4fa::AsyncCastCheck::Data_* _AsyncCastInfoList; // 0x18
    System::Collections::Generic::List_1_System::UInt32_* _KeyList; // 0x20
    int32_t _KeyIndex; // 0x28
    float _Interval; // 0x2c
    float _SetInterval; // 0x30
    bool _IsRequest; // 0x34
    char pad_35[0x3];
}; // Size: 0x38
#pragma pack(pop)
