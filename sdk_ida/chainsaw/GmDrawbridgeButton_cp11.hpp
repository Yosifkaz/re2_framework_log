#pragma once
#include "..\System\Guid.hpp"
#include ".\GmDrawbridgeButton.hpp"
class via::GameObject;
class chainsaw::GmDrawbridgeButton_cp11;
class chainsaw::GimmickActorCharacterUpdater;
class chainsaw::SoundContainerApp;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmDrawbridgeButton_cp11 : public chainsaw::GmDrawbridgeButton {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDrawbridgeButton_cp11* __4__this; // 0x10
        chainsaw::GimmickActorCharacterUpdater* gmActorCh; // 0x18
        via::GameObject* gmActorObj; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    chainsaw::SoundContainerApp* _Snd_new; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)
