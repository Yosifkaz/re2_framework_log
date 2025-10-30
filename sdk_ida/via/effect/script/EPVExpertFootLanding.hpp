#pragma once
#include "..\..\vec3.hpp"
#include ".\EPVExpertBase.hpp"
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::effect::script::EPVExpertFootLanding : public via::effect::script::EPVExpertBase {
public:
    class HitParam : public via::clr::ManagedObject {
    public:
        via::vec3 pos; // 0x10
        char pad_2c[0x4];
        via::vec3 direction; // 0x30
    }; // Size: 0x4c

}; // Size: 0x68
#pragma pack(pop)
