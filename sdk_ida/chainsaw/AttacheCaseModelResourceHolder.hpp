#pragma once
#include "..\System\Enum.hpp"
#include ".\AttacheCaseResourceHolderBase.hpp"
class via::render::MeshResourceHolder;
#pragma pack(push, 1)
class chainsaw::AttacheCaseModelResourceHolder : public chainsaw::AttacheCaseResourceHolderBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::render::MeshResourceHolder* _MeshResourceHolder; // 0x60
    int32_t _CurrPhase_k__BackingField; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
