#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::StageLocMappingData : public chainsaw::AppUserdataBase {
public:
    class Pair : public via::clr::ManagedObject {
    public:
        int32_t _Stage; // 0x10
        int32_t _Location; // 0x14
        int32_t _Prefecture; // 0x18
    }; // Size: 0x1c

    class Pair__ {
    }; // Size: 0x0

    chainsaw::StageLocMappingData::Pair__* _MappingList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
