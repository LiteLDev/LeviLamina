#pragma once

#include "ll/api/io/Logger.h"
#include "ll/api/mod/NativeMod.h"

namespace ll::content {
class RegistryEntry;
}

namespace ll::content::core {

class ContentMod {
public:
    [[nodiscard]] static ContentMod& getInstance();

    [[nodiscard]] mod::NativeMod& getSelf() const noexcept { return mSelf; }

    bool load();

    bool enable();

    bool disable();

private:
    ContentMod();

    mod::NativeMod& mSelf;
};

[[nodiscard]] io::Logger& getLogger();

[[nodiscard]] io::Logger& getLogger(RegistryEntry const& entry);

} // namespace ll::content::core
