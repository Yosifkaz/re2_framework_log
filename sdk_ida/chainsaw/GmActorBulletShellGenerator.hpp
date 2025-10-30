#pragma once
#include ".\ShellGeneratorBase.hpp"
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::GmActorBulletShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    class BulletGenerateInfo : public chainsaw::ShellGeneratorBase::GenerateInfoBase {
    public:
        bool IsReticleFitting; // 0x20
        char pad_21[0x3];
        float ReticleFitPoint; // 0x24
    }; // Size: 0x28

    char pad_50[0x50];
    bool _IsReticleFitting_k__BackingField; // 0xa0
    char pad_a1[0x3];
    float _ReticleFitPoint_k__BackingField; // 0xa4
    chainsaw::PlayerHeadUpdater* _CurrentPlayerHead_k__BackingField; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
