#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\Color.hpp"
#include "..\via\effect\script\EPVExpertBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::EPVExpertStandWave::EmitStampTriggetCo1842215197595788223;
class via::Joint;
class chainsaw::EPVExpertStandWave;
class System::Collections::Generic::IEnumerator_1_chainsaw::EPVExpertStandWaveData::EPVExpertStandWaveElement_;
class chainsaw::WaterObstacleController;
class System::Collections::Generic::IEnumerable_1_chainsaw::EPVExpertStandWaveData::EPVExpertStandWaveElement_;
class EPVExpertStandWaveElement;
class System::String;
class chainsaw::CharacterBodyUpdater;
class via::GameObject;
class System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_;
#pragma pack(push, 1)
class chainsaw::EPVExpertStandWave : public via::effect::script::EPVExpertBase {
public:
    class Request : public via::clr::ManagedObject {
    public:
        via::Joint* _ParentJoint; // 0x10
        via::Joint* _ChildJoint; // 0x18
        via::vec3 _EmitDirection; // 0x20
        char pad_3c[0x4];
        System::Collections::Generic::IEnumerable_1_chainsaw::EPVExpertStandWaveData::EPVExpertStandWaveElement_* _Elements; // 0x40
        bool _IsUsed; // 0x48
        char pad_49[0x7];
    }; // Size: 0x50

    class Request__ {
    }; // Size: 0x0

    class EmitStampTriggetCountData : public via::clr::ManagedObject {
    public:
        int32_t Count; // 0x10
        bool IsEmitFirstTime; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class EmitStampTriggetCountData__ {
    }; // Size: 0x0

    class _getElem_d__24 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        chainsaw::EPVExpertStandWaveData::EPVExpertStandWaveElement* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        chainsaw::EPVExpertStandWave* __4__this; // 0x28
        System::String* TriggerName; // 0x30
        System::String* __3__TriggerName; // 0x38
        uint32_t _i_5__2; // 0x40
        char pad_44[0x4];
        System::Collections::Generic::IEnumerator_1_chainsaw::EPVExpertStandWaveData::EPVExpertStandWaveElement_* __7__wrap2; // 0x48
    }; // Size: 0x50

    chainsaw::CharacterBodyUpdater* _CharacterBodyUpdater_k__BackingField; // 0x68
    via::Color EffectColor; // 0x70
    char pad_84[0x4];
    via::GameObject* Grid2D; // 0x88
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::EPVExpertStandWave::EmitStampTriggetCo1842215197595788223* EmitStampTriggerCountList; // 0x90
    System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_* _MarkStampControllerList; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
