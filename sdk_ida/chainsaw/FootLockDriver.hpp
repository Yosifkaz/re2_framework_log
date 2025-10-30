#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class via::motion::Motion;
class chainsaw::FootLockDriverUserData;
class System::Collections::Generic::List_1_System::Boolean_;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::List_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::FootLockDriver : public chainsaw::AppObjectBase {
public:
    chainsaw::FootLockDriverUserData* _UserData_k__BackingField; // 0x10
    bool _IsSetuped_k__BackingField; // 0x18
    bool _IsEnabled_k__BackingField; // 0x19
    char pad_1a[0x6];
    System::Collections::Generic::List_1_System::Boolean_* _FootLockStateList_k__BackingField; // 0x20
    via::GameObject* _Owner; // 0x28
    via::motion::Motion* _Motion; // 0x30
    System::Collections::Generic::List_1_System::UInt32_* _FootHashList; // 0x38
    System::Collections::Generic::List_1_via::vec3_* _FootPosList; // 0x40
    System::Collections::Generic::List_1_via::vec3_* _PrevFootPosList; // 0x48
    System::Collections::Generic::List_1_via::vec3_* _FootSpeedList; // 0x50
    char pad_58[0x8];
    via::vec3 _CurrentRootMotionPos; // 0x60
    char pad_7c[0x4];
    via::vec3 _RootPos; // 0x80
    char pad_9c[0x10];
}; // Size: 0xac
#pragma pack(pop)
