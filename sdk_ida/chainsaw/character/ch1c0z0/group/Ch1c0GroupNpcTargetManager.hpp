#pragma once
#include "..\..\..\..\System\Nullable_1_via\vec3_.hpp"
#include "..\..\..\AppObjectBase.hpp"
class System::Action;
class chainsaw::PartnerBaseContext;
class System::Collections::Generic::List_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::Ch1c0GroupNpcTargetManager : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::PartnerBaseContext* _TargetContext_k__BackingField; // 0x10
    int32_t _TargetType_k__BackingField; // 0x18
    bool _TargetKidnapping_k__BackingField; // 0x1c
    char pad_1d[0x3];
    System::Nullable_1_via::vec3_ _EscapePoint_k__BackingField; // 0x20
    char pad_5c[0x4];
    System::Action* OnReturn; // 0x60
    char pad_68[0x8];
}; // Size: 0x70
#pragma pack(pop)
