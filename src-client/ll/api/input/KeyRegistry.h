#pragma once

#include <memory>
#include <string>
#include <string_view>
#include <vector>

#include "ll/api/Expected.h"
#include "ll/api/base/Macro.h"
#include "ll/api/input/KeyMapping.h"
#include "ll/api/mod/NativeMod.h"

namespace ll::input {

class KeyRegistry {
    friend KeyMapping;

    struct Impl;
    std::unique_ptr<Impl> mImpl;

    KeyRegistry();

public:
    ~KeyRegistry();

    KeyRegistry(KeyRegistry const&)            = delete;
    KeyRegistry& operator=(KeyRegistry const&) = delete;

    LLNDAPI static KeyRegistry& getInstance();

    LLNDAPI Expected<std::shared_ptr<KeyMapping>> registerKeyMapping(
        std::string_view        name,
        KeyMappingSettings      settings,
        std::weak_ptr<mod::Mod> owner = mod::NativeMod::current()
    );

    LLNDAPI std::shared_ptr<KeyMapping> findByAction(std::string_view actionName) const;

    LLNDAPI std::shared_ptr<KeyMapping>
            find(std::string_view name, std::weak_ptr<mod::Mod> const& owner = mod::NativeMod::current()) const;

    LLNDAPI std::vector<std::shared_ptr<KeyMapping>> getKeyMappings() const;

    LLNDAPI std::vector<std::shared_ptr<KeyMapping>> getKeyMappings(std::string_view category) const;

    LLNDAPI std::vector<std::string> getCategories() const;
};

} // namespace ll::input
