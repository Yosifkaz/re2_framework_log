#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::StageIDExt : public via::clr::ManagedObject {
public:
    class StageGameOccurrenceIdentifier : public via::clr::ManagedObject {
    public:
        int32_t _Stage_k__BackingField; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
