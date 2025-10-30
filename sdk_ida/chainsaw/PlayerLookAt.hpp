#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterLookAt.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::LookAtRequest;
#pragma pack(push, 1)
class chainsaw::PlayerLookAt : public chainsaw::CharacterLookAt {
public:
    class LookAtParamType__ {
    }; // Size: 0x0

    class LookAtParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerHeadUpdater* HeadUpdater; // 0x88
    chainsaw::LookAtRequest* _LookAtRequest; // 0x90
}; // Size: 0x98
#pragma pack(pop)
