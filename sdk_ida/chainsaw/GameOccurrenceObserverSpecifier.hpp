#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::GameOccurrenceObserverSpecifier : public chainsaw::AppObjectBase {
public:
    class UserParamBase : public via::clr::ManagedObject {
    }; // Size: 0x10

    int32_t _Observer; // 0x10
    char pad_14[0x4];
    chainsaw::GameOccurrenceObserverSpecifier::UserParamBase* _UserParam; // 0x18
}; // Size: 0x20
#pragma pack(pop)
