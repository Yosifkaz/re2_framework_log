#pragma once
#include "..\System\Enum.hpp"
#include ".\AttacheCaseResourceHolderBase.hpp"
class via::render::MeshResourceHolder;
class via::render::MeshMaterialResourceHolder;
#pragma pack(push, 1)
class chainsaw::AttacheCaseSkinResourceHolder : public chainsaw::AttacheCaseResourceHolderBase {
public:
    class SkinInstantiatedParam : public chainsaw::AttacheCaseResourceHolderBase::InstantiatedParam {
    public:
        int32_t SkinItemId; // 0x18
    }; // Size: 0x1c

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::render::MeshMaterialResourceHolder* _MeshMaterialResourceHolder; // 0x60
    bool _IsChangeMesh; // 0x68
    char pad_69[0x7];
    via::render::MeshResourceHolder* _MeshResourceHolder; // 0x70
    int32_t _CurrPhase_k__BackingField; // 0x78
    int32_t _SkinItemId_k__BackingField; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
