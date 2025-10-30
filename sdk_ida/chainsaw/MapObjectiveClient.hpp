#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_System::Int32_;
class StatementMapObjective;
class GameSaveData;
class System::Collections::Generic::List_1_chainsaw::MapObjectiveRequestBase_;
#pragma pack(push, 1)
class chainsaw::MapObjectiveClient : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        chainsaw::GameConditionCollector::StatementMapObjective* mapStatement; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        chainsaw::MapManager::GameSaveData* savedata; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_System::Int32_* _ObjectiveIconUniqueHashes_k__BackingField; // 0x10
    System::Collections::Generic::List_1_System::Int32_* _SavedObjectiveIconUniqueHashes_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::MapObjectiveRequestBase_* CachedMapObjectiveStatementList; // 0x20
    bool EnableCreateMapObjective; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
