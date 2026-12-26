#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <deque>
#include <optional>
#include <string>
#include <vector>

#include "ll/api/base/Containers.h"

#include "ll/content/core/input/InputDispatch.h"

#include "mc/common/SubClientId.h"
#include "mc/deps/input/InputMode.h"

namespace ll::content::core::input {

enum class Binding : std::uint8_t {
    Key         = 1 << 0,
    Mouse       = 1 << 1,
    Combination = 1 << 2,
    Gamepad     = 1 << 3,
};

class HeldBindings {
public:
    [[nodiscard]] bool empty() const noexcept { return mHeld == 0; }

    [[nodiscard]] bool press(Binding binding, client::KeyCombo keys = {}) {
        auto const first = empty();
        if (binding == Binding::Combination && !holds(keys)) {
            mCombinations.push_back(keys);
        }
        mHeld |= static_cast<std::uint8_t>(binding);
        return first;
    }

    [[nodiscard]] bool release(Binding binding, client::KeyCombo keys = {}) {
        if (binding == Binding::Combination && !holds(keys)) {
            return false;
        }
        return releaseBinding(binding);
    }

    [[nodiscard]] bool releaseModifier(client::Modifier modifier) {
        return std::ranges::any_of(
                   mCombinations,
                   [modifier](client::KeyCombo keys) { return (keys.modifiers & modifier) != client::Modifier::None; }
               )
            && releaseBinding(Binding::Combination);
    }

private:
    [[nodiscard]] bool holds(client::KeyCombo keys) const {
        return std::ranges::find(mCombinations, keys) != mCombinations.end();
    }

    [[nodiscard]] bool releaseBinding(Binding binding) {
        auto const bit = static_cast<std::uint8_t>(binding);
        if ((mHeld & bit) == 0) {
            return false;
        }
        if (binding == Binding::Combination) {
            mCombinations.clear();
        }
        mHeld = static_cast<std::uint8_t>(mHeld & ~bit);
        return empty();
    }

    std::uint8_t                  mHeld{};
    std::vector<client::KeyCombo> mCombinations;
};

struct ActionState {
    HeldBindings               held;
    bool                       active{};
    bool                       triggered{};
    bool                       awaitingSecond{};
    bool                       dispatch{};
    bool                       forwarded{};
    std::optional<::InputMode> latched;
    InputClock::time_point     pressedAt{};
    InputClock::time_point     lastTapAt{};
};

struct ClientState {
    std::deque<ActionState>            states;
    std::vector<bool>                  contexts;
    ::ClientInputMappingFactory const* factory{};
    std::size_t                        latched{};
    std::string                        checkedMapping;
    std::uint64_t                      checkedRebuild{};

    [[nodiscard]] ActionState& action(std::size_t index) {
        if (states.size() <= index) {
            states.resize(index + 1);
        }
        return states[index];
    }

    [[nodiscard]] bool contextActive(std::size_t context) const noexcept {
        return context < contexts.size() && contexts[context];
    }

    [[nodiscard]] bool actionActive(std::size_t action) const noexcept {
        return action < states.size() && states[action].active;
    }

    void reset() {
        std::ranges::fill(states, ActionState{});
        contexts.clear();
        factory = nullptr;
        latched = 0;
        checkedMapping.clear();
        checkedRebuild = 0;
    }
};

class ClientStates {
public:
    [[nodiscard]] ClientState& get(::SubClientId id) { return mClients[id]; }

    [[nodiscard]] ClientState const* find(::SubClientId id) const noexcept {
        auto const found = mClients.find(id);
        return found == mClients.end() ? nullptr : &found->second;
    }

    [[nodiscard]] ClientState const* find(::ClientInputMappingFactory const& factory) const noexcept {
        for (auto const& [id, client] : mClients) {
            if (client.factory == &factory) {
                return &client;
            }
        }
        return nullptr;
    }

private:
    OrderedNodeMap<::SubClientId, ClientState> mClients;
};

} // namespace ll::content::core::input
