#pragma once
#include ".\MapIconCreaterBase.hpp"
class System::Action;
class via::threading::SimpleReaderWriterLock;
class chainsaw::MapTreasureItemIcon;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::MapItemIcon_;
class chainsaw::MapInitDirectionTask;
#pragma pack(push, 1)
class chainsaw::MapIconItemHandler : public chainsaw::MapIconCreaterBase {
public:
    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* iconContextID; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* id; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::MapItemIcon_* IdentifiersList; // 0x30
    via::threading::SimpleReaderWriterLock* ItemIconIdentifierLockObj; // 0x38
    System::Action* onEndInitialDirection; // 0x40
    chainsaw::MapInitDirectionTask* CurrDirectionTask; // 0x48
    chainsaw::MapTreasureItemIcon* Icon_VillageWindmill; // 0x50
    chainsaw::MapTreasureItemIcon* Icon_VillageWindmill_Alter; // 0x58
    chainsaw::MapTreasureItemIcon* Icon_VillageWellTop; // 0x60
    chainsaw::MapTreasureItemIcon* Icon_VillageWellTop_Alter; // 0x68
    chainsaw::MapTreasureItemIcon* Icon_RED9; // 0x70
    chainsaw::MapTreasureItemIcon* Icon_RED9_Alter; // 0x78
    chainsaw::MapTreasureItemIcon* Icon_Rifle; // 0x80
    chainsaw::MapTreasureItemIcon* Icon_Rifle_Alter; // 0x88
    chainsaw::MapTreasureItemIcon* Icon_GoldenEgg; // 0x90
    chainsaw::MapTreasureItemIcon* Icon_GoldenEgg_Alter; // 0x98
    chainsaw::MapTreasureItemIcon* Icon_LE5; // 0xa0
    chainsaw::MapTreasureItemIcon* Icon_LE5_Alter; // 0xa8
    chainsaw::MapTreasureItemIcon* Icon_Thermoscope; // 0xb0
    chainsaw::MapTreasureItemIcon* Icon_Thermoscope_Alter; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
