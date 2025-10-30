#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
class chainsaw::GimmickCameraSettingUserData;
class via::Range__;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::WeaponMerchantParamUserData : public chainsaw::AppUserdataBase {
public:
    float _NoticePlayerDistance; // 0x20
    float _DangerDistance; // 0x24
    float _WaitTopicTime; // 0x28
    float _WaitTopicTimeAfterDecide; // 0x2c
    via::Range__* _WaitMotionTimes; // 0x30
    chainsaw::GimmickCameraSettingUserData* _UseCameraSetting; // 0x38
    chainsaw::GimmickCameraSettingUserData* _ShopCameraSetting; // 0x40
    float _ItemModelMoveDistance; // 0x48
    float _ItemModelMoveTime; // 0x4c
    via::AnimationCurve* _ItemModelMoveCurve; // 0x50
    via::Range _IntervalTime; // 0x58
    float _EmissiveIntensityOFF; // 0x70
    float _BulbIntensityOFF; // 0x74
    float _EntryTopicCoolDownTime; // 0x78
    float _DecideTopicDelay; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
