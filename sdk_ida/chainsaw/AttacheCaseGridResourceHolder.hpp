#pragma once
#include ".\AttacheCaseResourceHolderBase.hpp"
#include "..\System\Enum.hpp"
class via::render::MeshResourceHolder;
class via::render::MeshMaterialResourceHolder;
#pragma pack(push, 1)
class chainsaw::AttacheCaseGridResourceHolder : public chainsaw::AttacheCaseResourceHolderBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::render::MeshResourceHolder* _MeshResourceHolder; // 0x60
    via::render::MeshMaterialResourceHolder* _MeshMaterialResourceHolder; // 0x68
    int32_t _CurrPhase_k__BackingField; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
