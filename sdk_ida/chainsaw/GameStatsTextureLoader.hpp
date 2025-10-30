#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::render::TextureResourceHolder;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::GameStatsTextureLoader : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t CurrPhase; // 0x10
    char pad_14[0x4];
    via::render::TextureResourceHolder* ResultTextureHolder; // 0x18
    share::MutexObject* LockObj; // 0x20
    int32_t TextureID; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
