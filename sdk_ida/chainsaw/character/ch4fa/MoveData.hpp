#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::MoveData : public chainsaw::AppObjectBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        class ParamType__ {
        }; // Size: 0x0

        class ParamType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::NameHash* _KeyNameHash; // 0x10
        int32_t _Type; // 0x18
        float _Timer; // 0x1c
    }; // Size: 0x20

    class Unit__ {
    }; // Size: 0x0

    chainsaw::character::ch4fa::MoveData::Unit* _ImmediatelyAfterAttackHit; // 0x10
    chainsaw::character::ch4fa::MoveData::Unit* _AfterAttackHit; // 0x18
}; // Size: 0x20
#pragma pack(pop)
