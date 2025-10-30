#pragma once
#include ".\TimelineEventResetSimulationBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::render::Strands_;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::List_1_via::dynamics::GpuCloth_;
class System::Collections::Generic::List_1_via::motion::Chain_;
class via::GameObject;
class chainsaw::AppTimelineEventActorBase;
class System::Object;
#pragma pack(push, 1)
class chainsaw::TimelineEventResetSimulation : public chainsaw::TimelineEventResetSimulationBase {
public:
    class ResetType__ {
    }; // Size: 0x0

    class ResetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_51[0x7];
    System::Collections::Generic::List_1_via::dynamics::GpuCloth_* _GPUCloths_k__BackingField; // 0x58
    System::Collections::Generic::List_1_via::motion::Chain_* _Chains_k__BackingField; // 0x60
    System::Collections::Generic::List_1_via::render::Strands_* _Strands_k__BackingField; // 0x68
    System::Collections::Generic::List_1_System::UInt32_* _DefaultStabilizeNumList_k__BackingField; // 0x70
    uint32_t _OverWriteStabilizeNum; // 0x78
    bool _UseStabilizeNumFromClip; // 0x7c
    char pad_7d[0x3];
    uint32_t _StabliizeNumFromClip; // 0x80
    float _StrandWindDamping; // 0x84
    float _ChainSubReduceDistance; // 0x88
    char pad_8c[0x4];
    via::GameObject* _Hair_k__BackingField; // 0x90
    bool _HairDrawOrigin_k__BackingField; // 0x98
    char pad_99[0x7];
    chainsaw::AppTimelineEventActorBase* _Actor_k__BackingField; // 0xa0
    bool _IsSeamlessIn_k__BackingField; // 0xa8
    char pad_a9[0x7];
    System::Object* _ChainLockObject_k__BackingField; // 0xb0
    int32_t _ResetType; // 0xb8
    bool _IsNoResetChain; // 0xbc
    char pad_bd[0x3];
}; // Size: 0xc0
#pragma pack(pop)
