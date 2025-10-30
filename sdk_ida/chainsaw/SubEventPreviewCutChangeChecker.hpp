#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::EventCameraController;
class via::motion::MotionBaseResourceHolder;
#pragma pack(push, 1)
class chainsaw::SubEventPreviewCutChangeChecker : public chainsaw::AppObjectBase {
public:
    int32_t _CurrentCut_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::EventCameraController* _EventCamera; // 0x18
    via::motion::MotionBaseResourceHolder* _CurrentResource; // 0x20
    uint32_t _CurrentMotionID; // 0x28
    bool _IsInitialized; // 0x2c
    char pad_2d[0x3];
}; // Size: 0x30
#pragma pack(pop)
