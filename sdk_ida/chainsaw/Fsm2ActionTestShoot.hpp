#pragma once
#include "..\via\vec3.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::IShellGeneratorOwner;
class chainsaw::ShellGeneratorBase;
#pragma pack(push, 1)
class chainsaw::Fsm2ActionTestShoot : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::IShellGeneratorOwner* _OwnerInterfase; // 0x20
    chainsaw::ShellGeneratorBase* _BulletGenerarot; // 0x28
    bool _IsUseOwnerInterfase; // 0x30
    char pad_31[0xf];
    via::vec3 _OffsetPosition; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
