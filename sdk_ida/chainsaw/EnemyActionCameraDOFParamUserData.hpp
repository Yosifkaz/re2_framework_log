#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class chainsaw::posteffect::FilterSettingDepthOfFieldUserdata;
#pragma pack(push, 1)
class chainsaw::EnemyActionCameraDOFParamUserData : public chainsaw::AppUserdataBase {
public:
    class ActionCameraDOFParam : public via::clr::ManagedObject {
    public:
        chainsaw::posteffect::FilterSettingDepthOfFieldUserdata* DOFData; // 0x10
        bool IsDynamicDistance; // 0x18
        char pad_19[0x3];
        float DynamicDistanceOffset; // 0x1c
    }; // Size: 0x20

    class ActionCemaraDOFSetting : public via::clr::ManagedObject {
    public:
        uint32_t BankID; // 0x10
        uint32_t MotionID; // 0x14
        chainsaw::EnemyActionCameraDOFParamUserData::ActionCameraDOFParam* DOFParam; // 0x18
    }; // Size: 0x20

    class ActionCemaraDOFSetting__ {
    }; // Size: 0x0

    class EnemyActionCemaraDOFSetting : public via::clr::ManagedObject {
    public:
        int32_t _KindID; // 0x10
        char pad_14[0x4];
        chainsaw::EnemyActionCameraDOFParamUserData::ActionCemaraDOFSetting__* _UniqueSettingData; // 0x18
    }; // Size: 0x20

    class EnemyActionCemaraDOFSetting__ {
    }; // Size: 0x0

    chainsaw::EnemyActionCameraDOFParamUserData::ActionCameraDOFParam* _DefaultParam; // 0x20
    chainsaw::EnemyActionCameraDOFParamUserData::EnemyActionCemaraDOFSetting__* _EnemySettingData; // 0x28
}; // Size: 0x30
#pragma pack(pop)
