#pragma once
#include ".\AppTracksBase.hpp"
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::MerchantMeshPartsDispTracks : public chainsaw::AppTracksBase {
public:
    bool _DispOn; // 0x14
    char pad_15[0x3];
    System::Int32__* _PartsNo; // 0x18
}; // Size: 0x20
#pragma pack(pop)
