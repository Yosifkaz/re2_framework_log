#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::GeneralFlagUserData;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::GeneralFlagHub::Flag_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GeneralFlagHub::Flag_;
#pragma pack(push, 1)
class chainsaw::GeneralFlagHub : public chainsaw::AppObjectBase {
public:
    class Flag : public chainsaw::AppObjectBase {
    public:
        System::String* _Name_k__BackingField; // 0x10
        bool _Value_k__BackingField; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class Flag__ {
    }; // Size: 0x0

    chainsaw::GeneralFlagUserData* _UserData; // 0x10
    chainsaw::GeneralFlagHub::Flag__* _Flags; // 0x18
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::GeneralFlagHub::Flag_* _FlagsDictionaryByGuid; // 0x20
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GeneralFlagHub::Flag_* _FlagsDictionaryByNameHash; // 0x28
}; // Size: 0x30
#pragma pack(pop)
