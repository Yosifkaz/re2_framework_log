#pragma once
#include "..\..\..\..\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_via::relib::effect::behavior::MarkSystem::StampOrder_;
class System::String;
class System::Collections::Generic::List_1_via::relib::effect::behavior::MarkSystem::DecalOrder_;
#pragma pack(push, 1)
class via::relib::effect::behavior::MarkSystem::MarkOrder : public via::clr::ManagedObject {
public:
    uint32_t ID; // 0x10
    char pad_14[0x4];
    System::String* Comment; // 0x18
    System::Collections::Generic::List_1_via::relib::effect::behavior::MarkSystem::StampOrder_* StampOrderData; // 0x20
    System::Collections::Generic::List_1_via::relib::effect::behavior::MarkSystem::DecalOrder_* DecalOrderData; // 0x28
}; // Size: 0x30
#pragma pack(pop)
