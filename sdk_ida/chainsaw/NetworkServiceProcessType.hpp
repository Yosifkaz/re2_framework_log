#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::NetworkServiceProcessType : public via::clr::ManagedObject {
public:
    class Value : public via::clr::ManagedObject {
    public:
        int32_t V; // 0x10
        uint32_t H; // 0x14
    }; // Size: 0x18

    class Value__ {
    }; // Size: 0x0

}; // Size: 0x10
#pragma pack(pop)
