#pragma once
#include "..\System\Nullable_1_chainsaw\CampaignManager\Difficulty_.hpp"
#include "..\via\OBB.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\GmOption.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionCatapult : public chainsaw::GmOption {
public:
    class Area : public chainsaw::AppObjectBase {
    public:
        via::OBB Box; // 0x10
        char pad_7c[0x4];
        via::vec3 SafePos; // 0x80
        char pad_9c[0x1c];
    }; // Size: 0xb8

    class Area__ {
    }; // Size: 0x0

    chainsaw::ContextID* User; // 0x50
    float Pitch; // 0x58
    float WaitAssisted; // 0x5c
    float Wait; // 0x60
    float WaitHard; // 0x64
    float WaitPro; // 0x68
    char pad_6c[0x4];
    via::vec3 AimPoint; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
