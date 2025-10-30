#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ValueInterpolater_1_via::vec3_;
class chainsaw::ValueInterpolater_1_via::Quaternion_;
class via::GameObject;
class chainsaw::FigureWindowCameraController;
class chainsaw::BonusContentsGuiManager;
class chainsaw::FigureModelSetting;
#pragma pack(push, 1)
class chainsaw::FigureModelParentOperator : public chainsaw::AppBehaviorBase {
public:
    bool _IsDetailMouseDrag_k__BackingField; // 0x50
    bool _IsDetailMouseWheelDrag_k__BackingField; // 0x51
    bool _IsDetailMouseScaleUp_k__BackingField; // 0x52
    bool _IsDetailMouseScaleDown_k__BackingField; // 0x53
    char pad_54[0x4];
    via::GameObject* _RootOperationMove_k__BackingField; // 0x58
    via::GameObject* _RootOperationRotate_k__BackingField; // 0x60
    chainsaw::ValueInterpolater_1_via::Quaternion_* _RotationInterpolater; // 0x68
    chainsaw::ValueInterpolater_1_via::vec3_* _PositionInterpolater; // 0x70
    chainsaw::ValueInterpolater_1_via::vec3_* _CameraInterpolater; // 0x78
    chainsaw::FigureModelSetting* _Setting; // 0x80
    chainsaw::BonusContentsGuiManager* _BonusManager; // 0x88
    chainsaw::FigureWindowCameraController* _CameraController; // 0x90
    float _ResetPassTime; // 0x98
    char pad_9c[0x4];
    via::vec3 _DetailCameraPos; // 0xa0
}; // Size: 0xbc
#pragma pack(pop)
