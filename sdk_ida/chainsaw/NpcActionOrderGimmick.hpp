#pragma once
#include "..\via\vec3.hpp"
#include ".\NpcActionOrderBase.hpp"
class chainsaw::ContextID;
class System::String;
#pragma pack(push, 1)
class chainsaw::NpcActionOrderGimmick : public chainsaw::NpcActionOrderBase {
public:
    chainsaw::ContextID* _ContextID; // 0x30
    System::String* _InteractKey; // 0x38
    via::vec3 _TargetPosition; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
