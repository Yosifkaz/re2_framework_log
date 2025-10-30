#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_share::SceneActivateMediator::Entry_;
class via::threading::SimpleReaderWriterLock;
class via::Folder;
class System::Collections::Generic::LinkedList_1_share::SceneActivateMediator::Entry_;
class System::Action;
#pragma pack(push, 1)
class share::SceneActivateMediator : public AppSingletonBase {
public:
    class Entry : public via::clr::ManagedObject {
    public:
        class Target__ {
        }; // Size: 0x0

        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Target : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::Folder* _RefFolder_k__BackingField; // 0x10
        int32_t _CurrentPhase_k__BackingField; // 0x18
        int32_t _CurrentTarget_k__BackingField; // 0x1c
        System::Action* ActivateHandle; // 0x20
        System::Action* DeactivateHandle; // 0x28
    }; // Size: 0x30

    class Entry__ {
    }; // Size: 0x0

    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        System::Action* RetAction; // 0x10
    }; // Size: 0x18

    via::threading::SimpleReaderWriterLock* _RequestLockObject; // 0x10
    System::Collections::Generic::List_1_share::SceneActivateMediator::Entry_* WorkingEntryList; // 0x18
    System::Collections::Generic::LinkedList_1_share::SceneActivateMediator::Entry_* RequestEntryList; // 0x20
    int32_t EntryProcIntervalTimer; // 0x28
    int32_t EntryProcInterval; // 0x2c
    bool _BurstMode; // 0x30
    char pad_31[0x7];
}; // Size: 0x38
#pragma pack(pop)
