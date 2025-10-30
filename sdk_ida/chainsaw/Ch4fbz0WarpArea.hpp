#pragma once
#include ".\Ch4fbz0AreaBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class chainsaw::NameHash;
class chainsaw::GimmickContext;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0WarpArea : public chainsaw::Ch4fbz0AreaBase {
public:
    class Area : public chainsaw::Ch4fbz0AreaBase::AreaBase {
    public:
        class PositionInfo : public chainsaw::Ch4fbz0AreaBase::PositionInfo {
        }; // Size: 0x40

        class Point : public chainsaw::AppObjectBase {
        public:
            bool _Enabled; // 0x10
            char pad_11[0x7];
            chainsaw::Ch4fbz0WarpArea::Area::PositionInfo* _AttackPosition; // 0x18
            chainsaw::Ch4fbz0WarpArea::Area::PositionInfo* _WarpPosition; // 0x20
            int32_t _StageID; // 0x28
            float _AttackRange; // 0x2c
            chainsaw::ContextID* _LidGimmickContextID; // 0x30
            float _GimmickGroundHeight; // 0x38
            int32_t _Pattern; // 0x3c
        }; // Size: 0x40

        class Point__ {
        }; // Size: 0x0

        chainsaw::NameHash* _AreaName; // 0x20
        chainsaw::Ch4fbz0WarpArea::Area::Point__* _Points; // 0x28
        bool _CheckGimmickCondition; // 0x30
        char pad_31[0x7];
        chainsaw::ContextID* _GimmickButtonContextID; // 0x38
        chainsaw::ContextID* _GimmickShowerContextID; // 0x40
        chainsaw::GimmickContext* GimmickButtonContext; // 0x48
        chainsaw::GimmickContext* GimmickShowerContext; // 0x50
    }; // Size: 0x58

    class Area__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::Ch4fbz0WarpArea::Area__* _Areas; // 0x58
    bool _HighPriority; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
