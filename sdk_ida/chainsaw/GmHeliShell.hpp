#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\ShellBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::BombShellGenerator;
class chainsaw::GmShellGenerator;
class chainsaw::Arms;
#pragma pack(push, 1)
class chainsaw::GmHeliShell : public chainsaw::ShellBase {
public:
    class IShellSetup : public via::clr::ManagedObject {
    }; // Size: 0x10

    char pad_c0[0xd0];
    chainsaw::BombShellGenerator* _BombShellGenerator_k__BackingField; // 0x190
    bool _IsFinish_k__BackingField; // 0x198
    bool _IsEnd_k__BackingField; // 0x199
    bool _IsEmitEffect_k__BackingField; // 0x19a
    char pad_19b[0x5];
    via::vec3 _TargetPosition_k__BackingField; // 0x1a0
    char pad_1bc[0x4];
    float _PredictHitTime; // 0x1c0
    float _FireElapsedTime; // 0x1c4
    char pad_1c8[0x8];
    System::Nullable_1_via::vec3_ HitPos; // 0x1d0
}; // Size: 0x20c
#pragma pack(pop)
