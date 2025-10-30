#pragma once
#include "..\via\Behavior.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::BakeBlendTextureController::WrinkleWeightCorrectionData_;
class WrappedArrayContainer_Materials;
class via::render::Mesh;
class via::motion::Motion;
class System::UInt32__;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::BakeBlendTextureController : public via::Behavior {
public:
    class WrinkleWeightCorrectionData : public via::clr::ManagedObject {
    public:
        int32_t _Parts; // 0x10
        float _MaxWeight; // 0x14
        float _Ratio; // 0x18
    }; // Size: 0x1c

    class WrinkleWeightCorrectionData__ {
    }; // Size: 0x0

    class RigLogicBlendTextureParts__ {
    }; // Size: 0x0

    class BlendTextureType__ {
    }; // Size: 0x0

    class BlendTextureType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RigLogicBlendTextureParts : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    int32_t _BlendTextureType; // 0x50
    char pad_54[0x4];
    System::String* BlendTextureMaterialName; // 0x58
    System::String* BlendTextureTeethMaterialName; // 0x60
    bool IsRegacyMotion; // 0x68
    bool IsWrinkleWeightCorrection; // 0x69
    char pad_6a[0x6];
    System::Collections::Generic::List_1_chainsaw::BakeBlendTextureController::WrinkleWeightCorrectionData_* WrinkleWeightCorrectionDataList; // 0x70
    via::render::Mesh* MeshHandle; // 0x78
    via::motion::Motion* MotionHandle; // 0x80
    System::UInt32__* DeformParameterNameHash; // 0x88
    System::Single__* BlendShapeDeformValue; // 0x90
    via::render::Mesh::WrappedArrayContainer_Materials* MaterialParams; // 0x98
    int32_t BlendShapeNum; // 0xa0
    int32_t WrinkleWeightNum; // 0xa4
    int32_t BlendWeghtHeadIndex; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
