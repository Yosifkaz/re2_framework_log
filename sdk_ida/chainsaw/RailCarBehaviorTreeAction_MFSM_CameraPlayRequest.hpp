#pragma once
#include ".\ActionCameraPlayRequest.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::ActionCameraController;
class chainsaw::CameraSwitchParam;
class chainsaw::RailCarCrew;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_CameraPlayRequest : public chainsaw::ActionCameraPlayRequest {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _PlayerGameObject; // 0xc0
    via::GameObject* _GameObject; // 0xc8
    chainsaw::RailCarCrew* _Crew; // 0xd0
    chainsaw::ActionCameraController* _ActionCameraController; // 0xd8
    int32_t _Step; // 0xe0
    char pad_e4[0x4];
    chainsaw::CameraSwitchParam* _EndSwitchParam; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
