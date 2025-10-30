#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::GraphicsQualityInfoBox::ValueUnit_;
#pragma pack(push, 1)
class chainsaw::GraphicsQualityInfoBox : public chainsaw::AppObjectBase {
public:
    class ValueUnit : public via::clr::ManagedObject {
    public:
        int32_t _Value; // 0x10
        float _Score; // 0x14
    }; // Size: 0x18

    class ValueUnit__ {
    }; // Size: 0x0

    bool _ProcessingLoad; // 0x10
    char pad_11[0x7];
    System::Collections::Generic::List_1_chainsaw::GraphicsQualityInfoBox::ValueUnit_* _ProcessingLoadValues; // 0x18
    bool _ScreenQuality; // 0x20
    char pad_21[0x7];
    System::Collections::Generic::List_1_chainsaw::GraphicsQualityInfoBox::ValueUnit_* _ScreenQualityValues; // 0x28
    bool _ModelQuality; // 0x30
    char pad_31[0x7];
    System::Collections::Generic::List_1_chainsaw::GraphicsQualityInfoBox::ValueUnit_* _ModelQualityValues; // 0x38
    bool _MotionQuality; // 0x40
    char pad_41[0x7];
    System::Collections::Generic::List_1_chainsaw::GraphicsQualityInfoBox::ValueUnit_* _MotionQualityValues; // 0x48
    bool _LightingQuality; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::List_1_chainsaw::GraphicsQualityInfoBox::ValueUnit_* _LightingQualityValues; // 0x58
    bool _ScreenEffectQuality; // 0x60
    char pad_61[0x7];
    System::Collections::Generic::List_1_chainsaw::GraphicsQualityInfoBox::ValueUnit_* _ScreenEffectQualityValues; // 0x68
    bool _UsedGraphicsMemory; // 0x70
    char pad_71[0x7];
    System::Collections::Generic::List_1_chainsaw::GraphicsQualityInfoBox::ValueUnit_* _UsedGraphicsMemoryValues; // 0x78
}; // Size: 0x80
#pragma pack(pop)
