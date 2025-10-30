#pragma once
#include "..\ch4fa\Ch4faAreaBase.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::VariableColliderShape;
#pragma pack(push, 1)
class chainsaw::character::ch4faz0::Ch4faz0AmbushArea : public chainsaw::character::ch4fa::Ch4faAreaBase {
public:
    class Area : public chainsaw::character::ch4fa::Ch4faAreaBase::AreaBase {
    public:
        class AmbushAreaData : public chainsaw::AppObjectBase {
        public:
            bool _IsAlreadyOccurred_k__BackingField; // 0x10
            char pad_11[0x7];
            chainsaw::VariableColliderShape* _AmbushWatchArea; // 0x18
            int32_t _AmbushType; // 0x20
            char pad_24[0x4];
            chainsaw::VariableColliderShape* _AppearanceArea; // 0x28
        }; // Size: 0x30

        class AmbushAreaData__ {
        }; // Size: 0x0

        chainsaw::character::ch4faz0::Ch4faz0AmbushArea::Area::AmbushAreaData__* _Datas; // 0x10
    }; // Size: 0x18

    class Area__ {
    }; // Size: 0x0

    chainsaw::character::ch4faz0::Ch4faz0AmbushArea::Area__* _Areas; // 0x50
}; // Size: 0x58
#pragma pack(pop)
