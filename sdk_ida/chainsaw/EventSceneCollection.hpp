#pragma once
#include ".\AppEventBehaviorBase.hpp"
class System::String;
class System::Collections::Generic::List_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::EventSceneCollection : public chainsaw::AppEventBehaviorBase {
public:
    System::String* _CatalogName; // 0x50
    uint32_t _CatalogNameHash; // 0x58
    char pad_5c[0x4];
    System::Collections::Generic::List_1_System::Int32_* _RegisteredIDList; // 0x60
}; // Size: 0x68
#pragma pack(pop)
