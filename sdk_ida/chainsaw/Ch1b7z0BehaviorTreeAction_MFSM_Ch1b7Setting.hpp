#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_Ch1b7Setting : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Ch1b7Setting : public chainsaw::AppObjectBase {
    public:
        bool _StartNav; // 0x10
        bool _StopNav; // 0x11
        bool _ResetWince; // 0x12
        char pad_13[0x1];
        System::Nullable_1_System::Single_ _setClimbShotTime; // 0x14
    }; // Size: 0x2c

    chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_Ch1b7Setting::Ch1b7Setting* _StartSetting; // 0x28
    chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_Ch1b7Setting::Ch1b7Setting* _EndSetting; // 0x30
    bool _NoDeath; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
