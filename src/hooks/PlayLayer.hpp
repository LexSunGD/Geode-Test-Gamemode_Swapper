#pragma once

#include <Geode/modify/PlayLayer.hpp>

#include <enums.hpp>

namespace switcher {

struct HookPlayLayer : geode::Modify<HookPlayLayer, PlayLayer> {
    struct Fields {
        bool m_portalsEnabled = true;
        bool m_noclipEnabled = false;
        TeleportPortalObject* m_object = nullptr;

        ~Fields() {
            if (m_object) {
                m_object->release();
            }
        }
    };

    int getCurrentPlayerState();
    int getCurrentBoostState();

    void performActionsOnPlayer(std::span<Action> actions);
    inline void performActionOnPlayer(Action action);

    void destroyPlayer(PlayerObject* p0, GameObject* p1);

    static HookPlayLayer* get();
};

}
