#pragma once
#include "..\..\System\Enum.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::Func_1_via::vec3_;
class System::Func_1_System::Single_;
class System::Func_1_System::Boolean_;
class via::AnimationCurve;
class System::Func_2_System::Single_System::Single_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::camera::ForceTwirlerParam : public via::clr::ManagedObject {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class PriorityType__ {
    }; // Size: 0x0

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PriorityType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Time; // 0x10
    char pad_14[0x4];
    System::Func_1_System::Single_* _Yaw; // 0x18
    System::Func_1_System::Single_* _Pitch; // 0x20
    System::Func_1_via::vec3_* _LookAtFunc; // 0x28
    float _BeforeYaw; // 0x30
    float _BeforePitch; // 0x34
    float _BeforeFov; // 0x38
    bool _Interrupt; // 0x3c
    bool _PermitOverwrite; // 0x3d
    char pad_3e[0x2];
    via::AnimationCurve* _Curve; // 0x40
    System::Func_2_System::Single_System::Single_* _CurveFunc; // 0x48
    int32_t _Direction; // 0x50
    char pad_54[0x4];
    System::Func_1_System::Boolean_* _EndFunc; // 0x58
    int32_t _Priority; // 0x60
    bool _UseChangeFov; // 0x64
    char pad_65[0x3];
    float _Fov; // 0x68
    float _ChangeFovTime; // 0x6c
    bool _UseReturnDampingRate; // 0x70
    char pad_71[0x3];
    float _ReturnDampingRate; // 0x74
    System::Action* _OnEnd; // 0x78
    float _Prevt; // 0x80
    int32_t _PrevYawDirection; // 0x84
}; // Size: 0x88
#pragma pack(pop)
