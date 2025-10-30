#pragma once
#include "..\via\vec3.hpp"
#include ".\ShellGeneratorBase.hpp"
class via::GameObject;
class BombShellDataPack__;
class chainsaw::ShellGeneratorBase_1::GenerateInfo_chainsaw::BombShellGeneratorUserData_;
class System::Boolean__;
class System::String;
class chainsaw::Arms;
class chainsaw::StageIdentifier;
#pragma pack(push, 1)
class chainsaw::BombShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    char pad_50[0x50];
    bool _IsAllGenerateEnd_k__BackingField; // 0xa0
    bool _IsIgnite_k__BackingField; // 0xa1
    char pad_a2[0x2];
    uint32_t _ArrayIndex_k__BackingField; // 0xa4
    float _IgniteTimeSec_k__BackingField; // 0xa8
    char pad_ac[0x4];
    System::Boolean__* _IsIgniteShellArray_k__BackingField; // 0xb0
    chainsaw::ShellGeneratorBase_1::GenerateInfo_chainsaw::BombShellGeneratorUserData_* BombGenerateInfo; // 0xb8
    chainsaw::Arms* Weapon; // 0xc0
    uint32_t AttackID; // 0xc8
    char pad_cc[0x4];
    via::vec3 GeneratePos; // 0xd0
    int32_t BombType; // 0xec
    chainsaw::BombShellGeneratorUserData::BombShellDataPack__* BombShellDataArray; // 0xf0
    via::GameObject* _FollowObject; // 0xf8
    chainsaw::StageIdentifier* _ShellStageIdentifier; // 0x100
    char pad_108[0x8];
}; // Size: 0x110
#pragma pack(pop)
