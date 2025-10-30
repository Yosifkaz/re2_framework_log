#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::ValueInterpolater_1_via::Quaternion_;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::gui::keytreasure::KeyTreasureModelController_WorkBase : public chainsaw::AppObjectBase {
public:
    float _LerpTime; // 0x10
    float _Epsilon; // 0x14
    char pad_18[0x8];
    via::vec3 _CurrStartPos_k__BackingField; // 0x20
    char pad_3c[0x4];
    float _ElapsedTime_Pos_k__BackingField; // 0x40
    float _ElapsedTime_Rot_k__BackingField; // 0x44
    bool _IsDirty_Pos_k__BackingField; // 0x48
    bool _IsDirty_Rot_k__BackingField; // 0x49
    char pad_4a[0x6];
    via::GameObject* _OwnerObject; // 0x50
    chainsaw::ValueInterpolater_1_via::Quaternion_* _RotationInterpolater; // 0x58
}; // Size: 0x60
#pragma pack(pop)
