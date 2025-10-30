#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InteractTriggerKey;
class chainsaw::GmElectricDynamo;
class chainsaw::CharacterContext;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class via::motion::MotionFsm2;
class chainsaw::SoundContainerApp;
class chainsaw::GmElectricChair;
#pragma pack(push, 1)
class chainsaw::GmElectricDynamo : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmElectricDynamo* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::CharacterContext* context; // 0x30
    }; // Size: 0x38

    class RoutineType__ {
    }; // Size: 0x0

    class HelperParam__ {
    }; // Size: 0x0

    class CallBackIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallBackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t SND_DF_GENERATOR_ACTIVATE_ST; // 0x90
    int32_t _Routine; // 0x94
    int32_t _Rno; // 0x98
    char pad_9c[0x4];
    chainsaw::PortrayalSettings* _Port; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    via::motion::MotionFsm2* _MotFsm; // 0xb0
    chainsaw::SoundContainerApp* _Sound; // 0xb8
    via::GameObject* _UserObject; // 0xc0
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xc8
    chainsaw::InteractTriggerKey* _KeyExecute; // 0xd0
    chainsaw::InteractTriggerKey* _KeyExecuteSecond; // 0xd8
    float _FirstTime; // 0xe0
    float _ElseTime; // 0xe4
    char pad_e8[0x8];
    via::vec3 OffsetPosition; // 0xf0
    char pad_10c[0x4];
    float _OvarTimeCouner; // 0x110
    float _OverTime; // 0x114
    chainsaw::GmElectricChair* _Chair; // 0x118
    float CallDynamoSoundTimer; // 0x120
    float CallDynamoSoundCounter; // 0x124
    via::GameObject* _GreenLight; // 0x128
    via::GameObject* _RedLight; // 0x130
    float _GreenLightRate; // 0x138
    float _RedLightRate; // 0x13c
}; // Size: 0x140
#pragma pack(pop)
