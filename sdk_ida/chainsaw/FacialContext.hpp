#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::FacialSettings;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::FacialSettingsFaceDefinition_;
#pragma pack(push, 1)
class chainsaw::FacialContext : public chainsaw::AppObjectBase {
public:
    chainsaw::FacialSettings* _Settings; // 0x10
    int32_t _CurrentSectorIndex; // 0x18
    char pad_1c[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::FacialSettingsFaceDefinition_* _FaceDictionary; // 0x20
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::FacialSettingsFaceDefinition_* _ActionDictionary; // 0x28
}; // Size: 0x30
#pragma pack(pop)
