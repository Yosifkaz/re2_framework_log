#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::RotationBankruptcyControlRange__;
class chainsaw::PositionBankruptcyControlRange;
class chainsaw::RotationBankruptcyControlRange;
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::FeatureBankruptcyControl : public chainsaw::AppUserdataBase {
public:
    chainsaw::PositionBankruptcyControlRange* _CogPosition; // 0x20
    chainsaw::RotationBankruptcyControlRange* _HipRotation; // 0x28
    chainsaw::RotationBankruptcyControlRange__* _SpineRotations; // 0x30
    chainsaw::RotationBankruptcyControlRange* _HeadRotation; // 0x38
    chainsaw::RotationBankruptcyControlRange* _ShoulderRotation; // 0x40
    chainsaw::RotationBankruptcyControlRange* _UpperArmRotation; // 0x48
    chainsaw::RotationBankruptcyControlRange* _ForeArmRotation; // 0x50
    chainsaw::RotationBankruptcyControlRange* _HandRotation; // 0x58
    chainsaw::RotationBankruptcyControlRange* _UpperLegRotation; // 0x60
    chainsaw::RotationBankruptcyControlRange* _LowerLegRotation; // 0x68
    chainsaw::PositionBankruptcyControlRange* _FootPosition; // 0x70
    chainsaw::RotationBankruptcyControlRange* _AnkleRotaion; // 0x78
    via::Prefab* _PreviewPrefab; // 0x80
}; // Size: 0x88
#pragma pack(pop)
