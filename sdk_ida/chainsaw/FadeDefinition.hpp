#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::FadeDefinition : public via::clr::ManagedObject {
public:
    class MainMenuToSetup : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ChapterEnd : public via::clr::ManagedObject {
    }; // Size: 0x10

    class InChapterEnd : public via::clr::ManagedObject {
    }; // Size: 0x10

    class NextChapter : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ToEnding : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ToEndingEvent : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ToSimpleStaffroll : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ToGameClearResult : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ToGameEndingSave : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ToEndingCleanup : public via::clr::ManagedObject {
    }; // Size: 0x10

    class InEndingCleanup : public via::clr::ManagedObject {
    }; // Size: 0x10

    class InGameOver : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ToGameOver : public via::clr::ManagedObject {
    }; // Size: 0x10

    class TextChange : public via::clr::ManagedObject {
    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
