#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Ch6CommonBodyUpdater;
class chainsaw::Ch6CommonDummyObject;
#pragma pack(push, 1)
class chainsaw::Ch6CommonDummyObjectController : public chainsaw::AppBehaviorBase {
public:
    bool _ViewChange; // 0x50
    char pad_51[0x7];
    chainsaw::Ch6CommonBodyUpdater* _BodyUpdater; // 0x58
    chainsaw::Ch6CommonDummyObject* _Ch6CommonDummyObject; // 0x60
    bool _bRequestView; // 0x68
    bool _bPreView; // 0x69
    char pad_6a[0x6];
}; // Size: 0x70
#pragma pack(pop)
