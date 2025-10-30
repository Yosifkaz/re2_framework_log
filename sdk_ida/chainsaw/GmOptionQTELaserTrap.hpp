#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOption.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CameraSwitchParam;
class System::Collections::Generic::List_1_chainsaw::GmQTELaserTrapCameraUserData_;
#pragma pack(push, 1)
class chainsaw::GmOptionQTELaserTrap : public chainsaw::GmOption {
public:
    class LaserStartType__ {
    }; // Size: 0x0

    class LaserStartType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 _UserStartPos; // 0x50
    char pad_6c[0x4];
    System::Collections::Generic::List_1_chainsaw::GmQTELaserTrapCameraUserData_* _CameraUserDataList; // 0x70
    chainsaw::CameraSwitchParam* _GeneralEndSwitchParam; // 0x78
    float _LaserActionInterpolateTime; // 0x80
    bool _IsStartInterpolate; // 0x84
    char pad_85[0x3];
    int32_t _LaserStartType; // 0x88
    float _StartInterpolateTime; // 0x8c
    uint32_t _AvoidCommand; // 0x90
    float _AvoidColSize; // 0x94
    float _AvoidLimitLength; // 0x98
    float _DeadColSize; // 0x9c
}; // Size: 0xa0
#pragma pack(pop)
