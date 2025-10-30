#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include ".\ArrayList.hpp"
class System::Collections::IEnumerator;
class System::Object;
class System::Collections::IList;
class System::Object__;
#pragma pack(push, 1)
class System::Collections::ArrayList : public via::clr::ManagedObject {
public:
    class IListWrapper : public System::Collections::ArrayList {
    public:
        class IListWrapperEnumWrapper : public via::clr::ManagedObject {
        public:
            System::Collections::IEnumerator* _en; // 0x10
            int32_t _remaining; // 0x18
            int32_t _initialStartIndex; // 0x1c
            int32_t _initialCount; // 0x20
            bool _firstCall; // 0x24
            char pad_25[0x3];
        }; // Size: 0x28

        System::Collections::IList* _list; // 0x20
    }; // Size: 0x28

    class SyncArrayList : public System::Collections::ArrayList {
    public:
        System::Collections::ArrayList* _list; // 0x20
        System::Object* _root; // 0x28
    }; // Size: 0x30

    class SyncIList : public via::clr::ManagedObject {
    public:
        System::Collections::IList* _list; // 0x10
        System::Object* _root; // 0x18
    }; // Size: 0x20

    class FixedSizeList : public via::clr::ManagedObject {
    public:
        System::Collections::IList* _list; // 0x10
    }; // Size: 0x18

    class FixedSizeArrayList : public System::Collections::ArrayList {
    public:
        System::Collections::ArrayList* _list; // 0x20
    }; // Size: 0x28

    class ReadOnlyList : public via::clr::ManagedObject {
    public:
        System::Collections::IList* _list; // 0x10
    }; // Size: 0x18

    class ReadOnlyArrayList : public System::Collections::ArrayList {
    public:
        System::Collections::ArrayList* _list; // 0x20
    }; // Size: 0x28

    class ArrayListEnumerator : public via::clr::ManagedObject {
    public:
        System::Collections::ArrayList* _list; // 0x10
        int32_t _index; // 0x18
        int32_t _endIndex; // 0x1c
        int32_t _version; // 0x20
        char pad_24[0x4];
        System::Object* _currentElement; // 0x28
        int32_t _startIndex; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class Range : public System::Collections::ArrayList {
    public:
        System::Collections::ArrayList* _baseList; // 0x20
        int32_t _baseIndex; // 0x28
        int32_t _baseSize; // 0x2c
        int32_t _baseVersion; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class ArrayListEnumeratorSimple : public via::clr::ManagedObject {
    public:
        System::Collections::ArrayList* _list; // 0x10
        int32_t _index; // 0x18
        int32_t _version; // 0x1c
        System::Object* _currentElement; // 0x20
        bool _isArrayList; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    System::Object__* _items; // 0x10
    int32_t _size; // 0x18
    int32_t _version; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
