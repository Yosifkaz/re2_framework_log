#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ObserverTriggerResultBase : public via::clr::ManagedObject {
public:
    System::String* _TriggerName; // 0x10
    float _Value; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
