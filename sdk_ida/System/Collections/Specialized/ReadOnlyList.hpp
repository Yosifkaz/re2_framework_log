#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class System::Collections::IList;
#pragma pack(push, 1)
class System::Collections::Specialized::ReadOnlyList : public via::clr::ManagedObject {
public:
    System::Collections::IList* _list; // 0x10
}; // Size: 0x18
#pragma pack(pop)
