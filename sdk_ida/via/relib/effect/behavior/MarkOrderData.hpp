#pragma once
#include "..\..\..\clr\ManagedObject.hpp"
class System::String;
class via::relib::effect::behavior::MarkSystem::ReLibMarkSystemData;
#pragma pack(push, 1)
class via::relib::effect::behavior::MarkOrderData : public via::clr::ManagedObject {
public:
    System::String* Comment; // 0x10
    uint32_t MarkSystemAssetID; // 0x18
    char pad_1c[0x4];
    via::relib::effect::behavior::MarkSystem::ReLibMarkSystemData* MarkSystemAsset; // 0x20
}; // Size: 0x28
#pragma pack(pop)
