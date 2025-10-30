#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionMirageMoveWall;
class chainsaw::Timer;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::GmMirageMoveWall::MoveSet_;
#pragma pack(push, 1)
class chainsaw::GmMirageMoveWall : public chainsaw::GmBase {
public:
    class MoveSet : public via::clr::ManagedObject {
    public:
        via::GameObjectRef Object; // 0x10
    }; // Size: 0x40

    class MoveSet__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class MoveType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Rno_k__BackingField; // 0x80
    int32_t _Routine; // 0x84
    via::GameObject* _MoveObj; // 0x88
    chainsaw::GmOptionMirageMoveWall* _Option; // 0x90
    char pad_98[0x8];
    via::vec3 _PosStart; // 0xa0
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
