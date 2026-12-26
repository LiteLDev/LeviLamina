#pragma once

#include <optional>
#include <string_view>

#include "ll/api/mod/NativeMod.h"

#include "ll/content/test/Checks.h"

namespace ll::content::test {

class TestMod {
public:
    [[nodiscard]] static TestMod& getInstance();

    [[nodiscard]] mod::NativeMod& getSelf() const noexcept { return mSelf; }

    [[nodiscard]] Checks& getChecks() noexcept { return mChecks; }

    bool load();

    bool enable();

private:
    void loadSide();

    void enableSide();

    TestMod();

    mod::NativeMod& mSelf;
    Checks          mChecks;
};

[[nodiscard]] std::optional<std::string_view> noJoiningPlayer();

void checkRegistries(Checks& checks);

void checkRegistryReports(Checks& checks);

void holdRequiredModTokenId(Checks& checks);

void checkRequiredModToken(Checks& checks);

} // namespace ll::content::test
