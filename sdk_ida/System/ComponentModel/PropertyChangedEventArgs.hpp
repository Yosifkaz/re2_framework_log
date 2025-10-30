#pragma once
#include "..\EventArgs.hpp"
class System::String;
#pragma pack(push, 1)
class System::ComponentModel::PropertyChangedEventArgs : public System::EventArgs {
public:
    System::String* _propertyName; // 0x10
}; // Size: 0x18
#pragma pack(pop)
