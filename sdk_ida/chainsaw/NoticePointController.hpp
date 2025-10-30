#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Joint;
class via::GameObject;
class chainsaw::NoticePointUserData;
class System::Collections::Generic::List_1_chainsaw::NoticePoint_;
class System::Collections::Generic::List_1_chainsaw::NoticePointController::ViewCheck_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::NoticePoint_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::NoticePointController : public chainsaw::AppBehaviorBase {
public:
    class ViewCheck : public via::clr::ManagedObject {
    public:
        via::GameObject* _Owner_k__BackingField; // 0x10
        via::Joint* _Joint_k__BackingField; // 0x18
        via::vec3 _OffsetPosition_k__BackingField; // 0x20
    }; // Size: 0x3c

    class ViewCheck__ {
    }; // Size: 0x0

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    bool _Enable; // 0x50
    char pad_51[0x3];
    uint32_t _Group; // 0x54
    via::threading::SimpleReaderWriterLock* _NoticePointTableLock; // 0x58
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::NoticePoint_* _NoticePointTable; // 0x60
    System::Collections::Generic::List_1_chainsaw::NoticePoint_* _NoticePointList; // 0x68
    System::Collections::Generic::List_1_chainsaw::NoticePointController::ViewCheck_* _ViewCheckList; // 0x70
    chainsaw::NoticePointUserData* _NoticePointUserData; // 0x78
}; // Size: 0x80
#pragma pack(pop)
