#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\AppObjectBase.hpp"
class via::physics::FilterInfo;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::character::ch1d3z0::Ch1d3z0Camouflage : public via::clr::ManagedObject {
public:
    class RequestArg : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::physics::FilterInfo* _FilterInfo_k__BackingField; // 0x30
        uint32_t _MaterialID_k__BackingField; // 0x38
        uint32_t _TextureID_k__BackingField; // 0x3c
    }; // Size: 0x40

    class TargetInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::character::ch1d3z0::Ch1d3z0Camouflage::RequestArg* _RequestArg_k__BackingField; // 0x10
        chainsaw::AsyncCastRay* _AsyncCastRay_k__BackingField; // 0x18
    }; // Size: 0x20

}; // Size: 0x10
#pragma pack(pop)
