#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ItemCraftSettingUserdata;
class chainsaw::FileGlobalSettingUserdata;
class chainsaw::ChapterMiscUserdata;
class chainsaw::ForceGetItemUserData;
class chainsaw::RichTutorialSettingUserdata;
class chainsaw::RadioLogSettingUserdata;
class chainsaw::ItemCommandSettingUserdata;
class chainsaw::GameOverGuiSettingUserdata;
class chainsaw::SaveLoadMenuGuiSettingUserdata;
class chainsaw::AttacheCaseSkinParamUserData;
class chainsaw::TutorialSettingUserdata;
class chainsaw::StoryMenuContentUserdata;
class chainsaw::QuestListUserdata;
class via::Prefab;
class chainsaw::CostumeGuiSettingUserData;
class chainsaw::ItemPerksMessageSettingUserdata;
class chainsaw::GuiResourceSettingUserdata__;
class chainsaw::AttacheCaseSizeSettingUserdata;
class chainsaw::ItemMessageIdOverwriteSettingUserdata__;
class chainsaw::FuzzyTutorialSettingUserdata;
class chainsaw::StartupGuiPrefabRegister__;
class chainsaw::FileSettingUserdata;
class chainsaw::UVSequenceResourceSettingUserdata__;
class chainsaw::RadioMsgMovieUserData;
class chainsaw::CharmEffectSettingUserdata;
class chainsaw::QuestFileSettingUserdata;
class chainsaw::AttacheCaseResourceHolderSettingUserdata;
class chainsaw::CharmModelSettingUserData;
class chainsaw::CharmGachaSettingUserData;
class chainsaw::GuiMovieHolderUserData;
class chainsaw::MapControlUserdata;
class chainsaw::TreasureCombineSettingUserdata;
class chainsaw::DetailSearchLightParamPresetUserdata;
class chainsaw::AttacheCaseSkinEffectSettingUserdata;
class chainsaw::PostEffectInventoryLayerSettingUserdata;
class chainsaw::TextureHolderListUserData;
class chainsaw::GuiArabicSettingUserdata;
class chainsaw::AccessoryEffectSettingUserdata;
class chainsaw::ChapterStartGuiListUserdata;
class chainsaw::QuestConvSettingUserdata;
class chainsaw::ItemMessageIdSettingUserdata__;
class chainsaw::GuiOpenMediatorChapterSettingListUserdata;
class chainsaw::GuiColorPresetSettingUserdata;
class chainsaw::GuiOpenMediatorGlobalSettingUserdata;
class chainsaw::LoadingTipsConfigurationUserdata;
class chainsaw::ExContentsShopUserData;
class chainsaw::ExShopIDConvertUserData;
class chainsaw::ArmourySelectDisplayOrderUserData;
class chainsaw::PhotoModeDLCFilterUserData;
#pragma pack(push, 1)
class chainsaw::GuiCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::SaveLoadMenuGuiSettingUserdata* _SaveLoadMenuGuiSettingUserdata; // 0x58
    chainsaw::ItemCommandSettingUserdata* _CsItemCommandSettingUserdata; // 0x60
    chainsaw::TutorialSettingUserdata* _TutorialSettingUserdata; // 0x68
    chainsaw::RichTutorialSettingUserdata* _RichTutorialSettingUserdata; // 0x70
    chainsaw::FuzzyTutorialSettingUserdata* _FuzzyTutorialSettingUserdata; // 0x78
    chainsaw::FileGlobalSettingUserdata* _FileGlobalSettingUserdata; // 0x80
    chainsaw::FileSettingUserdata* _FileSettingUserdata; // 0x88
    chainsaw::RadioLogSettingUserdata* _RadioLogSettingUserdata; // 0x90
    chainsaw::RadioMsgMovieUserData* _RadioMovieUserData; // 0x98
    chainsaw::QuestFileSettingUserdata* _QuestFileSettingUserdata; // 0xa0
    chainsaw::ItemCraftSettingUserdata* _ItemCraftSettingUserdata; // 0xa8
    chainsaw::AttacheCaseResourceHolderSettingUserdata* _AttacheCaseModelResourceHolderSettingUserdata; // 0xb0
    chainsaw::CharmModelSettingUserData* _CharmModelSettingUserData; // 0xb8
    chainsaw::CharmGachaSettingUserData* _CharmGachaSettingUserData; // 0xc0
    chainsaw::MapControlUserdata* _MapControllerSetting; // 0xc8
    chainsaw::AttacheCaseSizeSettingUserdata* _AttacheCaseSizeSettingUserdata; // 0xd0
    chainsaw::TreasureCombineSettingUserdata* _TreasureCombineSettingUserdata; // 0xd8
    chainsaw::DetailSearchLightParamPresetUserdata* _DetailSearchLightParamPresetUserdata; // 0xe0
    chainsaw::PostEffectInventoryLayerSettingUserdata* _PostEffectInventoryLayerSettingUserdata; // 0xe8
    chainsaw::TextureHolderListUserData* _TextureHolderListUserData; // 0xf0
    chainsaw::GuiResourceSettingUserdata__* _GuiResourceSettingUserdatas; // 0xf8
    via::Prefab* _AcDummyPrefab; // 0x100
    via::Prefab* _KtDummyPrefab; // 0x108
    via::Prefab* _CraftDummyPrefab; // 0x110
    via::Prefab* _FigureModelDummyPrefab; // 0x118
    chainsaw::ChapterStartGuiListUserdata* _ChapterStartGuiListUserdata; // 0x120
    chainsaw::GuiMovieHolderUserData* _MovieHolderListUserData; // 0x128
    chainsaw::QuestListUserdata* _questListUserdata; // 0x130
    chainsaw::QuestConvSettingUserdata* _QuestConvSettingUserdata; // 0x138
    chainsaw::ItemPerksMessageSettingUserdata* _ItemPerksMessageSettingUserdata; // 0x140
    chainsaw::ItemMessageIdSettingUserdata__* _ItemMessageIdSettingUserdatas; // 0x148
    chainsaw::ItemMessageIdOverwriteSettingUserdata__* _ItemMessageIdOverwriteSettingUserdatas; // 0x150
    chainsaw::AttacheCaseSkinParamUserData* _AttacheCaseSkinParamSettingUserdata; // 0x158
    chainsaw::CharmEffectSettingUserdata* _CharmEffectSettingUserdata; // 0x160
    chainsaw::AttacheCaseSkinEffectSettingUserdata* _AttacheCaseSkinEffectSettingUserdata; // 0x168
    chainsaw::AccessoryEffectSettingUserdata* _AccessoryEffectSettingUserdata; // 0x170
    chainsaw::GameOverGuiSettingUserdata* _GameOverGuiSettingUserdata; // 0x178
    chainsaw::GuiColorPresetSettingUserdata* _GuiColorPresetSettingUserdata; // 0x180
    chainsaw::UVSequenceResourceSettingUserdata__* _UVSequenceResourceSettingUserdatas; // 0x188
    chainsaw::StoryMenuContentUserdata* _StoryMenuContentUserdata; // 0x190
    chainsaw::GuiOpenMediatorGlobalSettingUserdata* _GuiOpenMediatorGlobalSettingUserdata; // 0x198
    chainsaw::GuiOpenMediatorChapterSettingListUserdata* _GuiOpenMediatorChapterSettingListUserdata; // 0x1a0
    chainsaw::ChapterMiscUserdata* _ChapterMiscUserdata; // 0x1a8
    chainsaw::CostumeGuiSettingUserData* _CostumeGuiSettingData; // 0x1b0
    chainsaw::LoadingTipsConfigurationUserdata* _LoadingTipsConfigurationUserData; // 0x1b8
    chainsaw::ExContentsShopUserData* _ExContentsShopSettingData; // 0x1c0
    chainsaw::ExShopIDConvertUserData* _BonusIdConvertSettingData; // 0x1c8
    chainsaw::StartupGuiPrefabRegister__* _StartupGuiPrefabRegisters; // 0x1d0
    chainsaw::GuiArabicSettingUserdata* _GuiArabicSettingUserdata; // 0x1d8
    chainsaw::ForceGetItemUserData* _ForceGetItemUserdata; // 0x1e0
    chainsaw::ArmourySelectDisplayOrderUserData* _ArmourySelectDisplayOrderUserData; // 0x1e8
    chainsaw::PhotoModeDLCFilterUserData* _PhotoModeDLCFilterUserData; // 0x1f0
}; // Size: 0x1f8
#pragma pack(pop)
