#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::EnemyStateBase;
#pragma pack(push, 1)
class chainsaw::EnemyStateUnit : public via::clr::ManagedObject {
public:
    int32_t _UniqueID_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::EnemyStateBase* _State_k__BackingField; // 0x18
    int32_t _Priority_k__BackingField; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
