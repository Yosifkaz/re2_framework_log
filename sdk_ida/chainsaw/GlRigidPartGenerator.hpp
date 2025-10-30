#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\GlRigidGenerateBase.hpp"
class chainsaw::GlFlyRigid;
class via::GameObject;
class chainsaw::GmWoodBoxUserdataBase;
class System::Collections::Generic::List_1_chainsaw::GlRigidPartGenerator::FlyRigid_;
#pragma pack(push, 1)
class chainsaw::GlRigidPartGenerator : public chainsaw::GlRigidGenerateBase {
public:
    class FlyRigid : public via::clr::ManagedObject {
    public:
        chainsaw::GlFlyRigid* glFlyRigid; // 0x10
        via::GameObject* obj; // 0x18
    }; // Size: 0x20

    class FlyRigid__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::GlRigidPartGenerator::FlyRigid_* _FlyRigids; // 0xc0
    chainsaw::GmWoodBoxUserdataBase* _Data; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
