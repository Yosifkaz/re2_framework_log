#pragma once
class chainsaw::StageIdentifier;
class chainsaw::EnvSceneLoadData;
#pragma pack(push, 1)
class System::Collections::Generic::Dictionary_2::Entry_chainsaw::StageIdentifier_chainsaw::EnvSceneLoadData_ {
public:
    char pad_0[0x10];
    int32_t hashCode; // 0x10
    int32_t next; // 0x14
    chainsaw::StageIdentifier* key; // 0x18
    chainsaw::EnvSceneLoadData* value; // 0x20
}; // Size: 0x28
#pragma pack(pop)
