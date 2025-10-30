#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::InteractTriggerUseItem;
class via::GameObject;
class via::Joint;
class via::motion::TreeLayer;
class chainsaw::CustomGmCrankHexCrest2;
class chainsaw::SoundContainerApp;
class chainsaw::GmHoldHandle;
class System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_;
class chainsaw::PortrayalSettings;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::CustomGmCrankHexCrest2 : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerUseItem* useitem; // 0x10
        chainsaw::CustomGmCrankHexCrest2* __4__this; // 0x18
    }; // Size: 0x20

    float _AnimSec; // 0x50
    float _UIOffset; // 0x54
    chainsaw::GmHoldHandle* _Crank; // 0x58
    chainsaw::SoundContainerApp* _Snd; // 0x60
    via::motion::TreeLayer* _MotParent; // 0x68
    via::motion::TreeLayer* _MotCrest; // 0x70
    via::Joint* _JntHandle; // 0x78
    via::GameObject* _Handle; // 0x80
    via::GameObject* _Parent0; // 0x88
    via::GameObject* _Parent1; // 0x90
    via::GameObject* _User; // 0x98
    int32_t _ManiRno; // 0xa0
    int32_t _EndRno; // 0xa4
    System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_* _OnEnd; // 0xa8
    int32_t _UsedItem; // 0xb0
    char pad_b4[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0xb8
    chainsaw::SequenceTrackUpdater* _SeqUpdator; // 0xc0
    System::Guid _SeqHandle; // 0xc8
    int32_t _CrestRoll; // 0xe8
    float _CrestCurRoll; // 0xec
    float _CrestOldRoll; // 0xf0
    float _CrestCntFlip; // 0xf4
}; // Size: 0xf8
#pragma pack(pop)
