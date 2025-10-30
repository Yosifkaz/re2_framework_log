#pragma once
#include "..\..\System\Enum.hpp"
#include "..\AppBehaviorBase.hpp"
#include "..\AppObjectBase.hpp"
class chainsaw::HitController;
class System::Single__;
class via::effect::script::ObjectEffectManager;
class via::motion::Motion;
class via::motion::Chain;
class chainsaw::ch4faz0Lively::Ch4faz0LivelyUserdata;
class via::render::Mesh;
class via::effect::script::CreatedEffectContainer;
class via::render::VolumeOccludee;
class chainsaw::character::ch4fa::VanishController;
class System::Collections::Generic::List_1_chainsaw::Ch4faHeadUpdaterBase_;
#pragma pack(push, 1)
class chainsaw::ch4faz0Lively::Ch4faz0Lively : public chainsaw::AppBehaviorBase {
public:
    class Timer : public chainsaw::AppObjectBase {
    public:
        System::Single__* Timers; // 0x10
    }; // Size: 0x18

    class TimerType__ {
    }; // Size: 0x0

    class TimerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ch4faz0Lively::Ch4faz0LivelyUserdata* _UserData; // 0x50
    via::motion::Motion* _Motion; // 0x58
    via::render::Mesh* _Mesh; // 0x60
    via::motion::Chain* _Chain; // 0x68
    via::effect::script::ObjectEffectManager* _ObjectEffectManager; // 0x70
    chainsaw::HitController* _HitController; // 0x78
    via::render::VolumeOccludee* _VolumeOccludee; // 0x80
    bool _IsBattleCheck; // 0x88
    char pad_89[0x7];
    chainsaw::character::ch4fa::VanishController* _VanishController; // 0x90
    bool _IsFading; // 0x98
    bool _RequestSetDraw; // 0x99
    char pad_9a[0x2];
    float _RequestSetDrawTimer; // 0x9c
    bool _RequestSetDrawFlag; // 0xa0
    char pad_a1[0x7];
    via::effect::script::CreatedEffectContainer* _AppearEffect; // 0xa8
    via::effect::script::CreatedEffectContainer* _DisappearEffect; // 0xb0
    via::effect::script::CreatedEffectContainer* _DamageDisappearEffect; // 0xb8
    bool _IsAppear; // 0xc0
    bool _IsVisible; // 0xc1
    bool _IsEnableHit; // 0xc2
    bool _IsHit; // 0xc3
    bool _IsCheckAppearInitialize; // 0xc4
    char pad_c5[0x3];
    chainsaw::ch4faz0Lively::Ch4faz0Lively::Timer* _Timer; // 0xc8
    System::Collections::Generic::List_1_chainsaw::Ch4faHeadUpdaterBase_* _Ch4faHeadUpdaterList; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
