#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::MaterialDefineData : public chainsaw::AppUserdataBase {
public:
    class MaterialDefineDetail : public via::clr::ManagedObject {
    public:
        int32_t CollisionMaterial; // 0x10
        int32_t EffectMaterialGroup; // 0x14
    }; // Size: 0x18

    class MaterialDefineDetail__ {
    }; // Size: 0x0

    chainsaw::MaterialDefineData::MaterialDefineDetail__* MaterialDefineList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
