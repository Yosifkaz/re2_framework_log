#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch1b7z0PointBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_via::vec3_;
class chainsaw::NameHash;
class System::Collections::Generic::List_1_via::GameObjectRef_;
class System::Collections::Generic::List_1_chainsaw::Ch1b7z0NaviCutMoveCheck::NaviCutEffectorInfo_;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0NaviCutMoveCheck : public chainsaw::Ch1b7z0PointBase {
public:
    class NaviCutEffectorInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _cutRunState; // 0x10
        int32_t _cutPlLR; // 0x14
        System::Collections::Generic::List_1_via::GameObjectRef_* _NaviCutList; // 0x18
    }; // Size: 0x20

    class NaviCutEffectorInfo__ {
    }; // Size: 0x0

    class NaviCutLineClass : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_via::vec3_* _PointList; // 0x10
        System::Collections::Generic::List_1_chainsaw::Ch1b7z0NaviCutMoveCheck::NaviCutEffectorInfo_* _NaviCutMoveList; // 0x18
    }; // Size: 0x20

    class NaviCutRunState__ {
    }; // Size: 0x0

    class NaviCutPlayerLRSet__ {
    }; // Size: 0x0

    class NaviCutRunState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NaviCutPlayerLRSet : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::NameHash* _Name; // 0xb0
    bool _UpdateFlag; // 0xb8
    char pad_b9[0x7];
}; // Size: 0xc0
#pragma pack(pop)
