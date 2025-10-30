#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SoundContainerApp;
class chainsaw::CheckFlagSettings;
class chainsaw::GmOneShotDialLock;
class via::GameObject;
class Option;
class System::String;
class DigitBlock__;
class chainsaw::ClapperboardSettings;
class chainsaw::MaterialParamAnimatior;
class via::render::Mesh;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionDialLock;
class System::Action;
#pragma pack(push, 1)
class chainsaw::GmOneShotDialLock : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass66_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmOneShotDialLock* __4__this; // 0x10
        via::GameObject* body; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass66_1 {
    public:
        char pad_0[0x10];
        chainsaw::ClapperboardMediator::Option* option; // 0x10
        chainsaw::GmOneShotDialLock::__c__DisplayClass66_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class UseCameraType__ {
    }; // Size: 0x0

    class UseCameraType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _MapName; // 0x90
    float _OneShotCameraViweTime; // 0x98
    float _ViweTime; // 0x9c
    bool _EndThenSolve; // 0xa0
    char pad_a1[0x7];
    System::String* _DialJointNName; // 0xa8
    chainsaw::GmDialLock::DigitBlock__* _Blocks; // 0xb0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xb8
    chainsaw::SoundContainerApp* _Snd; // 0xc0
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0xc8
    via::render::Mesh* _Mesh; // 0xd0
    chainsaw::PortrayalSettings* _Port; // 0xd8
    chainsaw::GmOptionDialLock* _Option; // 0xe0
    via::GameObjectRef LightObj; // 0xe8
    System::String* SND_DF_STATUE_DIAL_PUSH_SELECT_trigger; // 0x118
    int32_t _Rno; // 0x120
    bool _IsLockOld; // 0x124
    bool _IsFirstCheck; // 0x125
    char pad_126[0x2];
    System::Action* _TransitionRequest; // 0x128
    chainsaw::CheckFlagSettings* _CheckFlag; // 0x130
    int32_t _RecordID; // 0x138
    char pad_13c[0x4];
}; // Size: 0x140
#pragma pack(pop)
