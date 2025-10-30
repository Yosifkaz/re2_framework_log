#pragma once
#include ".\Damper.hpp"
#pragma pack(push, 1)
class app::facial::QuatDamper : public app::facial::Damper {
    char pad_28[0x28];
}; // Size: 0x50
#pragma pack(pop)
