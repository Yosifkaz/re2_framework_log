#pragma once
#include ".\FacialController_Base.hpp"
class via::motion::TreeLayer;
class chainsaw::SaccadeControl;
class via::AnimationCurve;
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::FacialSettingsFaceDefinition;
class chainsaw::SaccadeConfuseRequest;
#pragma pack(push, 1)
class chainsaw::FacialController_chc0_base : public chainsaw::FacialController_Base {
public:
    uint32_t Hash_Joint_EyeR; // 0x198
    uint32_t Hash_Joint_EyeL; // 0x19c
    via::AnimationCurve* _PainAnimation; // 0x1a0
    via::AnimationCurve* _MicroSaccadeAnimation; // 0x1a8
    chainsaw::Ch1c0HeadUpdaterCommon* _RefHeadUpdater; // 0x1b0
    chainsaw::Ch1c0BodyUpdaterCommon* _RefCh1c0z0BodyUpdater; // 0x1b8
    via::motion::TreeLayer* _RefAdditionalLayer; // 0x1c0
    chainsaw::FacialSettingsFaceDefinition* _CurrentAdditionalFaceDefine; // 0x1c8
    chainsaw::SaccadeControl* SaccadeControl; // 0x1d0
    chainsaw::SaccadeConfuseRequest* MySaccadeConfuseRequest; // 0x1d8
    bool SaccadeConfuseMode; // 0x1e0
    char pad_1e1[0x7];
}; // Size: 0x1e8
#pragma pack(pop)
