#include "ll/content/core/input/InputProfile.h"

#include <algorithm>
#include <filesystem>
#include <string_view>
#include <system_error>
#include <utility>

#include "nlohmann/json.hpp"

#include "ll/api/i18n/I18n.h"
#include "ll/api/io/FileUtils.h"
#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Serialization.h"
#include "ll/api/reflection/Serializer.h"
#include "ll/api/utils/StringUtils.h"

#include "ll/content/core/ContentMod.h"

namespace ll::content::core::input {

using namespace i18n_literals;

static std::filesystem::path profilePath() { return ContentMod::getInstance().getSelf().getConfigDir() / "input.json"; }

template <class Bindings>
static auto layoutOf(Bindings& bindings, LayoutKind kind) noexcept -> decltype(&bindings.standard) {
    switch (kind) {
    case LayoutKind::Standard:
        return &bindings.standard;
    case LayoutKind::FullKeyboard:
        return &bindings.fullKeyboard;
    case LayoutKind::Gamepad:
        return &bindings.gamepad;
    default:
        return nullptr;
    }
}

static auto toggleField(::InputMode mode) noexcept -> bool ToggleModes::* {
    switch (mode) {
    case ::InputMode::Mouse:
        return &ToggleModes::keyboard;
    case ::InputMode::GamePad:
        return &ToggleModes::gamepad;
    default:
        return nullptr;
    }
}

InputProfile& InputProfile::get() {
    static InputProfile instance;
    return instance;
}

InputProfile::InputProfile() {
    mod::ModManagerRegistry::getInstance().executeOnModDisable([this](std::string_view) { flush(); });
    auto const      path    = profilePath();
    auto const      content = file_utils::readFile(path);
    std::error_code error;
    if (!content) {
        if (std::filesystem::exists(path, error) || error) {
            mReadOnly = true;
            getLogger().error(
                "Could not open {0}. Input bindings will not be saved this session."_tr(
                    string_utils::u8str2str(path.u8string())
                )
            );
        }
        return;
    }
    auto const json = nlohmann::ordered_json::parse(*content, nullptr, false, true);
    if (!json.is_discarded() && reflection::deserialize(mFile, json, reflection::SavedKeys{})) {
        return;
    }
    mFile        = {};
    auto backup  = path;
    backup      += ".corrupt";
    std::filesystem::rename(path, backup, error);
    if (error) {
        mReadOnly = true;
        getLogger().error(
            "Could not back up {0} to {1} (error {2}). Input bindings will not be saved this session."_tr(
                string_utils::u8str2str(path.u8string()),
                string_utils::u8str2str(backup.u8string()),
                error.value()
            )
        );
        return;
    }
    getLogger().warn(
        "{0} can't be read, so input bindings start from their defaults; the file is kept as {1}"_tr(
            string_utils::u8str2str(path.u8string()),
            string_utils::u8str2str(backup.u8string())
        )
    );
}

LayoutBindings const* InputProfile::find(LayoutKind kind, std::string const& action) const {
    auto const found = mFile.actions.find(action);
    return found == mFile.actions.end() ? nullptr : layoutOf(found->second, kind);
}

LayoutBindings* InputProfile::edit(LayoutKind kind, std::string const& action) {
    return kind == LayoutKind::Other ? nullptr : layoutOf(mFile.actions[action], kind);
}

std::optional<client::Modifier> InputProfile::modifiers(LayoutKind kind, std::string const& action, int key) const {
    auto const* layout = find(kind, action);
    if (layout == nullptr) {
        return std::nullopt;
    }
    auto const entry = std::ranges::find(layout->modifiers, key, &KeyModifiers::key);
    return entry == layout->modifiers.end() ? std::nullopt
                                            : std::optional{static_cast<client::Modifier>(entry->modifiers)};
}

void InputProfile::setModifiers(LayoutKind kind, std::string const& action, int key, client::Modifier modifiers) {
    auto* layout = edit(kind, action);
    if (layout == nullptr) {
        return;
    }
    auto const value = static_cast<int>(modifiers);
    auto       entry = std::ranges::find(layout->modifiers, key, &KeyModifiers::key);
    if (entry == layout->modifiers.end()) {
        layout->modifiers.push_back({key, value});
    } else if (entry->modifiers != value) {
        entry->modifiers = value;
    } else {
        return;
    }
    mDirty = true;
}

void InputProfile::clearModifiers(LayoutKind kind, std::string const& action) {
    auto const found = mFile.actions.find(action);
    if (found == mFile.actions.end()) {
        return;
    }
    auto* layout = layoutOf(found->second, kind);
    if (layout == nullptr || layout->modifiers.empty()) {
        return;
    }
    layout->modifiers.clear();
    mDirty = true;
}

std::optional<std::vector<int>> InputProfile::keys(LayoutKind kind, std::string const& action) const {
    auto const* layout = find(kind, action);
    return layout == nullptr ? std::nullopt : layout->keys;
}

void InputProfile::setKeys(LayoutKind kind, std::string const& action, std::vector<int> const& keys) {
    auto* layout = edit(kind, action);
    if (layout == nullptr || layout->keys == keys) {
        return;
    }
    layout->keys = keys;
    mDirty       = true;
}

bool InputProfile::isToggle(std::string const& action, ::InputMode mode) const {
    auto const member = toggleField(mode);
    auto const found  = mFile.actions.find(action);
    return member != nullptr && found != mFile.actions.end() && found->second.toggle.*member;
}

void InputProfile::setToggle(std::string const& action, ::InputMode mode, bool toggle) {
    auto const member = toggleField(mode);
    if (!member || (!toggle && !mFile.actions.contains(action))) {
        return;
    }
    auto& current = mFile.actions[action].toggle.*member;
    if (current != toggle) {
        current = toggle;
        mDirty  = true;
    }
}

void InputProfile::flush() {
    if (mReadOnly || !mDirty) {
        return;
    }
    auto json = reflection::serialize<nlohmann::ordered_json>(mFile);
    if (!json) {
        if (!std::exchange(mWriteFailed, true)) {
            json.error().log(getLogger());
        }
        return;
    }
    auto const path       = profilePath();
    auto       temporary  = path;
    temporary            += ".tmp";
    std::error_code error;
    auto const      written = file_utils::writeFile(temporary, json->dump(4));
    if (written) {
        std::filesystem::rename(temporary, path, error);
    }
    if (!written || error) {
        if (!std::exchange(mWriteFailed, true)) {
            getLogger().error("{0} can't be written"_tr(string_utils::u8str2str(path.u8string())));
        }
        return;
    }
    mDirty       = false;
    mWriteFailed = false;
}

} // namespace ll::content::core::input
