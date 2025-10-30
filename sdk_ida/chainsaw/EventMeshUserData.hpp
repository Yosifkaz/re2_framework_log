#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_via::GameObjectRef_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventCharaParts_;
#pragma pack(push, 1)
class chainsaw::EventMeshUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_via::GameObjectRef_* _VisibleMeshList; // 0x20
    System::Collections::Generic::List_1_chainsaw::TimelineEventCharaParts_* _CharaPartsList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
