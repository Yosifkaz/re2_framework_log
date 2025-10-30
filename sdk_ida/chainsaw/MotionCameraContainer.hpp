#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::MotionCameraBankResourceHolder;
#pragma pack(push, 1)
class chainsaw::MotionCameraContainer : public chainsaw::AppBehaviorBase {
public:
    via::motion::MotionCameraBankResourceHolder* _BankAsset; // 0x50
}; // Size: 0x58
#pragma pack(pop)
