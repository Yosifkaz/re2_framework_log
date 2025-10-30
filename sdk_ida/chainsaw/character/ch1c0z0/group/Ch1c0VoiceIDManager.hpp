#pragma once
#include "..\..\..\AppObjectBase.hpp"
class System::Int32__;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::character::ch1c0z0::VoiceID_;
class chainsaw::Ch1c0HeadPartsVoiceNumUserdata;
class System::Collections::Generic::Dictionary_2_chainsaw::character::ch1c0z0::HeadPartsID_chainsaw::character::ch670370021720421360;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::Ch1c0VoiceIDManager : public chainsaw::AppObjectBase {
public:
    class ShuffleTableGenerator : public chainsaw::AppObjectBase {
    public:
        System::Int32__* _Table; // 0x10
        int32_t _Iterator; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class ShuffleTableGenerator__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::character::ch1c0z0::VoiceID_* _AssignedTable_k__BackingField; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::character::ch1c0z0::HeadPartsID_chainsaw::character::ch670370021720421360* _IDGeneratorDict_k__BackingField; // 0x18
    chainsaw::Ch1c0HeadPartsVoiceNumUserdata* _HeadPartsVoiceNumData_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
