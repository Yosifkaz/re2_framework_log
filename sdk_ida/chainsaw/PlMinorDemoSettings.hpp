#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class chainsaw::CharacterContext;
class chainsaw::OptionSettings_1_chainsaw::PlMinorDemoSettings::Param_;
class chainsaw::PlMinorDemoSettings;
class System::Collections::Generic::List_1_chainsaw::PlMinorDemoSettings::Work_;
class System::Collections::Generic::HashSet_1_via::GameObject_;
#pragma pack(push, 1)
class chainsaw::PlMinorDemoSettings : public chainsaw::OptionParamSettingsBase {
public:
    class LookAtData : public chainsaw::AppObjectBase {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class LookAtData__ {
    }; // Size: 0x0

    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t Type; // 0x20
        int32_t LookAtType; // 0x24
        int32_t LookAtSpeed; // 0x28
        char pad_2c[0x4];
        chainsaw::PlMinorDemoSettings::LookAtData__* LookAtData; // 0x30
        uint64_t ActType; // 0x38
        bool CancellableAct; // 0x40
        char pad_41[0x3];
        int32_t PartnerActType; // 0x44
        chainsaw::PlMinorDemoSettings* _Setting; // 0x48
    }; // Size: 0x50

    class Param__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Work__ {
    }; // Size: 0x0

    class WorkLookAt : public chainsaw::PlMinorDemoSettings::Work {
    public:
        chainsaw::PlMinorDemoSettings::LookAtData__* Datas; // 0x10
        int32_t Type; // 0x18
        int32_t Speed; // 0x1c
        float _Timer; // 0x20
        int32_t _Index; // 0x24
        chainsaw::CharacterContext* _Pl; // 0x28
    }; // Size: 0x30

    class DemoType__ {
    }; // Size: 0x0

    class DemoType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint64_t ActInOverlapping; // 0x50
    int32_t PartnerActInOverlapping; // 0x58
    char pad_5c[0x4];
    chainsaw::OptionSettings_1_chainsaw::PlMinorDemoSettings::Param_* _Params; // 0x60
    System::Guid _StartFlag; // 0x68
    bool _Skip; // 0x88
    char pad_89[0x7];
    System::Collections::Generic::List_1_chainsaw::PlMinorDemoSettings::Work_* _Works; // 0x90
    System::Collections::Generic::HashSet_1_via::GameObject_* InPlayers; // 0x98
    via::physics::Colliders* _Cols; // 0xa0
    int32_t _Cnt; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
