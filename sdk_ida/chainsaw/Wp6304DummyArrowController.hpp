#pragma once
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::Wp6304DummyArrow;
class chainsaw::Gun;
#pragma pack(push, 1)
class chainsaw::Wp6304DummyArrowController : public chainsaw::AppBehaviorBase {
public:
    via::GameObject* _ParentPlayerObject; // 0x50
    chainsaw::Gun* _Gun; // 0x58
    chainsaw::Wp6304DummyArrow* _Wp6304DummyArrow; // 0x60
    bool _bRequestView; // 0x68
    bool _bPreView; // 0x69
    bool _bPlayerParent; // 0x6a
    bool _bPrePlayerParent; // 0x6b
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
