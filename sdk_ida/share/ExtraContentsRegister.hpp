#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class share::ExtraContentsRegister : public share::AppBehaviorBase {
public:
    chainsaw::NameHash* _ContentsHash; // 0x50
}; // Size: 0x58
#pragma pack(pop)
