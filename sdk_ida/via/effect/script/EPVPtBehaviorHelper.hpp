#pragma once
#include "..\..\vec3.hpp"
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::effect::script::EPVPtBehaviorHelper : public via::clr::ManagedObject {
public:
    class FindQuery : public via::clr::ManagedObject {
    public:
        uint32_t Flag; // 0x10
        float Distance; // 0x14
        char pad_18[0x8];
        via::vec3 Position; // 0x20
    }; // Size: 0x3c

}; // Size: 0x10
#pragma pack(pop)
