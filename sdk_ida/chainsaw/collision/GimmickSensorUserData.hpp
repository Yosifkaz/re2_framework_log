#pragma once
#include "..\..\System\Enum.hpp"
#include "..\..\via\physics\RequestSetColliderUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::GimmickSensorUserData : public via::physics::RequestSetColliderUserData {
public:
    class KindType__ {
    }; // Size: 0x0

    class KindType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Kind; // 0xa0
    int32_t _ID; // 0xa4
}; // Size: 0xa8
#pragma pack(pop)
