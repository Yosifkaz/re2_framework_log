#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::GmWindow;
class chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings;
class chainsaw::GmLeaningLadder;
class System::Int32___;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::character::ch1c0z0::Ch1c0z0SiegeGl18160960559508933970;
class chainsaw::GmUprightLadder;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext : public chainsaw::AppObjectBase {
public:
    class GimmickInfo : public via::clr::ManagedObject {
    public:
        via::vec3 _TargetPos_k__BackingField; // 0x10
    }; // Size: 0x2c

    class WindowGimmickInfo : public chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext::GimmickInfo {
    public:
    }; // Size: 0x2c

    class WindowGimmickInfo__ {
    }; // Size: 0x0

    class LadderGimmickInfo : public chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext::GimmickInfo {
    public:
    }; // Size: 0x2c

    class LadderGimmickInfo__ {
    }; // Size: 0x0

    class UprightLadderGimmickInfo : public chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext::GimmickInfo {
    public:
    }; // Size: 0x2c

    class UprightLadderGimmickInfo__ {
    }; // Size: 0x0

    class GimmickInfo__ {
    }; // Size: 0x0

    class GimmickKind__ {
    }; // Size: 0x0

    class GimmickKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings* _Settings_k__BackingField; // 0x10
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext::WindowGimmickInfo__* _WindowGimmickList_k__BackingField; // 0x18
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext::LadderGimmickInfo__* _LadderGimmickList_k__BackingField; // 0x20
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext::UprightLadderGimmickInfo__* _UprightLadderGimmickList_k__BackingField; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::character::ch1c0z0::Ch1c0z0SiegeGl18160960559508933970* _GimmickDictionary_k__BackingField; // 0x30
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext::GimmickInfo__* _GimmickList_k__BackingField; // 0x38
    int32_t _GimmickCount_k__BackingField; // 0x40
    int32_t _CurrentCapacity_k__BackingField; // 0x44
    int32_t _CurrentPopulation_k__BackingField; // 0x48
    char pad_4c[0x4];
    System::Int32__* _CurrentAreaPopulation_k__BackingField; // 0x50
    int32_t Random; // 0x58
    char pad_5c[0x4];
    System::Int32___* DistanceTable; // 0x60
}; // Size: 0x68
#pragma pack(pop)
