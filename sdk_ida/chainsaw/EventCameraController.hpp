#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\MotionCameraControllerRoot.hpp"
class via::motion::ActorMotionCamera;
class via::motion::MotionBank;
#pragma pack(push, 1)
class chainsaw::EventCameraController : public chainsaw::MotionCameraControllerRoot {
public:
    via::motion::ActorMotionCamera* _ActorMotionCamera_k__BackingField; // 0x160
    bool _IsFirstMotion; // 0x168
    char pad_169[0x7];
    via::motion::MotionBank* _FirstMotionBank; // 0x170
    uint32_t _FirstMotionID; // 0x178
    char pad_17c[0x4];
    via::vec3 _EventFirstFrameCamPos; // 0x180
    char pad_19c[0x4];
    bool _IsEventFirstFrameSet; // 0x1a0
    char pad_1a1[0xf];
}; // Size: 0x1b0
#pragma pack(pop)
