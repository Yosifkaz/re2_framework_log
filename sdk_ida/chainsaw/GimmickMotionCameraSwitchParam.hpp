#pragma once
#include ".\GimmickCameraSwitchParamBase.hpp"
class via::motion::MotionBank;
#pragma pack(push, 1)
class chainsaw::GimmickMotionCameraSwitchParam : public chainsaw::GimmickCameraSwitchParamBase {
public:
    via::motion::MotionBank* _MotionBank; // 0x60
    uint32_t _MotionID; // 0x68
    bool _IsAdjustTerrain; // 0x6c
    char pad_6d[0x3];
}; // Size: 0x70
#pragma pack(pop)
