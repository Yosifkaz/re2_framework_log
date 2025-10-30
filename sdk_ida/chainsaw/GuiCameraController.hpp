#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::gui::GUICamera;
#pragma pack(push, 1)
class chainsaw::GuiCameraController : public chainsaw::AppBehaviorBase {
public:
    via::gui::GUICamera* _GuiCamera_k__BackingField; // 0x50
    int32_t _SceneFolderKind; // 0x58
    char pad_5c[0x4];
    via::vec3 _InitPos; // 0x60
    char pad_7c[0x4];
    float _OriginalFOV; // 0x80
    char pad_84[0xc];
}; // Size: 0x90
#pragma pack(pop)
