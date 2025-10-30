#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::render::SparseShadowTreeHolder;
#pragma pack(push, 1)
class chainsaw::SSTOverrideUserData : public chainsaw::AppUserdataBase {
public:
    class SSTOverridePair : public via::clr::ManagedObject {
    public:
        int32_t _OverrideID; // 0x10
        char pad_14[0x4];
        via::render::SparseShadowTreeHolder* _SSTAsset; // 0x18
    }; // Size: 0x20

    class SSTOverridePair__ {
    }; // Size: 0x0

    chainsaw::SSTOverrideUserData::SSTOverridePair__* _SSTOverridePairList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
