#pragma once
#include ".\NpcCommonParameterUnit.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::NpcCommonParameterEmote : public chainsaw::NpcCommonParameterUnit {
public:
    class LookAtParam : public via::clr::ManagedObject {
    public:
        float _FollowDistance; // 0x10
    }; // Size: 0x14

    class ContactParam : public via::clr::ManagedObject {
    public:
        float _Time; // 0x10
        float _Distance; // 0x14
        float _AngleDeg; // 0x18
    }; // Size: 0x1c

    chainsaw::NpcCommonParameterEmote::LookAtParam* _LookAt; // 0x20
    chainsaw::NpcCommonParameterEmote::ContactParam* _Contact; // 0x28
}; // Size: 0x30
#pragma pack(pop)
