#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::network::native::RebeMmsRulesetTeamProgressStatistics;
class via::network::native::RebeMmsRulesetProgressStatistics;
#pragma pack(push, 1)
class via::network::native::RebeMmsRulesetProgressStatistics : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_TeamProgressStatistics : public via::clr::ManagedObject {
    public:
        class _Ge1167128170295758282 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::native::RebeMmsRulesetTeamProgressStatistics* __2__current; // 0x18
            via::network::native::RebeMmsRulesetProgressStatistics::WrappedArrayContainer_TeamProgressStatistics* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::native::RebeMmsRulesetProgressStatistics* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)
