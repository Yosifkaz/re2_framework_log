#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::threading::SimpleReaderWriterLock;
class via::dynamics::GpuCloth;
class System::Collections::Generic::List_1_chainsaw::GPUClothCharacterPart::GpuClothConfigs_;
#pragma pack(push, 1)
class chainsaw::GPUClothCharacterPart : public chainsaw::AppBehaviorBase {
public:
    class GpuClothConfigs : public chainsaw::AppObjectBase {
    public:
        float VelocityDamping; // 0x10
        float BlendAmountTranslation; // 0x14
        float BlendAmountRotation; // 0x18
        float SimulationStrength; // 0x1c
        float SimulationBlend; // 0x20
    }; // Size: 0x24

    class GpuClothConfigs__ {
    }; // Size: 0x0

    uint32_t _ID; // 0x50
    char pad_54[0x4];
    via::dynamics::GpuCloth* _SelfGpuCloth; // 0x58
    via::threading::SimpleReaderWriterLock* _ClothConfigLockObject; // 0x60
    System::Collections::Generic::List_1_chainsaw::GPUClothCharacterPart::GpuClothConfigs_* _DefaultClothConfigs; // 0x68
    chainsaw::GPUClothCharacterPart::GpuClothConfigs* _RequestedClothConfigs; // 0x70
    System::Collections::Generic::List_1_chainsaw::GPUClothCharacterPart::GpuClothConfigs_* _PreviousClothConfigs; // 0x78
    float _BlendCounter; // 0x80
    float _BlendTime; // 0x84
    bool _IsBlending; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
