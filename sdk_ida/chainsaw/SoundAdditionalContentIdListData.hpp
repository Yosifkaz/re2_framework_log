#pragma once
#include "..\soundlib\SoundContainableUserData.hpp"
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::SoundAdditionalContentIdListData : public soundlib::SoundContainableUserData {
public:
    System::UInt32__* _AdditionalContentIdList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
