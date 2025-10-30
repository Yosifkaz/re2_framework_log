#pragma once
#include "..\via\vec3.hpp"
#include ".\GimmickContext.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::StageID__;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmContextAIMapEff : public chainsaw::GimmickContext {
public:
    class ShapeData__ {
    }; // Size: 0x0

    class ShapeData : public chainsaw::AppObjectBase {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
        chainsaw::StageID__* Stage; // 0x30
        char pad_38[0x8];
    }; // Size: 0x40

    chainsaw::GmContextAIMapEff::ShapeData__* _ShapeDatas_k__BackingField; // 0x60
    bool _IsNaviCut_k__BackingField; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
