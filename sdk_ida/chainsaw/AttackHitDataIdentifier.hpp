#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::AttackHitDataIdentifier : public via::clr::ManagedObject {
public:
    System::String* _OccurrenceKey; // 0x10
}; // Size: 0x18
#pragma pack(pop)
