#pragma once
#include "..\via\vec2.hpp"
#include "..\via\UserData.hpp"
#pragma pack(push, 1)
class chainsaw::StaffRollSettingUserData : public via::UserData {
public:
    float PlaySpeed; // 0x20
    char pad_24[0xc];
    via::vec2 Space_Company; // 0x30
    char pad_48[0x8];
    via::vec2 Space_SubOrganization; // 0x50
    char pad_68[0x8];
    via::vec2 Space_Name; // 0x70
    char pad_88[0x8];
    via::vec2 Space_Rights; // 0x90
    char pad_a8[0x10];
}; // Size: 0xb8
#pragma pack(pop)
