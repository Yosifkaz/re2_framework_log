#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppPayloadBase.hpp"
#pragma pack(push, 1)
class chainsaw::CarPayload : public chainsaw::AppObjectBase {
public:
    class SyncStatus : public chainsaw::AppPayloadBase {
    public:
        uint32_t GimmickContextCode; // 0x10
        char pad_14[0x4];
        uint64_t ElapsedTime; // 0x18
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
        bool Reliable; // 0x40
        char pad_41[0xf];
    }; // Size: 0x50

}; // Size: 0x10
#pragma pack(pop)
