#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmOptionMedalLocker;
class via::gui::Memo;
class chainsaw::InteractTriggerUseItem;
class chainsaw::GmSilverTagModule;
class via::Joint;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmSilverTagModule : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSilverTagModule* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x18
    }; // Size: 0x20

    bool _DropItemFalldown_k__BackingField; // 0x90
    char pad_91[0x7];
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    via::gui::Memo* _Memo; // 0xa0
    chainsaw::GmOptionMedalLocker* _Option; // 0xa8
    via::Joint* _ItemSet; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
