#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class via::GameObject;
class chainsaw::GmOptionMirageMoveObject;
class System::Collections::Generic::List_1_chainsaw::GmMirageMoveObject::AttachmentSet_;
#pragma pack(push, 1)
class chainsaw::GmMirageMoveObject : public chainsaw::GmBase {
public:
    class AttachmentSet : public via::clr::ManagedObject {
    public:
        via::GameObjectRef Object; // 0x10
    }; // Size: 0x40

    class AttachmentSet__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Rno_k__BackingField; // 0x80
    int32_t _Routine; // 0x84
    via::GameObject* _MoveObj; // 0x88
    via::vec3 _PosInit; // 0x90
    char pad_ac[0x4];
    System::Collections::Generic::List_1_chainsaw::GmMirageMoveObject::AttachmentSet_* _AttachmentObjList; // 0xb0
    char pad_b8[0x8];
}; // Size: 0xc0
#pragma pack(pop)
