#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::RailPointData::PointData_;
class System::String;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::RailPointData : public chainsaw::AppUserdataBase {
public:
    class FinishSetting : public chainsaw::AppObjectBase {
    public:
        bool StopFinish; // 0x10
        char pad_11[0x3];
        float StopDistance; // 0x14
        via::AnimationCurve* StopCurveData; // 0x18
    }; // Size: 0x20

    class PointData : public chainsaw::AppObjectBase {
    public:
        via::vec3 Pos; // 0x10
        char pad_2c[0x4];
        System::String* BranchRailName_Right; // 0x30
        bool Invisible; // 0x38
        bool NotDecelerate; // 0x39
        char pad_3a[0x2];
        int32_t CameraType; // 0x3c
        bool EnableOutForceTiltLimit; // 0x40
        bool Brake; // 0x41
        char pad_42[0x2];
        int32_t EffectType; // 0x44
        float Distance; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class PointData__ {
    }; // Size: 0x0

    class RAILTYPE__ {
    }; // Size: 0x0

    class CAMERATYPE__ {
    }; // Size: 0x0

    class EFFECTTYPE__ {
    }; // Size: 0x0

    class RAILTYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EFFECTTYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CAMERATYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _ControlPointRate; // 0x20
    float _Segment; // 0x24
    System::String* _RailName; // 0x28
    bool _ConnectFirst; // 0x30
    char pad_31[0x7];
    System::String* _ConnectFirstRailName; // 0x38
    int32_t _ConnectFirstRailPoint; // 0x40
    bool _ConnectLast; // 0x44
    char pad_45[0x3];
    System::String* _ConnectLastRailName; // 0x48
    int32_t _ConnectLastRailPoint; // 0x50
    char pad_54[0xc];
    via::vec3 _FinishPlayerPos; // 0x60
    char pad_7c[0x4];
    via::vec3 _FinishNpcPos; // 0x80
    char pad_9c[0x4];
    bool _FinishSuccess; // 0xa0
    bool _FinishFlyAway; // 0xa1
    char pad_a2[0xe];
    via::vec3 _FinishFlyAwayVec; // 0xb0
    char pad_cc[0x4];
    via::vec3 _FinishFlyAwayAngularVelocity; // 0xd0
    char pad_ec[0x4];
    float _OutForceTiltLimit; // 0xf0
    char pad_f4[0x4];
    System::Collections::Generic::List_1_chainsaw::RailPointData::PointData_* _PointData; // 0xf8
    via::vec3 _LastPosition; // 0x100
    char pad_11c[0x14];
}; // Size: 0x130
#pragma pack(pop)
