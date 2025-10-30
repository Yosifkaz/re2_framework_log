#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::Ch4fez0VerandaControlSettings : public chainsaw::AppBehaviorBase {
public:
    class VerandaInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 _BlockingObjectPosition; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    chainsaw::Ch4fez0VerandaControlSettings::VerandaInfo* VerandaL; // 0x50
    chainsaw::Ch4fez0VerandaControlSettings::VerandaInfo* VerandaR; // 0x58
}; // Size: 0x60
#pragma pack(pop)
