#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GameRankSystem_CP11 : public via::clr::ManagedObject {
public:
    class RankActionID__ {
    }; // Size: 0x0

    class SpecialEnemyKill__ {
    }; // Size: 0x0

    class SpecialEnemyKill : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RankActionID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
