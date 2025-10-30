#pragma once
#include ".\SoundVibInfoListDataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class soundlib::SoundVibInfoByWav__;
#pragma pack(push, 1)
class soundlib::SoundVibInfoByWavListData : public soundlib::SoundVibInfoListDataBase {
public:
    class LockObj : public via::clr::ManagedObject {
    }; // Size: 0x10

    soundlib::SoundVibInfoByWav__* _VibrationInfoList; // 0x20
    soundlib::SoundVibInfoByWavListData::LockObj* _Lock; // 0x28
    int32_t _RefCnt; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
