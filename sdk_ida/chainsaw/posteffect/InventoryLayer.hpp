#pragma once
#include "..\..\System\Enum.hpp"
#include ".\LayerBase.hpp"
class System::Collections::Generic::List_1_chainsaw::posteffect::InventoryLayerChild_;
class chainsaw::posteffect::SetPostEffectParam;
#pragma pack(push, 1)
class chainsaw::posteffect::InventoryLayer : public chainsaw::posteffect::LayerBase {
public:
    class Slot__ {
    }; // Size: 0x0

    class Slot : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::posteffect::InventoryLayerChild_* _ChildList_k__BackingField; // 0x60
    chainsaw::posteffect::SetPostEffectParam* _SetPostEffectParam_k__BackingField; // 0x68
    int32_t _CurrentSlot; // 0x70
    int32_t _NextSlot; // 0x74
    bool _Enable; // 0x78
    bool _AnimationStartFlag; // 0x79
    char pad_7a[0x6];
}; // Size: 0x80
#pragma pack(pop)
