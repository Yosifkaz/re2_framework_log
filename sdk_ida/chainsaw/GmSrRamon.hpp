#pragma once
#include ".\GmShootObjContext.hpp"
#include ".\GimmickContext.hpp"
class chainsaw::ContextID;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GmSrRamon : public chainsaw::GmShootObjContext {
public:
    class SrRamonData : public chainsaw::GimmickContext::AccessoryData {
    public:
        chainsaw::ContextID* ID; // 0x10
        bool IsBroken; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    via::motion::Motion* _Mot; // 0x100
}; // Size: 0x108
#pragma pack(pop)
