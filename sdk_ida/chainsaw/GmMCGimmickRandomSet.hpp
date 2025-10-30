#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\Color.hpp"
#include ".\GmBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmMCGimmickRandomSet::Group_;
class System::String;
class chainsaw::ContextID;
class Coord;
#pragma pack(push, 1)
class chainsaw::GmMCGimmickRandomSet : public chainsaw::GmBase {
public:
    class Group : public via::clr::ManagedObject {
    public:
        System::String* _Name; // 0x10
        bool _IsStaticChange; // 0x18
        char pad_19[0x3];
        uint32_t _NowPatternNo; // 0x1c
        chainsaw::GmMCGimmickRandomSet::Pattern__* patterns; // 0x20
    }; // Size: 0x28

    class Group__ {
    }; // Size: 0x0

    class GimmickInfo : public via::clr::ManagedObject {
    public:
        chainsaw::ContextID* _ID; // 0x10
        chainsaw::GimmickUtillity::Coord* _JointOffset; // 0x18
        System::String* _Comment; // 0x20
    }; // Size: 0x28

    class GimmickInfo__ {
    }; // Size: 0x0

    class Pattern : public via::clr::ManagedObject {
    public:
        chainsaw::GmMCGimmickRandomSet::GimmickInfo__* patterns; // 0x10
    }; // Size: 0x18

    class Pattern__ {
    }; // Size: 0x0

    int32_t _DebugGroupNo; // 0x80
    int32_t _DebugPatternNo; // 0x84
    bool _DebugBonusItemActiveArea; // 0x88
    bool _DebugBonusItemActiveAreaNear; // 0x89
    char pad_8a[0x2];
    via::Color _DebugBonusItemActiveAreaColor; // 0x8c
    chainsaw::GmMCGimmickRandomSet::Pattern* _PatternTmp; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
