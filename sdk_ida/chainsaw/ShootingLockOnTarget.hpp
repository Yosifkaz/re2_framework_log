#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterContext;
class chainsaw::NoticePoint;
#pragma pack(push, 1)
class chainsaw::ShootingLockOnTarget : public via::clr::ManagedObject {
public:
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x10
    chainsaw::NoticePoint* _NoticePoint_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
