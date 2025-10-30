#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class chainsaw::CommandScriptLibrary::CommandStream;
class System::String;
class chainsaw::CommandScriptLibrary::Logger;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::ContextBackup : public via::clr::ManagedObject {
public:
    System::String* _MainTableName_k__BackingField; // 0x10
    System::String* _StayTableName_k__BackingField; // 0x18
    chainsaw::CommandScriptLibrary::CommandStream* _CurrentCommandStream_k__BackingField; // 0x20
    bool _IsCombo_k__BackingField; // 0x28
    bool _IsComboInterruptedEnd_k__BackingField; // 0x29
    char pad_2a[0x6];
    chainsaw::CommandScriptLibrary::Logger* _Logger_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
