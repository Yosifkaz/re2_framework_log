#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::FADRMotionSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class FADRMotionParam : public chainsaw::AppObjectBase {
    public:
        int32_t _MotionLayer; // 0x10
        uint32_t _BankID; // 0x14
        uint32_t _MotionID; // 0x18
        float _StartFrame; // 0x1c
    }; // Size: 0x20

    chainsaw::FADRMotionSettingsUserData::FADRMotionParam* _HeadTalkMotion; // 0x20
    chainsaw::FADRMotionSettingsUserData::FADRMotionParam* _HeadListenMotion; // 0x28
    chainsaw::FADRMotionSettingsUserData::FADRMotionParam* _BodyTalkMotion; // 0x30
    chainsaw::FADRMotionSettingsUserData::FADRMotionParam* _BodyListenMotion; // 0x38
    float _InterFrame_Head; // 0x40
    float _InterFrame_Body; // 0x44
}; // Size: 0x48
#pragma pack(pop)
