#pragma once
#include "character\ch1b7z0\SetPointClass.hpp"
#include ".\Ch1b7z0PointBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::Ch1b7z0TrapChild;
class chainsaw::GmSensorBomb;
class chainsaw::CharacterArea;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0TrapPoint : public chainsaw::Ch1b7z0PointBase {
public:
    class OnePointClass : public chainsaw::character::ch1b7z0::SetPointClass {
    }; // Size: 0x30

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmSensorBomb* _gmTrap; // 0xb0
    via::GameObject* _NaviCutObject; // 0xb8
    int32_t _Rno; // 0xc0
    float _timer; // 0xc4
    via::GameObject* _Sender; // 0xc8
    via::GameObject* _Laser; // 0xd0
    via::GameObject* _Receiver; // 0xd8
    chainsaw::Ch1b7z0TrapChild* _SenderChildTrap; // 0xe0
    chainsaw::Ch1b7z0TrapChild* _ReceiverChildTrap; // 0xe8
    chainsaw::CharacterArea* _CharacterArea; // 0xf0
    uint32_t EnableHitBombHash; // 0xf8
    bool _DisableBomb; // 0xfc
    char pad_fd[0x3];
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0x100
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0x108
    bool _SetupCalled; // 0x110
    char pad_111[0x7];
}; // Size: 0x118
#pragma pack(pop)
