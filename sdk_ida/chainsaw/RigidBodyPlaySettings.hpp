#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\PortrayalParam.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GimmickContext;
class chainsaw::RigidBodyPlaySettings;
class chainsaw::OptionSettings_1_chainsaw::RigidBodyPlaySettings::Param_;
class via::dynamics::RigidBodySet;
class RigidPartsSaveData;
#pragma pack(push, 1)
class chainsaw::RigidBodyPlaySettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::RigidBodyPlaySettings* _Setting; // 0x20
    }; // Size: 0x28

    class Param__ {
    }; // Size: 0x0

    class PlayState__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::RigidBodyPlaySettings::Param_* _Params; // 0x50
    via::GameObjectRef _GmObj; // 0x58
    chainsaw::GimmickContext* _Context; // 0x88
    uint32_t _RigidBodyHandle; // 0x90
    int32_t _State; // 0x94
    int32_t _Rno; // 0x98
    char pad_9c[0x4];
    chainsaw::GimmickUtillity::RigidPartsSaveData* _InitData; // 0xa0
    bool MakeFinishEnded; // 0xa8
    char pad_a9[0x3];
    int32_t _MakeFinishWaitFrameCounter; // 0xac
}; // Size: 0xb0
#pragma pack(pop)
