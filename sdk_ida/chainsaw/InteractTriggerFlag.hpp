#pragma once
#include ".\InteractTrigger.hpp"
class System::String;
class Param;
class System::Type;
#pragma pack(push, 1)
class chainsaw::InteractTriggerFlag : public chainsaw::InteractTrigger {
public:
    class WorkFlag : public chainsaw::InteractTrigger::Work {
    public:
        chainsaw::CheckFlagSettings::Param* _CkParam_k__BackingField; // 0x20
    }; // Size: 0x28

    class WorkFlag__ {
    }; // Size: 0x0

    int32_t _Type_k__BackingField; // 0x70
    char pad_74[0x4];
    System::Type* _WorkType_k__BackingField; // 0x78
    System::String* TargetCheckFlag; // 0x80
    chainsaw::InteractTriggerFlag::WorkFlag* _Work; // 0x88
}; // Size: 0x90
#pragma pack(pop)
