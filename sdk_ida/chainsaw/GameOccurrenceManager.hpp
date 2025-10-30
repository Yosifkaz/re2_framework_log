#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
#include ".\AppObjectBase.hpp"
class ElementSaveData__;
class via::threading::SimpleReaderWriterLock;
class chainsaw::IGameOccurrenceObserver__;
class chainsaw::GameOccurrenceRecord__;
class System::Collections::Generic::List_1__chainsaw::GameOccurrenceEventTrigger__mscorlib__Version=1::_0::_0::_0__C331727080851862305;
class share::MutexObject;
class System::Collections::Generic::List_1_chainsaw::IGameOccurrenceListener_;
class Element__;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceManager : public AppSingletonBase {
public:
    class SaveData : public share::SaveDataBase {
    public:
        class Record : public chainsaw::AppObjectBase {
        public:
            int32_t Type; // 0x10
            char pad_14[0x4];
            chainsaw::GameOccurrenceRecord::ElementSaveData__* ElementDataList; // 0x18
        }; // Size: 0x20

        class Record__ {
        }; // Size: 0x0

        chainsaw::GameOccurrenceManager::SaveData::Record__* SaveRecordList; // 0x18
    }; // Size: 0x20

    chainsaw::GameOccurrenceRecord__* SystemOccurrenceRecordCollection; // 0x10
    chainsaw::GameOccurrenceRecord__* GameOccurrenceRecordCollection; // 0x18
    chainsaw::IGameOccurrenceObserver__* OccurrenceObserverCollection; // 0x20
    System::Collections::Generic::List_1__chainsaw::GameOccurrenceEventTrigger__mscorlib__Version=1::_0::_0::_0__C331727080851862305* OccurrenceTriggerCollection; // 0x28
    via::threading::SimpleReaderWriterLock* _LockOccurrenceTriggerCollection; // 0x30
    share::MutexObject* _CauseLock; // 0x38
    bool _Active; // 0x40
    char pad_41[0x7];
    System::Collections::Generic::List_1_chainsaw::IGameOccurrenceListener_* _ListnerCollection; // 0x48
    via::threading::SimpleReaderWriterLock* _LockListenerCollection; // 0x50
    chainsaw::GameOccurrenceRecord::Element__* _ElementBulk; // 0x58
    int32_t _ElementBulkIndex; // 0x60
    int32_t _ElementBulkCurrentCapacity; // 0x64
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x68
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x6c
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x70
    uint32_t _GameSaveDataHash_k__BackingField; // 0x74
}; // Size: 0x78
#pragma pack(pop)
