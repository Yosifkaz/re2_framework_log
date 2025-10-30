#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyRotateControl : public chainsaw::AppTracksBase {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class RankAttackRotateType__ {
    }; // Size: 0x0

    class RankAttackRotateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _AddRotateSpeed; // 0x14
    int32_t _Type; // 0x18
    int32_t _RankAttackRotate; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
