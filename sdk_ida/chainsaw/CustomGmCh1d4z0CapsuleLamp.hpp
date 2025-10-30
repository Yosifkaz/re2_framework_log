#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class System::String;
class chainsaw::CheckFlagSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmCh1d4z0CapsuleLamp : public chainsaw::AppBehaviorBase {
public:
    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _MaterialID; // 0x50
    float _OnMaterialValue; // 0x54
    float _OffMaterialValue; // 0x58
    char pad_5c[0x4];
    System::String* _CheckFlagKey; // 0x60
    int32_t _CurrRtn; // 0x68
    char pad_6c[0x4];
    via::render::Mesh* _Mesh; // 0x70
    chainsaw::CheckFlagSettings* _CkFlag; // 0x78
}; // Size: 0x80
#pragma pack(pop)
