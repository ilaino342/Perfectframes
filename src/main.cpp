
#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(PerfectFrames, PlayLayer) {
    void destroyPlayer(PlayerObject* player, GameObject* object) {
        // Evita que se ejecute la muerte del jugador.
    }
};

