#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::RenderTargetTextureResourceHolder;
class via::render::RenderOutput;
class via::Camera;
#pragma pack(push, 1)
class chainsaw::RTTCameraController : public chainsaw::AppBehaviorBase {
public:
    via::Camera* _CameraRef; // 0x50
    via::render::RenderOutput* _RenderOutputRef; // 0x58
    via::render::RenderTargetTextureResourceHolder* _RTT; // 0x60
}; // Size: 0x68
#pragma pack(pop)
