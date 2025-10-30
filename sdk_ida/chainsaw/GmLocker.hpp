#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmOptionLocker;
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::ContextID;
class chainsaw::DropItemContext;
class chainsaw::PlayerBaseContext;
class System::String;
class chainsaw::DropItem;
class chainsaw::GmLocker;
class chainsaw::MotionJackSupplier;
class via::GameObject;
class via::physics::Colliders;
class chainsaw::PortrayalSettings;
class chainsaw::GmDialLock__;
class chainsaw::GmKeyHole__;
class via::Joint;
class chainsaw::GmOptionGenerateDropItem;
class System::Collections::Generic::List_1_chainsaw::GmLocker::GeneratedItem_;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmLocker : public chainsaw::GmOMUnitBase {
public:
    class GeneratedItem : public chainsaw::AppObjectBase {
    public:
        chainsaw::DropItemContext* Context; // 0x10
        chainsaw::DropItem* Item; // 0x18
    }; // Size: 0x20

    class GeneratedItem__ {
    }; // Size: 0x0

    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLocker* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::PlayerBaseContext* context; // 0x20
    }; // Size: 0x28

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsLow; // 0x90
    bool _UseNullOffset; // 0x91
    char pad_92[0x2];
    int32_t _DropType; // 0x94
    int32_t _Routine; // 0x98
    int32_t _Rno0; // 0x9c
    via::physics::Colliders* _Cols; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::GmDialLock__* _DialLocks; // 0xb8
    chainsaw::GmKeyHole__* _KeyHoles; // 0xc0
    via::GameObject* _TurnTo; // 0xc8
    via::Joint* _ItemJoint; // 0xd0
    via::Joint* _ItemDisplayJoint; // 0xd8
    via::GameObject* _ItemIconPos; // 0xe0
    chainsaw::GmOptionLocker* _OptionLocker; // 0xe8
    chainsaw::GmOptionGenerateDropItem* _OptionGenerateItem; // 0xf0
    float _InteractRange; // 0xf8
    char pad_fc[0x4];
    System::Collections::Generic::List_1_chainsaw::DropItem_* _DropItems; // 0x100
    System::Collections::Generic::List_1_chainsaw::GmLocker::GeneratedItem_* _Generated; // 0x108
    bool _UseAutoWalk; // 0x110
    char pad_111[0x7];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x118
    System::String* _MapName; // 0x120
    bool _DropItemFalldown_k__BackingField; // 0x128
    char pad_129[0x7];
}; // Size: 0x130
#pragma pack(pop)
