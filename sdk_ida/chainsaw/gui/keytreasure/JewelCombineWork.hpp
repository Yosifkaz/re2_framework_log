#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\Quaternion.hpp"
#include ".\KeyTreasureModelController_WorkBase.hpp"
class AppJoint;
#pragma pack(push, 1)
class chainsaw::gui::keytreasure::JewelCombineWork : public chainsaw::gui::keytreasure::KeyTreasureModelController_WorkBase {
public:
    float _LerpTime_Rot; // 0x60
    char pad_64[0x4];
    chainsaw::KeyTreasureItemMeshController::AppJoint* _TargetJoint_k__BackingField; // 0x68
    via::vec3 _CurrOffset_k__BackingField; // 0x70
    char pad_8c[0x14];
}; // Size: 0xa0
#pragma pack(pop)
