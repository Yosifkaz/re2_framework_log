#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DialogSessionAction : public via::clr::ManagedObject {
public:
    int32_t Action; // 0x10
    int32_t Priority; // 0x14
}; // Size: 0x18
#pragma pack(pop)
