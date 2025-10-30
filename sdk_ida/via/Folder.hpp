#pragma once
#include "clr\ManagedObject.hpp"
class via::Folder;
class via::Transform;
class System::Collections::Generic::IEnumerator_1_via::Folder_;
class System::Collections::Generic::IEnumerator_1_via::Transform_;
#pragma pack(push, 1)
class via::Folder : public via::clr::ManagedObject {
public:
    class _getAllSubFolders_d__0 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::Folder* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::Folder* __4__this; // 0x28
        via::Folder* _child_5__2; // 0x30
        System::Collections::Generic::IEnumerator_1_via::Folder_* __7__wrap2; // 0x38
    }; // Size: 0x40

    class _get_Children_d__2 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::Transform* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::Folder* __4__this; // 0x28
        System::Collections::Generic::IEnumerator_1_via::Transform_* __7__wrap1; // 0x30
        via::Transform* _child_5__3; // 0x38
        via::Folder* _folder_5__4; // 0x40
    }; // Size: 0x48

    class _get_Folders_d__4 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::Folder* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::Folder* __4__this; // 0x28
        via::Folder* _child_5__2; // 0x30
    }; // Size: 0x38

    char pad_10[0x260];
}; // Size: 0x270
#pragma pack(pop)
