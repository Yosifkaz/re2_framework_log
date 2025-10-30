#pragma once
#include "..\via\Range.hpp"
#include ".\GimmickCameraSwitchParamBase.hpp"
class chainsaw::CameraViewParam;
#pragma pack(push, 1)
class chainsaw::GimmickOperateCameraSwitchParam : public chainsaw::GimmickCameraSwitchParamBase {
public:
    chainsaw::CameraViewParam* _ViewParam; // 0x60
    float _DefaultYawDeg; // 0x68
    via::Range _YawRangeDeg; // 0x6c
    char pad_84[0x4];
    via::Range _PitchSpeedDeg; // 0x88
    float _FovMinFocusRange; // 0xa0
    float _FovMaxFocusRange; // 0xa4
    float _BlendTime; // 0xa8
    bool _UseNearBokeh; // 0xac
    char pad_ad[0x3];
    float _SensorSize; // 0xb0
    float _FocusDistanceOffSet; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
