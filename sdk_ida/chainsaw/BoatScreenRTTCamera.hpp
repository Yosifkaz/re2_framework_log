#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::RenderTargetOperator;
class via::Camera;
class chainsaw::MainCameraController;
#pragma pack(push, 1)
class chainsaw::BoatScreenRTTCamera : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _RenderTargetOperatorObjectRef; // 0x50
}; // Size: 0x80
#pragma pack(pop)
