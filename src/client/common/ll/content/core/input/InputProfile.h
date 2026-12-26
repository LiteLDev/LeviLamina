#pragma once

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

#include "ll/api/base/Containers.h"

#include "ll/content/client/input/InputAction.h"

#include "mc/deps/input/InputMode.h"

namespace ll::content::core::input {

enum class LayoutKind : std::uint8_t {
    Standard,
    FullKeyboard,
    Gamepad,
    Other,
};

struct KeyModifiers {
    int key{};
    int modifiers{};
};

struct LayoutBindings {
    std::optional<std::vector<int>> keys;
    std::vector<KeyModifiers>       modifiers;
};

struct ToggleModes {
    bool keyboard{};
    bool gamepad{};
};

struct ActionBindings {
    LayoutBindings standard;
    LayoutBindings fullKeyboard;
    LayoutBindings gamepad;
    ToggleModes    toggle;
};

struct ProfileFile {
    int                                     version = 1;
    OrderedMap<std::string, ActionBindings> actions;
};

class InputProfile {
public:
    [[nodiscard]] static InputProfile& get();

    [[nodiscard]] std::optional<client::Modifier> modifiers(LayoutKind kind, std::string const& action, int key) const;

    void setModifiers(LayoutKind kind, std::string const& action, int key, client::Modifier modifiers);

    void clearModifiers(LayoutKind kind, std::string const& action);

    [[nodiscard]] std::optional<std::vector<int>> keys(LayoutKind kind, std::string const& action) const;

    void setKeys(LayoutKind kind, std::string const& action, std::vector<int> const& keys);

    [[nodiscard]] bool isToggle(std::string const& action, ::InputMode mode) const;

    void setToggle(std::string const& action, ::InputMode mode, bool toggle);

    void flush();

private:
    InputProfile();

    [[nodiscard]] LayoutBindings const* find(LayoutKind kind, std::string const& action) const;

    [[nodiscard]] LayoutBindings* edit(LayoutKind kind, std::string const& action);

    ProfileFile mFile;
    bool        mReadOnly{};
    bool        mDirty{};
    bool        mWriteFailed{};
};

} // namespace ll::content::core::input
