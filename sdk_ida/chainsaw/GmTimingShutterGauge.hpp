#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GimmickContext.hpp"
class chainsaw::GmTimingShutterLever2;
class chainsaw::MessageSettings;
class System::String;
class via::GameObject;
class via::Joint;
class System::Boolean__;
class chainsaw::GmTimingShutter;
class System::Collections::Generic::List_1_chainsaw::GmTimingShutterGauge::ObjectsName_;
class System::Collections::Generic::List_1_chainsaw::GmTimingShutterGauge::ObjectsPtr_;
class chainsaw::MaterialParamAnimatior;
class chainsaw::SetFlagSettings;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmTimingShutterGauge : public chainsaw::GmBase {
public:
    class ObjectsName : public chainsaw::AppObjectBase {
    public:
        System::String* LeverObjectName; // 0x10
        System::String* ShutterObjectName; // 0x18
    }; // Size: 0x20

    class ObjectsName__ {
    }; // Size: 0x0

    class ObjectsPtr : public chainsaw::AppObjectBase {
    public:
        int32_t no; // 0x10
        char pad_14[0x4];
        via::GameObject* LeverObj; // 0x18
        chainsaw::GmTimingShutterLever2* Lever; // 0x20
        via::GameObject* ShutterObj; // 0x28
        chainsaw::GmTimingShutter* Shutter; // 0x30
    }; // Size: 0x38

    class ObjectsPtr__ {
    }; // Size: 0x0

    class ArrowInfo : public chainsaw::AppObjectBase {
    public:
        via::Joint* JointPtr; // 0x10
        char pad_18[0x8];
        via::vec3 BasePos; // 0x20
        float Speed; // 0x3c
        float FixedSpeed; // 0x40
        bool _RequestStartWait; // 0x44
        char pad_45[0xb];
    }; // Size: 0x50

    class ArrowInfo__ {
    }; // Size: 0x0

    class SaveData : public chainsaw::GimmickContext::AccessoryData {
    public:
        float ArrowUpperPosX; // 0x10
        float ArrowLowerPosX; // 0x14
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class GaugeStep__ {
    }; // Size: 0x0

    class DebDifficulty__ {
    }; // Size: 0x0

    class GaugeStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DebDifficulty : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _LeverLampWaitTimer; // 0x80
    float _ShutterLampWaitTimer; // 0x84
    float _LeverLampWaitTime; // 0x88
    float _ShutterLampWaitTime; // 0x8c
    float _GaugeSize; // 0x90
    float _GaugeHalfSize; // 0x94
    float _CorrectAreaSize; // 0x98
    float _ArrowStartSpeed; // 0x9c
    float _ArrowStartSpeed_Assisted; // 0xa0
    float _ArrowStartSpeed_Hardcore; // 0xa4
    float _ArrowStartSpeed_Nightmare; // 0xa8
    bool _ArrowEndSpeed; // 0xac
    char pad_ad[0x3];
    float _ArrowBackSpeed; // 0xb0
    float _LeverUpEndMotionFrame; // 0xb4
    float _NPCRandomRangeMinRate; // 0xb8
    float _NPCRandomRangeMaxRate; // 0xbc
    float _SuccessMessageDispTime; // 0xc0
    char pad_c4[0x4];
    System::String* _GaugeObjectName; // 0xc8
    System::String* _CorrectAreaObjectName; // 0xd0
    System::Collections::Generic::List_1_chainsaw::GmTimingShutterGauge::ObjectsName_* _ObjectsNameList; // 0xd8
    int32_t _ArrowUpperJointNo; // 0xe0
    int32_t _ArrowLowerJointNo; // 0xe4
    via::GameObject* _GaugeObj; // 0xe8
    via::GameObject* _CorrectAreaObj; // 0xf0
    System::Collections::Generic::List_1_chainsaw::GmTimingShutterGauge::ObjectsPtr_* _ObjectsPtrList; // 0xf8
    chainsaw::SetFlagSettings* _SetFlag; // 0x100
    chainsaw::SoundContainerApp* _Snd; // 0x108
    chainsaw::GmTimingShutterGauge::ArrowInfo__* _ArrowInfo; // 0x110
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0x118
    chainsaw::MessageSettings* _MessageSettings; // 0x120
    int32_t _Step; // 0x128
    float _StartSpeed; // 0x12c
    System::Boolean__* _SuccessArea; // 0x130
    System::Boolean__* _PreSuccessArea; // 0x138
    chainsaw::GmTimingShutterGauge::SaveData* _SaveData; // 0x140
    bool _SuccessMessageDispFlag; // 0x148
    char pad_149[0x3];
    float _SuccessMessageDispTimer; // 0x14c
}; // Size: 0x150
#pragma pack(pop)
