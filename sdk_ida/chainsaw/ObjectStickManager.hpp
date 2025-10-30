#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::ObjectStickManager::RequestInfo_;
class chainsaw::IObjectStick;
class System::Collections::Generic::List_1_System::ValueTuple_2_via::GameObject_chainsaw::IObjectStick__;
#pragma pack(push, 1)
class chainsaw::ObjectStickManager : public AppSingletonBase {
public:
    class RequestInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* _GameObject_k__BackingField; // 0x10
        uint32_t _BreakRootJointHash_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class RequestInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        chainsaw::ObjectStickManager::RequestInfo* request; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::IObjectStick* objectStick; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_System::ValueTuple_2_via::GameObject_chainsaw::IObjectStick__* ObjectStickList; // 0x10
    System::Collections::Generic::List_1_chainsaw::ObjectStickManager::RequestInfo_* Requests; // 0x18
    System::Collections::Generic::List_1_chainsaw::ObjectStickManager::RequestInfo_* OrderedRequests; // 0x20
}; // Size: 0x28
#pragma pack(pop)
