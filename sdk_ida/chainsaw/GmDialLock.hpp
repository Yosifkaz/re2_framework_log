#pragma once
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::GmOptionDialLock;
class chainsaw::PortrayalSettings;
class chainsaw::MaterialParamAnimatior;
class via::Joint;
class chainsaw::ClapperboardSettings;
class chainsaw::SoundContainerApp;
class via::render::Mesh;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmDialLock : public chainsaw::GmOMUnitBase {
public:
    class DigitBlock : public chainsaw::AppObjectBase {
    public:
        class MoveDir__ {
        }; // Size: 0x0

        class MoveDir : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _MoveDir; // 0x10
        int32_t _Digit; // 0x14
        System::String* _String; // 0x18
        int32_t _Index; // 0x20
        int32_t _Correct; // 0x24
        via::Joint* Dial; // 0x28
        float Angle; // 0x30
        float _OldAngle; // 0x34
        float _Speed; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class DigitBlock__ {
    }; // Size: 0x0

    System::String* _MapName; // 0x90
    bool _EndThenSolve; // 0x98
    char pad_99[0x7];
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa0
    chainsaw::SoundContainerApp* _Snd; // 0xa8
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0xb0
    via::render::Mesh* _Mesh; // 0xb8
    chainsaw::PortrayalSettings* _Port; // 0xc0
    chainsaw::GmOptionDialLock* _Option; // 0xc8
    via::GameObject* _LightObj; // 0xd0
    chainsaw::GmDialLock::DigitBlock__* _Blocks; // 0xd8
    int32_t _MaxDigit; // 0xe0
    int32_t _CurDigit; // 0xe4
    System::String* SND_DF_DIAL_LOCK_LINE_SELECT_trigger; // 0xe8
    System::String* SND_DF_LINE_ROLL_trigger; // 0xf0
    System::String* SND_DF_STATUE_DIAL_PUSH_SELECT_trigger; // 0xf8
    int32_t _Rno; // 0x100
    bool _IsLockOld; // 0x104
    char pad_105[0x3];
}; // Size: 0x108
#pragma pack(pop)
