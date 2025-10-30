#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::GmElevatorAfterEvent;
class chainsaw::GmElevatorDoor__;
class via::GameObject;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmElevatorAfterEvent : public chainsaw::GmBase {
public:
    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmElevatorAfterEvent* __4__this; // 0x10
        chainsaw::CharacterContext* pc; // 0x18
        chainsaw::CharacterContext* npc; // 0x20
    }; // Size: 0x28

    via::vec3 _PosStart; // 0x80
    char pad_9c[0x4];
    float _MoveSec; // 0xa0
    char pad_a4[0xc];
    via::vec3 _PlOfsPos; // 0xb0
    char pad_cc[0x4];
    via::vec3 _NpcOfsPos; // 0xd0
    char pad_ec[0x4];
    via::GameObject* _Box; // 0xf0
    via::GameObject* _Parent; // 0xf8
    chainsaw::GmElevatorDoor__* _Doors; // 0x100
    bool _HasAppendEventPlay; // 0x108
    char pad_109[0x7];
    chainsaw::SoundContainerApp* _Snd; // 0x110
    int32_t _Rno; // 0x118
    float _Timer; // 0x11c
}; // Size: 0x120
#pragma pack(pop)
