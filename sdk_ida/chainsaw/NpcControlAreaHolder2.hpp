#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterContext;
class System::String;
class System::Collections::Generic::List_1_chainsaw::NpcControlAreaHolder2::HitInfo_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::NpcControlAreaHolder2 : public chainsaw::AppBehaviorBase {
public:
    class HitInfo : public via::clr::ManagedObject {
    public:
        System::String* _Key_k__BackingField; // 0x10
        uint32_t _KeyHash_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::CharacterContext* _Context_k__BackingField; // 0x20
    }; // Size: 0x28

    class HitInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::NpcControlAreaHolder2::HitInfo_* _NotifiedTriggerList; // 0x50
    System::Collections::Generic::List_1_chainsaw::NpcControlAreaHolder2::HitInfo_* _NotifiedPressList; // 0x58
    System::Collections::Generic::List_1_chainsaw::NpcControlAreaHolder2::HitInfo_* _NotifiedReleaseList; // 0x60
    via::threading::SimpleReaderWriterLock* _Lock; // 0x68
    System::Collections::Generic::List_1_chainsaw::NpcControlAreaHolder2::HitInfo_* _TriggerList; // 0x70
    System::Collections::Generic::List_1_chainsaw::NpcControlAreaHolder2::HitInfo_* _PressList; // 0x78
    System::Collections::Generic::List_1_chainsaw::NpcControlAreaHolder2::HitInfo_* _ReleaseList; // 0x80
}; // Size: 0x88
#pragma pack(pop)
