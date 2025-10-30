#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\Range.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::AIMapEffectorApplier;
#pragma pack(push, 1)
class chainsaw::GimmickSubCannonAIMapEff : public chainsaw::AppBehaviorBase {
public:
    class EffectorUnit : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef EffectorObj; // 0x10
    }; // Size: 0x40

    class EffectorUnit__ {
    }; // Size: 0x0

    chainsaw::GimmickSubCannonAIMapEff::EffectorUnit__* Units; // 0x50
    chainsaw::AIMapEffectorApplier* _Applier; // 0x58
}; // Size: 0x60
#pragma pack(pop)
