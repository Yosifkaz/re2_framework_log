#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::AIMapLocationInfoUserData::StageInfo_;
#pragma pack(push, 1)
class chainsaw::AIMapLocationInfoUserData : public chainsaw::AppUserdataBase {
public:
    class StageInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _LocID; // 0x10
        char pad_14[0x4];
        System::String* _StageName; // 0x18
        int32_t _StageID; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class StageInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::AIMapLocationInfoUserData::StageInfo_* _RelatedStages; // 0x20
}; // Size: 0x28
#pragma pack(pop)
