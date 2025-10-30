#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\Color.hpp"
class System::String;
class System::Collections::Generic::List_1_app::LabelData_;
class System::Collections::Generic::List_1_System::String_;
#pragma pack(push, 1)
class app::LabelData : public via::clr::ManagedObject {
public:
    System::String* Name; // 0x10
    via::Color Color; // 0x18
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
