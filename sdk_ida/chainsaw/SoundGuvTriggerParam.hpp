#pragma once
#include "..\soundlib\SoundObjectBase.hpp"
class chainsaw::SoundGuvTrigger;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::SoundGuvTriggerParam : public soundlib::SoundObjectBase {
public:
    chainsaw::SoundGuvTrigger* _GuvTrigger_k__BackingField; // 0x10
    bool _PrevFlag_k__BackingField; // 0x18
    bool _Playing_k__BackingField; // 0x19
    bool _Triggered_k__BackingField; // 0x1a
    char pad_1b[0x5];
    via::GameObject* _TriggeredGameObj_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
