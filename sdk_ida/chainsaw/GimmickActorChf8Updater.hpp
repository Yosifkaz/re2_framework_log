#pragma once
#include ".\GimmickActorEnemyUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GimmickActorChf8ActionController;
class chainsaw::GimmickActorChf8FootEyeUpdater__;
class chainsaw::GimmickActorChf8HeadUpdater;
#pragma pack(push, 1)
class chainsaw::GimmickActorChf8Updater : public chainsaw::GimmickActorEnemyUpdater {
public:
    class FootEye__ {
    }; // Size: 0x0

    class FootEye : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickActorChf8ActionController* _ActionCtrl_k__BackingField; // 0x168
    chainsaw::GimmickActorChf8HeadUpdater* _Head_k__BackingField; // 0x170
    chainsaw::GimmickActorChf8FootEyeUpdater__* _FootEyes_k__BackingField; // 0x178
}; // Size: 0x180
#pragma pack(pop)
