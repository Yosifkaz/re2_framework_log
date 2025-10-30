#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CameraSwitchParam;
#pragma pack(push, 1)
class chainsaw::GimmickCameraSwitchParamBase : public via::clr::ManagedObject {
public:
    via::vec3 _OffsetPosition; // 0x10
    char pad_2c[0x4];
    bool _IsStartInterpolation; // 0x30
    char pad_31[0x7];
    chainsaw::CameraSwitchParam* _StartSwitchParam; // 0x38
    bool _IsEndInterpolation; // 0x40
    char pad_41[0x3];
    float _VignetteDOFReleaseTime; // 0x44
    chainsaw::CameraSwitchParam* _EndSwitchParam; // 0x48
    int32_t _SyncAngleType; // 0x50
    char pad_54[0xc];
}; // Size: 0x60
#pragma pack(pop)
