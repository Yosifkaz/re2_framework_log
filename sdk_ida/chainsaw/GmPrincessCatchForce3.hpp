#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\OBB.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmPrincessCatchForce3;
class via::GameObject;
class chainsaw::ContextID;
class System::String;
class chainsaw::CharacterContext;
class chainsaw::SequenceTrackUpdater;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class chainsaw::InteractTriggerKey;
#pragma pack(push, 1)
class chainsaw::GmPrincessCatchForce3 : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPrincessCatchForce3* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        System::String* jack; // 0x30
        chainsaw::SequenceTrackUpdater* seq; // 0x38
        System::Guid seq_handle; // 0x40
    }; // Size: 0x60

    class HelperParam__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::OBB _AreaSoloDownOffset; // 0x90
    char pad_fc[0x4];
    int32_t _Done; // 0x100
    int32_t _Ready; // 0x104
    via::GameObject* _ObjNPCOffset; // 0x108
    via::GameObject* _ObjNPC; // 0x110
    bool _Down; // 0x118
    bool _CkSoloDown; // 0x119
    char pad_11a[0x6];
    chainsaw::InteractTriggerKey* _KeyCancel; // 0x120
    int32_t _Rno1_k__BackingField; // 0x128
    int32_t _Rno0; // 0x12c
}; // Size: 0x130
#pragma pack(pop)
