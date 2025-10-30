#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::Joint;
class via::render::Mesh;
class System::Action;
class chainsaw::GimmickSubKeyInput;
class System::Action_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::GimmickSubKeyInput : public chainsaw::AppBehaviorBase {
public:
    class Button : public chainsaw::AppObjectBase {
    public:
        System::String* MaterialName; // 0x10
        System::String* JointName; // 0x18
        int32_t Number; // 0x20
        int32_t Cell; // 0x24
    }; // Size: 0x28

    class Button__ {
    }; // Size: 0x0

    class Row : public chainsaw::AppObjectBase {
    public:
        chainsaw::GimmickSubKeyInput::Button__* Buttons; // 0x10
    }; // Size: 0x18

    class Row__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::GimmickSubKeyInput::Button* Button; // 0x10
        bool _IsPush_k__BackingField; // 0x18
        bool _IsCurrent_k__BackingField; // 0x19
        char pad_1a[0x6];
        via::render::Mesh* _Mesh; // 0x20
        uint32_t _MatIndex; // 0x28
        uint32_t _VarIndex; // 0x2c
        float _CntEmissive; // 0x30
        bool _WasCurrent; // 0x34
        char pad_35[0x3];
        via::Joint* _Joint; // 0x38
        float _CntPush; // 0x40
        bool _WasPush; // 0x44
        char pad_45[0xb];
        via::vec3 _Offset; // 0x50
        char pad_6c[0x4];
        chainsaw::GimmickSubKeyInput* _Self; // 0x70
        char pad_78[0x8];
    }; // Size: 0x80

    class Work___ {
    }; // Size: 0x0

    class KeyDefine__ {
    }; // Size: 0x0

    class Work__ {
    }; // Size: 0x0

    class KeyDefine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickSubKeyInput::Row__* Datas; // 0x50
    float IntensityMax; // 0x58
    float IntensityMin; // 0x5c
    float BlinkCycle; // 0x60
    char pad_64[0xc];
    via::vec3 PushOffset; // 0x70
    char pad_8c[0x4];
    System::Action_1_System::Int32_* OnKeyDown; // 0x90
    System::Action* OnChangeCursor; // 0x98
    int32_t _CurCol; // 0xa0
    int32_t _CurRow; // 0xa4
    bool _PushKey; // 0xa8
    char pad_a9[0x7];
    chainsaw::GimmickSubKeyInput::Work___* _Works; // 0xb0
    bool _Sleep; // 0xb8
    char pad_b9[0x7];
}; // Size: 0xc0
#pragma pack(pop)
