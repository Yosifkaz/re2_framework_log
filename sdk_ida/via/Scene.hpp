#pragma once
#include "clr\ManagedObject.hpp"
class System::Collections::Generic::IEnumerator_1_via::Folder_;
class via::Transform;
class via::Scene;
class via::Folder;
#pragma pack(push, 1)
class via::Scene : public via::clr::ManagedObject {
public:
    class _get_Children_d__1 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::Transform* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::Scene* __4__this; // 0x28
        via::Transform* _child_5__2; // 0x30
    }; // Size: 0x38

    class _get_Folders_d__3 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::Folder* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::Scene* __4__this; // 0x28
        via::Folder* _folder_5__2; // 0x30
        System::Collections::Generic::IEnumerator_1_via::Folder_* __7__wrap2; // 0x38
    }; // Size: 0x40

    char pad_10[0x180dc0];
}; // Size: 0x180dd0
#pragma pack(pop)
