#pragma once
#include ".\CharacterBodyDriver.hpp"
#include ".\AppObjectBase.hpp"
class via::render::Mesh;
class System::Collections::Generic::List_1_chainsaw::Ch1d3z0BodyCostumeDriver::MaterialData_;
class TargetInfo;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class MaterialData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MaterialIndex_k__BackingField; // 0x10
        uint32_t _Camouflage_Rate_k__BackingField; // 0x14
        uint32_t _Camouflage_ALBD_Id_k__BackingField; // 0x18
        uint32_t _Camouflage_ALBD_Array_k__BackingField; // 0x1c
        uint32_t _BeatAnim_IntensityControl_k__BackingField; // 0x20
        float _BeatAnim_IntensityControl_InitValue_k__BackingField; // 0x24
        uint32_t _FakeSphere_Emissive_Intensity_k__BackingField; // 0x28
        float _FakeSphere_Emissive_Intensity_InitValue_k__BackingField; // 0x2c
    }; // Size: 0x30

    class MaterialData__ {
    }; // Size: 0x0

    via::render::Mesh* _BodyMesh_k__BackingField; // 0x38
    int32_t _MeshPartsType_k__BackingField; // 0x40
    char pad_44[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch1d3z0BodyCostumeDriver::MaterialData_* _MaterialDatas_k__BackingField; // 0x48
    chainsaw::character::ch1d3z0::Ch1d3z0Camouflage::TargetInfo* _CamouflageTarget_k__BackingField; // 0x50
    bool _HasRequest_UpdateCamouflageTexture_k__BackingField; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
