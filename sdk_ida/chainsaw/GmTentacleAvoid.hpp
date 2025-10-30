#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmTentacleAvoid;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterContext;
class chainsaw::ClapperboardSettings;
class System::Collections::Generic::List_1_via::motion::TreeLayer_;
#pragma pack(push, 1)
class chainsaw::GmTentacleAvoid : public chainsaw::GmOMUnitBase {
public:
    class PosData : public chainsaw::AppObjectBase {
    public:
        via::vec3 _PositionOffset; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTentacleAvoid* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class JackType__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterContext* _UserCharacter; // 0x90
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa8
    chainsaw::GmTentacleAvoid::PosData* _StartPos; // 0xb0
    chainsaw::GmTentacleAvoid::PosData* _EndPos; // 0xb8
    float _MoveSpeed; // 0xc0
    float _AvoidTime; // 0xc4
    bool _IsWarp; // 0xc8
    char pad_c9[0x3];
    float _MaxTime; // 0xcc
    float _Timer; // 0xd0
    float _AvoidTimer; // 0xd4
    via::GameObject* _Tentacles; // 0xd8
    int32_t _CurrentStep; // 0xe0
    char pad_e4[0xc];
    via::vec3 _CurrentPos; // 0xf0
    char pad_10c[0x4];
    int32_t Rno0; // 0x110
    int32_t Rno1; // 0x114
    via::GameObject* _WarpPoint; // 0x118
    bool _AvoidSensor; // 0x120
    char pad_121[0x7];
    System::Collections::Generic::List_1_via::motion::TreeLayer_* _MotTentacles; // 0x128
    int32_t _TentacleNum; // 0x130
    char pad_134[0xc];
}; // Size: 0x140
#pragma pack(pop)
