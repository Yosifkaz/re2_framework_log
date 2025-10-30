#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\CameraControllerRoot.hpp"
#include "..\System\Enum.hpp"
class via::motion::MotionBank;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::MotionCameraControllerRoot::MotionBankRefInfo_;
class System::String;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::MotionCameraControllerRoot::PlayInfo_;
class via::motion::MotionCamera;
#pragma pack(push, 1)
class chainsaw::MotionCameraControllerRoot : public chainsaw::CameraControllerRoot {
public:
    class PlayInfo : public via::clr::ManagedObject {
    public:
        uint32_t _MotionBankID; // 0x10
        uint32_t _MotionID; // 0x14
        float _InterpolationFrame; // 0x18
        float _Frame; // 0x1c
        int32_t _ConstTargetType; // 0x20
        char pad_24[0x4];
        via::GameObject* _ConstTargetObject; // 0x28
        System::String* _ConstJointName; // 0x30
        char pad_38[0x8];
        via::vec3 _ConstOffsetPosition; // 0x40
        char pad_5c[0x4];
        int32_t _LookAtTargetType; // 0x60
        char pad_64[0x4];
        via::GameObject* _LookAtTargetObject; // 0x68
        System::String* _LookAtTargetJointName; // 0x70
        char pad_78[0x8];
        via::vec3 _LookAtTargetOffsetPosition; // 0x80
        char pad_9c[0x4];
        bool _IsWorldOffSet; // 0xa0
        char pad_a1[0xf];
    }; // Size: 0xb0

    class PlayInfo__ {
    }; // Size: 0x0

    class MotionBankRefInfo : public via::clr::ManagedObject {
    public:
        uint32_t _BankID_k__BackingField; // 0x10
        char pad_14[0x4];
        via::motion::MotionBank* _AssetRef_k__BackingField; // 0x18
        int32_t _RefCount_k__BackingField; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class MotionBankRefInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass67_0 {
    public:
        char pad_0[0x10];
        via::motion::MotionBank* Asset; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass67_1 {
    public:
        char pad_0[0x10];
        uint32_t BankID; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass68_0 {
    public:
        char pad_0[0x10];
        uint32_t BankID; // 0x10
    }; // Size: 0x14

    class StatusType__ {
    }; // Size: 0x0

    class CameraTargetType__ {
    }; // Size: 0x0

    class StatusType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::motion::MotionCamera* _MotionCamera_k__BackingField; // 0xe0
    System::Action* StopMotionHandler; // 0xe8
    int32_t _PlayStatus; // 0xf0
    char pad_f4[0x4];
    System::Collections::Generic::List_1_chainsaw::MotionCameraControllerRoot::PlayInfo_* _PlayInfoList; // 0xf8
    chainsaw::MotionCameraControllerRoot::PlayInfo* _OldPlayInfo; // 0x100
    System::Collections::Generic::List_1_chainsaw::MotionCameraControllerRoot::MotionBankRefInfo_* _MotionBankRefInfoList; // 0x108
    float _PlayTime; // 0x110
    float _PlayElapsedTime; // 0x114
    float _PlaySpeed; // 0x118
    char pad_11c[0x4];
    via::vec3 _CameraConstPosition; // 0x120
    char pad_13c[0x4];
    via::vec3 _LookAtTargetPosition; // 0x140
    char pad_15c[0x4];
}; // Size: 0x160
#pragma pack(pop)
