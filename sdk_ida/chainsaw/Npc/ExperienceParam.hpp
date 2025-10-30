#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::Npc::ExperienceType_System::UInt32_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::Npc::ExperienceParam : public via::clr::ManagedObject {
public:
    class Backup : public chainsaw::AppObjectBase {
    public:
        class Item : public chainsaw::AppObjectBase {
        public:
            int32_t _Key; // 0x10
            uint32_t _Value; // 0x14
        }; // Size: 0x18

        class Item__ {
        }; // Size: 0x0

        chainsaw::Npc::ExperienceParam::Backup::Item__* _ValueDictionaryBackup; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::Dictionary_2_chainsaw::Npc::ExperienceType_System::UInt32_* _ValueDictionary; // 0x10
    via::threading::SimpleReaderWriterLock* _LockObj; // 0x18
}; // Size: 0x20
#pragma pack(pop)
