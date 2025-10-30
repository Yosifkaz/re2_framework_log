#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CommonCurve;
class System::String;
class via::GameObject;
class chainsaw::PortrayalSettings;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmPedestalLinkedDoor : public chainsaw::GmBase {
public:
    class MoveDir__ {
    }; // Size: 0x0

    class MoveDir : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t SND_DOOR_OPEN; // 0x80
    uint32_t SND_DOOR_CLOSE; // 0x84
    char pad_88[0x8];
    via::vec3 _OpenOffset; // 0x90
    char pad_ac[0x4];
    via::GameObjectRef _DoorRef; // 0xb0
    via::vec3 _OpenPos; // 0xe0
    char pad_fc[0x4];
    int32_t _Dir; // 0x100
    char pad_104[0x4];
    via::GameObject* _Door; // 0x108
    via::physics::Colliders* _Cols; // 0x110
    chainsaw::SoundContainerApp* _Sound; // 0x118
}; // Size: 0x120
#pragma pack(pop)
