#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::navigation::AIMapEffector;
class System::Collections::Generic::Dictionary_2_via::navigation::AIMapEffector_chainsaw::AIMapEffectorForStrate14250529827798789830;
#pragma pack(push, 1)
class chainsaw::AIMapEffectorForStrategyPoint : public chainsaw::AppBehaviorBase {
public:
    class ExtraLinkInfo : public chainsaw::AppObjectBase {
    public:
        via::navigation::AIMapEffector* _ToEffector_k__BackingField; // 0x10
        uint64_t _Attribute_k__BackingField; // 0x18
        bool _IsOneWay_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class ExtraLinkInfo__ {
    }; // Size: 0x0

    class ExtraLinkInfo____ {
    }; // Size: 0x0

    via::navigation::AIMapEffector* _AIMapEffector; // 0x50
    System::Collections::Generic::Dictionary_2_via::navigation::AIMapEffector_chainsaw::AIMapEffectorForStrate14250529827798789830* _ExtraLinkInfoTable; // 0x58
    chainsaw::AIMapEffectorForStrategyPoint::ExtraLinkInfo__* _ExtraLinkInfoArray; // 0x60
}; // Size: 0x68
#pragma pack(pop)
