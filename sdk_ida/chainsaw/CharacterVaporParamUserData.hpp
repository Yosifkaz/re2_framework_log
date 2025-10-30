#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterVaporParam;
#pragma pack(push, 1)
class chainsaw::CharacterVaporParamUserData : public chainsaw::AppUserdataBase {
public:
    class CharacterVaporParamPair : public via::clr::ManagedObject {
    public:
        int32_t State; // 0x10
        char pad_14[0x4];
        chainsaw::CharacterVaporParam* Param; // 0x18
    }; // Size: 0x20

    class CharacterVaporParamPair__ {
    }; // Size: 0x0

    chainsaw::CharacterVaporParamUserData::CharacterVaporParamPair__* _CharacterVaporParamList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
