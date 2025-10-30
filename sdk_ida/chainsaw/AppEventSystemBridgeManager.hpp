#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::IAppEventComponentBridge;
class chainsaw::IAppEventGameObjectBridge;
class chainsaw::IAppEventFolderObjectBridge;
class chainsaw::IAppEventInputBridge;
class chainsaw::IAppEventWwiseBridge;
class chainsaw::IAppEventLocationBridge;
class chainsaw::IAppEventIDResolverBridge;
class chainsaw::IAppEventGUIBridge;
class chainsaw::IAppEventManagerBehaviorExBridge;
class chainsaw::IAppEventCameraBridge;
class chainsaw::IAppEventFadeBrigde;
class chainsaw::IAppEventSceneFolderBridge;
class chainsaw::ITimelineEventBindBridge;
class chainsaw::ITimelineEventFlowIDBridge;
#pragma pack(push, 1)
class chainsaw::AppEventSystemBridgeManager : public AppSingletonBase {
public:
    chainsaw::IAppEventGameObjectBridge* _eventGameObject_k__BackingField; // 0x10
    chainsaw::IAppEventFolderObjectBridge* _eventFolderObject_k__BackingField; // 0x18
    chainsaw::IAppEventIDResolverBridge* _eventIDResolver_k__BackingField; // 0x20
    chainsaw::IAppEventComponentBridge* _eventComponent_k__BackingField; // 0x28
    chainsaw::IAppEventLocationBridge* _eventLocation_k__BackingField; // 0x30
    chainsaw::IAppEventGUIBridge* _eventGUI_k__BackingField; // 0x38
    chainsaw::IAppEventInputBridge* _eventInput_k__BackingField; // 0x40
    chainsaw::IAppEventWwiseBridge* _eventWwise_k__BackingField; // 0x48
    chainsaw::IAppEventCameraBridge* _eventCamera_k__BackingField; // 0x50
    chainsaw::IAppEventFadeBrigde* _eventFade_k__BackingField; // 0x58
    chainsaw::IAppEventSceneFolderBridge* _eventSceneFolder_k__BackingField; // 0x60
    chainsaw::IAppEventManagerBehaviorExBridge* _eventManagerBehaviorEx_k__BackingField; // 0x68
    chainsaw::ITimelineEventBindBridge* _timelineEventBind_k__BackingField; // 0x70
    chainsaw::ITimelineEventFlowIDBridge* _timelineEventFlowID_k__BackingField; // 0x78
    bool _IsDummy_k__BackingField; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)
