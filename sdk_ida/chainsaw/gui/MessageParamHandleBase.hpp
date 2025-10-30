#pragma once
#include "..\..\System\Guid.hpp"
#include "..\AppObjectBase.hpp"
class chainsaw::gui::MessageDispParamBase;
class chainsaw::DialogSessionEndIgnoreCondition;
class chainsaw::gui::MessageUiParamBase;
class chainsaw::gui::MessageSoundSupportParam;
class chainsaw::gui::MessageSoundParamBase;
class chainsaw::gui::MessageOptionParamBase;
class chainsaw::gui::MessageEmotionParamBase;
class System::Action;
class System::Action_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::gui::MessageParamHandleBase : public chainsaw::AppObjectBase {
public:
    System::Guid _BaseMessageID_k__BackingField; // 0x10
    chainsaw::gui::MessageOptionParamBase* _OptionParam_k__BackingField; // 0x30
    chainsaw::gui::MessageEmotionParamBase* _EmotionParam_k__BackingField; // 0x38
    chainsaw::gui::MessageUiParamBase* _UiParam_k__BackingField; // 0x40
    chainsaw::gui::MessageSoundSupportParam* _SoundSupportParam_k__BackingField; // 0x48
    chainsaw::DialogSessionEndIgnoreCondition* _EndIgnoreCondition_k__BackingField; // 0x50
    int32_t _DialogType_k__BackingField; // 0x58
    float _PrevTime_k__BackingField; // 0x5c
    float _CurrTime_k__BackingField; // 0x60
    float _RequestTime_k__BackingField; // 0x64
    bool _IsFirstUpdate_k__BackingField; // 0x68
    bool IsEnded; // 0x69
    bool IsForceEnd; // 0x6a
    bool IsCheckEnableUpdate; // 0x6b
    char pad_6c[0x4];
    System::Action* OnEnd; // 0x70
    System::Action* OnForceEndRequested; // 0x78
    System::Action_1_System::Guid_* OnHandleRejected; // 0x80
}; // Size: 0x88
#pragma pack(pop)
