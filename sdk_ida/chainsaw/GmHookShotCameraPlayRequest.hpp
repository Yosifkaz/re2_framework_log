#pragma once
#include ".\ActionCameraPlayRequest.hpp"
class via::GameObject;
class chainsaw::CameraSwitchParam;
#pragma pack(push, 1)
class chainsaw::GmHookShotCameraPlayRequest : public chainsaw::ActionCameraPlayRequest {
public:
    via::GameObject* _TargetGameObject; // 0xc0
    bool _EnabledEndCamreaRequest; // 0xc8
    char pad_c9[0x7];
    chainsaw::CameraSwitchParam* _EndSwitchParam; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
