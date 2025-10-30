// pch.h should include <Windows.h> and set up your std headers.
#include "pch.h"
#include <reframework/API.h>

// --- Required: version gate (C linkage) ---
extern "C" __declspec(dllexport) void reframework_plugin_required_version(REFrameworkPluginVersion* out) {
    if (!out)
        return;
    out->major = REFRAMEWORK_PLUGIN_VERSION_MAJOR;
    out->minor = REFRAMEWORK_PLUGIN_VERSION_MINOR;
    out->patch = REFRAMEWORK_PLUGIN_VERSION_PATCH;
    out->game_name = nullptr; // any game using REFramework
}

extern "C" __declspec(dllexport) const char* reframework_plugin_get_name() {
    return "MAD_LuisPlugin";
}

extern "C" __declspec(dllexport) const char* reframework_plugin_get_desc() {
    return "Alive check via on_present logger";
}

// Non-capturing static fn matches REFOnPresentCb = void (*)()
static void on_present_tick() {
    static uint32_t frames = 0;
    if ((++frames % 300) == 0) { // every ~5s at 60fps
        if (auto* api = reframework::API::get()) {
            api->log_info("[MAD_LuisPlugin] still alive, frame=%u", frames);
        }
    }
}

extern "C" __declspec(dllexport) bool reframework_plugin_initialize(const REFrameworkPluginInitializeParam* param) {
    if (!param || !param->functions)
        return false;
    if (param->functions->on_present) {
        param->functions->on_present(on_present_tick);
    } else if (param->functions->log_error) {
        param->functions->log_error("[MAD_LuisPlugin] on_present is null");
    }
    if (param->functions->log_info) {
        param->functions->log_info("[MAD_LuisPlugin] initialize OK");
    }
    return true;
}
