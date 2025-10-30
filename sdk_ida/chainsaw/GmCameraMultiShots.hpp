#pragma once
#include ".\GmCameraBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class CameraGimmick;
class chainsaw::ContextID__;
class chainsaw::SetFlagSettings;
class chainsaw::ContextID;
class chainsaw::GmCameraMultiShots;
class chainsaw::GimmickFixCameraSwitchParam;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmCameraMultiShots : public chainsaw::GmCameraBase {
public:
    class CutData : public chainsaw::AppObjectBase {
    public:
        chainsaw::ClapperboardMediator::CameraGimmick* Camera; // 0x10
        chainsaw::ContextID__* IgnorePause; // 0x18
        chainsaw::ContextID* CustomCameraTarget; // 0x20
        System::String* SetFlagKey; // 0x28
    }; // Size: 0x30

    class CutData__ {
    }; // Size: 0x0

    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCameraMultiShots* __4__this; // 0x10
        chainsaw::GmCameraMultiShots::CutData* cut; // 0x18
    }; // Size: 0x20

    chainsaw::GmCameraMultiShots::CutData__* _CutData; // 0x130
    chainsaw::SetFlagSettings* _SetFlag; // 0x138
    chainsaw::GmCameraMultiShots::CutData* _CurCutData; // 0x140
    chainsaw::GimmickFixCameraSwitchParam* _CurFix; // 0x148
    via::GameObject* _PlBody; // 0x150
    int32_t _CutIndex; // 0x158
    float _CutTimer; // 0x15c
    bool _DoneFlag; // 0x160
    char pad_161[0x7];
}; // Size: 0x168
#pragma pack(pop)
