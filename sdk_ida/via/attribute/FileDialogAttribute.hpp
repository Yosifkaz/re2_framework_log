#pragma once
#include ".\TypeEditorAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::FileDialogAttribute : public via::attribute::TypeEditorAttribute {
public:
    System::String* _PathFilter_k__BackingField; // 0x10
    bool _IsSelectDialog_k__BackingField; // 0x18
    bool _IsUri_k__BackingField; // 0x19
    char pad_1a[0x6];
}; // Size: 0x20
#pragma pack(pop)
