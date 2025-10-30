#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::List_1_System::String_;
#pragma pack(push, 1)
class via::motion::script::CharacterSetting : public via::clr::ManagedObject {
public:
    class MoveTypeEnum__ {
    }; // Size: 0x0

    class ContactAdjustTypeEnum__ {
    }; // Size: 0x0

    class MoveTypeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ContactAdjustTypeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* CharacterID; // 0x10
    System::String* Comment; // 0x18
    System::String* MeshFilePath; // 0x20
    bool IsExtraDataOnly; // 0x28
    char pad_29[0x3];
    int32_t MoveType; // 0x2c
    bool IsAnalyzeHandContact; // 0x30
    char pad_31[0x7];
    System::String* LFootJointName; // 0x38
    System::String* LToeJointName; // 0x40
    System::String* RFootJointName; // 0x48
    System::String* RToeJointName; // 0x50
    System::String* BothFeetContactMotion; // 0x58
    System::String* LHandJointName; // 0x60
    System::String* LHandTipJointName; // 0x68
    System::String* RHandJointName; // 0x70
    System::String* RHandTipJointName; // 0x78
    System::String* BothHandsContactMotion; // 0x80
    int32_t ContactAdjustType; // 0x88
    float ScaleForContact; // 0x8c
    bool IsContactToeOnly; // 0x90
    char pad_91[0x7];
    System::Collections::Generic::List_1_System::String_* IgnoreFileStr; // 0x98
    System::Collections::Generic::List_1_System::String_* AllowFileStr; // 0xa0
    bool IsTransitionRestriction; // 0xa8
    bool IsAllFilesTransitionSource; // 0xa9
    bool IsAllFilesTransitionDestination; // 0xaa
    char pad_ab[0x5];
    System::Collections::Generic::List_1_System::String_* TransitionSourceIgnoreFileStr; // 0xb0
    System::Collections::Generic::List_1_System::String_* TransitionSourceAllowFileStr; // 0xb8
    System::Collections::Generic::List_1_System::String_* TransitionDestinationFileStr; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
