#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Queue_1_chainsaw::QuestNotifier::NotifyCommand_;
class System::Collections::Generic::Queue_1_chainsaw::QuestNotifier::GameOccurrenceCommand_;
#pragma pack(push, 1)
class chainsaw::QuestNotifier : public chainsaw::AppObjectBase {
public:
    class Command : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class NotifyCommand : public chainsaw::QuestNotifier::Command {
    public:
        int32_t _NotifyType_k__BackingField; // 0x10
        char pad_14[0x4];
        System::Guid _title_k__BackingField; // 0x18
    }; // Size: 0x38

    class NotifyCommand__ {
    }; // Size: 0x0

    class GameOccurrenceCommand : public chainsaw::QuestNotifier::Command {
    public:
        int32_t _type_k__BackingField; // 0x10
        uint32_t _id_k__BackingField; // 0x14
        int32_t _item_k__BackingField; // 0x18
        int32_t _Num_k__BackingField; // 0x1c
    }; // Size: 0x20

    class GameOccurrenceCommand__ {
    }; // Size: 0x0

    System::Collections::Generic::Queue_1_chainsaw::QuestNotifier::NotifyCommand_* notifyQueue; // 0x10
    System::Collections::Generic::Queue_1_chainsaw::QuestNotifier::GameOccurrenceCommand_* occurrenceQueue; // 0x18
}; // Size: 0x20
#pragma pack(pop)
