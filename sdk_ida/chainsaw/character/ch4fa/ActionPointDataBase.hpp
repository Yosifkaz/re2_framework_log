#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::Ch4faBodyUpdaterBase;
class via::GameObject;
class chainsaw::character::ch4fa::ActionPointDataBase__;
class chainsaw::Ch4faHeadUpdaterBase;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::ActionPointDataBase : public chainsaw::AppObjectBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class ExecType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ExecType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _Owner_k__BackingField; // 0x10
    bool _ActionReady_k__BackingField; // 0x18
    bool _ActionStarted_k__BackingField; // 0x19
    bool _ActionEnd_k__BackingField; // 0x1a
    bool _AllActionEnd_k__BackingField; // 0x1b
    float _Timer_k__BackingField; // 0x1c
    int32_t _PhantomNum_k__BackingField; // 0x20
    int32_t _TargetType; // 0x24
    int32_t _TargetPhantomIndex; // 0x28
    int32_t _ExecType; // 0x2c
    float _DelayTime; // 0x30
    char pad_34[0x4];
    chainsaw::character::ch4fa::ActionPointDataBase__* _DataList; // 0x38
    chainsaw::Ch4faHeadUpdaterBase* _HeadUpdater; // 0x40
    chainsaw::Ch4faBodyUpdaterBase* _BodyUpdater; // 0x48
}; // Size: 0x50
#pragma pack(pop)
