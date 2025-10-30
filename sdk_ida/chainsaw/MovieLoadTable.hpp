#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::StageID_;
class System::Collections::Generic::List_1_chainsaw::MovieLoadTable::LoadInfo_;
class System::Collections::Generic::List_1_chainsaw::MovieLoadTable::CharaInfo_;
#pragma pack(push, 1)
class chainsaw::MovieLoadTable : public chainsaw::AppUserdataBase {
public:
    class LoadInfo : public via::clr::ManagedObject {
    public:
        int32_t _MovieID; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::StageID_* _StageIDList; // 0x18
        System::Collections::Generic::List_1_chainsaw::MovieLoadTable::CharaInfo_* _CharaInfoList; // 0x20
        bool _IsGameOver; // 0x28
        bool _IsOccupiedPlayer; // 0x29
        char pad_2a[0x2];
        int32_t _HugAction; // 0x2c
        int32_t _DemoEndAction; // 0x30
        bool _IsChapterStart; // 0x34
        bool _IsChapterEnd; // 0x35
        bool _HasNextMovie; // 0x36
        bool _IsEnding; // 0x37
        bool _IsUseLookAtOnEnd; // 0x38
        char pad_39[0x7];
        chainsaw::MovieLoadTable::LookAtParam* _LookAtOnEndSetting; // 0x40
    }; // Size: 0x48

    class LoadInfo__ {
    }; // Size: 0x0

    class CharaInfo : public via::clr::ManagedObject {
    public:
        int32_t _KindID; // 0x10
        int32_t _StageID; // 0x14
        char pad_18[0x8];
        via::vec3 _Position; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class CharaInfo__ {
    }; // Size: 0x0

    class LookAtParam : public chainsaw::AppObjectBase {
    public:
        via::vec3 _LookAtPosition; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    System::Collections::Generic::List_1_chainsaw::MovieLoadTable::LoadInfo_* _LoadInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
