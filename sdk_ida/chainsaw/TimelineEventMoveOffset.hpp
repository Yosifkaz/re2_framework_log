#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_via::GameObjectRef_;
#pragma pack(push, 1)
class chainsaw::TimelineEventMoveOffset : public chainsaw::AppBehaviorBase {
public:
    System::Collections::Generic::List_1_via::GameObjectRef_* _GameObjectList; // 0x50
    char pad_58[0x8];
    via::vec3 _Offset; // 0x60
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
