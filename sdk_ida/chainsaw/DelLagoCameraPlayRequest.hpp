#pragma once
#include ".\ActionCameraPlayRequest.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::BoatCrewPL;
class chainsaw::CameraSwitchParam;
#pragma pack(push, 1)
class chainsaw::DelLagoCameraPlayRequest : public chainsaw::ActionCameraPlayRequest {
public:
    class MOTION_TYPE__ {
    }; // Size: 0x0

    class TARGET_TYPE__ {
    }; // Size: 0x0

    class MOTION_TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TARGET_TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _PlayerGameObject; // 0xc0
    via::GameObject* _BoatGameObject; // 0xc8
    chainsaw::BoatCrewPL* _BoatCrewPL; // 0xd0
    bool _BoatMode; // 0xd8
    bool _OnPlayer; // 0xd9
    char pad_da[0x6];
    chainsaw::CameraSwitchParam* _EndSwitchParam; // 0xe0
    bool _ChangeVehicleCamera; // 0xe8
    bool _CameraEnd; // 0xe9
    char pad_ea[0x6];
}; // Size: 0xf0
#pragma pack(pop)
