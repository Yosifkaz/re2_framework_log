#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class chainsaw::Timer;
class chainsaw::CharacterContext;
class chainsaw::CharacterHeadUpdater;
class chainsaw::PlayerSensorParamUserData;
class chainsaw::HateController;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::PlayerSensorUnit::FoundInfo_;
class System::Func_2_via::GameObject_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::PlayerSensorUnit : public chainsaw::AppObjectBase {
public:
    class FoundInfo : public via::clr::ManagedObject {
    public:
        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrentState_k__BackingField; // 0x10
        char pad_14[0x4];
        via::GameObject* _Target_k__BackingField; // 0x18
        chainsaw::CharacterContext* _CharacterContext_k__BackingField; // 0x20
        chainsaw::Timer* _Timer; // 0x28
    }; // Size: 0x30

    class FoundInfo__ {
    }; // Size: 0x0

    chainsaw::CharacterHeadUpdater* _Owner_k__BackingField; // 0x10
    chainsaw::PlayerSensorParamUserData* _ParamUserData_k__BackingField; // 0x18
    chainsaw::HateController* _HateController_k__BackingField; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::PlayerSensorUnit::FoundInfo_* _FoundInfoDict; // 0x28
    System::Func_2_via::GameObject_System::Boolean_* _CheckFind; // 0x30
}; // Size: 0x38
#pragma pack(pop)
