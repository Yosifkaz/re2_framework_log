#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::Dictionary_2_System::String_System::Collections::Generic::Dictionary_2_System13180436621900037273;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceRecord : public chainsaw::AppObjectBase {
public:
    class Element : public chainsaw::AppObjectBase {
    public:
        int32_t _Count; // 0x10
        int32_t _CurrentStatus; // 0x14
    }; // Size: 0x18

    class Element__ {
    }; // Size: 0x0

    class ElementSaveData : public chainsaw::AppObjectBase {
    public:
        System::String* Source; // 0x10
        System::String* Target; // 0x18
        chainsaw::GameOccurrenceRecord::Element* Record; // 0x20
        uint32_t SourceHashCode; // 0x28
        int32_t SourceValue; // 0x2c
        uint32_t TargetHashCode; // 0x30
        int32_t TargetValue; // 0x34
    }; // Size: 0x38

    class ElementSaveData__ {
    }; // Size: 0x0

    int32_t _Type; // 0x10
    int32_t _Collection_k__BackingField; // 0x14
    System::Collections::Generic::Dictionary_2_System::String_System::Collections::Generic::Dictionary_2_System13180436621900037273* Elements; // 0x18
}; // Size: 0x20
#pragma pack(pop)
