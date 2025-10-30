#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\Range.hpp"
#include ".\Ch4faAreaBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::VariableColliderShape;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::Ch4faAppearArea : public chainsaw::character::ch4fa::Ch4faAreaBase {
public:
    class Area : public chainsaw::character::ch4fa::Ch4faAreaBase::AreaBase {
    public:
        class SearchAppearInfo : public chainsaw::AppObjectBase {
        public:
            class HeadType__ {
            }; // Size: 0x0

            class HeadType : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            int32_t _Type_k__BackingField; // 0x10
            char pad_14[0xc];
            via::vec3 _NowPos_k__BackingField; // 0x20
            char pad_3c[0x4];
            via::vec3 _TargetPos_k__BackingField; // 0x40
            char pad_5c[0x4];
            via::vec3 _AppearPoint_k__BackingField; // 0x60
            char pad_7c[0x4];
            via::Range _BackAppearDistanceRange_k__BackingField; // 0x80
        }; // Size: 0x98

        chainsaw::VariableColliderShape* _TargetArea; // 0x10
        via::vec3__* _AppearPoints; // 0x18
        bool _UseRealForm; // 0x20
        bool _UsePhantom; // 0x21
        char pad_22[0x2];
        float _NearLength; // 0x24
        bool _IsFarLength; // 0x28
        char pad_29[0x3];
        float _FarLength; // 0x2c
        bool _IsRandomSelection; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class Area__ {
    }; // Size: 0x0

    chainsaw::character::ch4fa::Ch4faAppearArea::Area__* _Areas; // 0x50
}; // Size: 0x58
#pragma pack(pop)
