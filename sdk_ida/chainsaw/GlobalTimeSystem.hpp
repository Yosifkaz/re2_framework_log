#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Timer;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::GlobalTimeSystem::TimerInfo_;
class System::Object;
#pragma pack(push, 1)
class chainsaw::GlobalTimeSystem : public AppSingletonBase {
public:
    class TimerInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::Timer* _Timer; // 0x10
        bool _Started; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class TimerInfo__ {
    }; // Size: 0x0

    int32_t GlobalTimerGlobalParamIdx; // 0x10
    int32_t UIGlobalTimerGlobalParamIdx; // 0x14
    int32_t UIGlobalLoopTimerGlobalParamIdx; // 0x18
    int32_t GlobalCounterParamIdx; // 0x1c
    float _ResetModTime; // 0x20
    int32_t _ResetCounter; // 0x24
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::GlobalTimeSystem::TimerInfo_* _GlobalTimerDict; // 0x28
    float _GlobalTimer; // 0x30
    float _UIGlobalTimer; // 0x34
    float _UIGlobalLoopTimer; // 0x38
    bool _IsPaused; // 0x3c
    char pad_3d[0x3];
    int32_t _GlobalCounter; // 0x40
    char pad_44[0x4];
    System::Object* _DictionaryLockObject; // 0x48
}; // Size: 0x50
#pragma pack(pop)
