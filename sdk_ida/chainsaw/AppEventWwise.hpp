#pragma once
#include ".\AppEventObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::AppEventWwise : public chainsaw::AppEventObjectBase {
public:
    class TriggerId : public via::clr::ManagedObject {
    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
