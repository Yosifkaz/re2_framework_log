#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::CameraDefine : public via::clr::ManagedObject {
public:
    class CameraControlType__ {
    }; // Size: 0x0

    class Hash : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Role__ {
    }; // Size: 0x0

    class ScreenAspect__ {
    }; // Size: 0x0

    class ReverseType__ {
    }; // Size: 0x0

    class SidePosition__ {
    }; // Size: 0x0

    class CameraPlayStatus__ {
    }; // Size: 0x0

    class CameraSwitchInterpolateMode__ {
    }; // Size: 0x0

    class CameraInterpolateCurve__ {
    }; // Size: 0x0

    class CameraOffsetType__ {
    }; // Size: 0x0

    class PlayerCameraState__ {
    }; // Size: 0x0

    class GimmickType__ {
    }; // Size: 0x0

    class SyncAngleType__ {
    }; // Size: 0x0

    class GimmickCameraType__ {
    }; // Size: 0x0

    class OverridePriority__ {
    }; // Size: 0x0

    class Role : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraOffsetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraSwitchInterpolateMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraInterpolateCurve : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GimmickCameraType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SyncAngleType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayerCameraState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GimmickType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraPlayStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SidePosition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ScreenAspect : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ReverseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OverridePriority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
