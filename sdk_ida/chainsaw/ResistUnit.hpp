#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::EnemyRandomValueTable;
#pragma pack(push, 1)
class chainsaw::ResistUnit : public via::clr::ManagedObject {
public:
    float _Resist_k__BackingField; // 0x10
    float _ResistMax_k__BackingField; // 0x14
    float _ResistAdd_k__BackingField; // 0x18
    float _ResistSubRate_k__BackingField; // 0x1c
    chainsaw::EnemyRandomValueTable* _ResistRandomTable_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
