#pragma once
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::CharacterFatalRange : public via::clr::ManagedObject {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        float _Range; // 0x10
        bool _IsEnableUniqueHeightRange; // 0x14
        char pad_15[0x3];
        via::Range _UniqueHeightRange; // 0x18
        char pad_30[0x8];
    }; // Size: 0x38

    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterFatalRange::Data* _Knife; // 0x10
    chainsaw::CharacterFatalRange::Data* _Kick; // 0x18
    chainsaw::CharacterFatalRange::Data* _RoundKick; // 0x20
    chainsaw::CharacterFatalRange::Data* _Notice; // 0x28
    chainsaw::CharacterFatalRange::Data* _StealthKill; // 0x30
    via::Range _HeightRange; // 0x38
}; // Size: 0x50
#pragma pack(pop)
