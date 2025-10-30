#pragma once
class chainsaw::ContextID;
class chainsaw::StageIdentifier;
#pragma pack(push, 1)
class System::Collections::Generic::KeyValuePair_2_chainsaw::ContextID_chainsaw::StageIdentifier_ {
public:
    char pad_0[0x10];
    chainsaw::ContextID* mKey; // 0x10
    chainsaw::StageIdentifier* mValue; // 0x18
}; // Size: 0x20
#pragma pack(pop)
