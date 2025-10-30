#pragma once
#include "..\via\effect\script\EffectMaterial2GroupHelper.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EffectMaterialGroupHelper : public via::effect::script::EffectMaterial2GroupHelper {
public:
    class MaterialGroup__ {
    }; // Size: 0x0

    class MaterialGroup : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
