#pragma once
#include ".\EffectZoneBase.hpp"
class System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_;
class System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup_;
#pragma pack(push, 1)
class via::effect::script::EffectEmitZone : public via::effect::script::EffectZoneBase {
public:
    class __c {
    }; // Size: 0x0

    char pad_51[0x7];
    System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup_* Groups; // 0x58
    System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_* _Emitters; // 0x60
    System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_* _OnTriggerEmitters; // 0x68
    System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_* _OffTriggerEmitters; // 0x70
    System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_* _DisableEmitters; // 0x78
    System::Collections::Generic::List_1_via::effect::script::EffectEmitZoneGroup::EmitterInfo_* _LeaveEmitters; // 0x80
}; // Size: 0x88
#pragma pack(pop)
