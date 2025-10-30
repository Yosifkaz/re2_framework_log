#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::SimpleAntiMemoryCheatInteger : public via::clr::ManagedObject {
public:
    int64_t _Value; // 0x10
}; // Size: 0x18
#pragma pack(pop)
