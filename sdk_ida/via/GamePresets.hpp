#pragma once
#pragma pack(push, 1)
class via::GamePresets {
public:
    char pad_0[0x10];
    int32_t difficulty; // 0x10
    int32_t graphics; // 0x14
    int32_t firstPersonVerticalView; // 0x18
    int32_t firstPersonHorizontalView; // 0x1c
    int32_t thirdPersonVerticalView; // 0x20
    int32_t thirdPersonHorizontalView; // 0x24
    int32_t subtitles; // 0x28
    int32_t audioLanguage; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
