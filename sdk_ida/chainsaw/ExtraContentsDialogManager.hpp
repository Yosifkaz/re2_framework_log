#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class System::Action;
class share::DictionaryCatalog_2_chainsaw::ExtraContentsDialogManager::SystemMessageType_System::Guid_;
class share::DictionaryCatalog_2_chainsaw::ExtraContentsDialogManager::GameMessageType_System::Guid_;
#pragma pack(push, 1)
class chainsaw::ExtraContentsDialogManager : public AppSingletonBase {
public:
    class SystemMessageType__ {
    }; // Size: 0x0

    class GameMessageType__ {
    }; // Size: 0x0

    class SystemMessageCategory__ {
    }; // Size: 0x0

    class SystemSaveData : public share::SaveDataBase {
    public:
        uint64_t NoticeMessages_0; // 0x18
        uint64_t NoticeMessages_1; // 0x20
    }; // Size: 0x28

    class GameSaveData : public share::SaveDataBase {
    public:
        uint64_t NoticeMessages; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        System::Action* onClosed; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        System::Action* onClosed; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        System::Action* onClosed; // 0x10
    }; // Size: 0x18

    class GameMessageCategory__ {
    }; // Size: 0x0

    class GameMessageType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SystemMessageCategory : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GameMessageCategory : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SystemMessageType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ExtraContentsDialogManager::SystemMessageType__* System_Type00_MessageTypes; // 0x10
    chainsaw::ExtraContentsDialogManager::SystemMessageType__* System_Type01_MessageTypes; // 0x18
    chainsaw::ExtraContentsDialogManager::SystemMessageType__* System_Type02_MessageTypes; // 0x20
    chainsaw::ExtraContentsDialogManager::SystemMessageType__* System_Type03_MessageTypes; // 0x28
    chainsaw::ExtraContentsDialogManager::SystemMessageType__* System_Type04_MessageTypes; // 0x30
    chainsaw::ExtraContentsDialogManager::SystemMessageType__* System_Type05_MessageTypes; // 0x38
    chainsaw::ExtraContentsDialogManager::SystemMessageType__* System_Type06_MessageTypes; // 0x40
    chainsaw::ExtraContentsDialogManager::GameMessageType__* Game_Type00_MessageTypes; // 0x48
    chainsaw::ExtraContentsDialogManager::GameMessageType__* Game_Type01_MessageTypes; // 0x50
    chainsaw::ExtraContentsDialogManager::GameMessageType__* Game_Type02_MessageTypes; // 0x58
    uint64_t _NoticeSystemMessages_0; // 0x60
    uint64_t _NoticeSystemMessages_1; // 0x68
    uint64_t _NoticeGameMessages; // 0x70
    share::DictionaryCatalog_2_chainsaw::ExtraContentsDialogManager::SystemMessageType_System::Guid_* _SystemMessageIds; // 0x78
    share::DictionaryCatalog_2_chainsaw::ExtraContentsDialogManager::GameMessageType_System::Guid_* _GameMessageIds; // 0x80
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x88
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x8c
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x90
    uint32_t _GameSaveDataHash_k__BackingField; // 0x94
}; // Size: 0x98
#pragma pack(pop)
