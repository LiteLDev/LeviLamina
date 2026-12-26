#include "ll/content/test/TestMod.h"

#include "ll/api/mod/RegisterHelper.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/test/Performance.h"
#include "ll/content/test/TestBlocks.h"
#include "ll/content/test/TestCreative.h"
#include "ll/content/test/TestData.h"
#include "ll/content/test/TestInternalComponents.h"
#include "ll/content/test/TestItems.h"
#include "ll/content/test/TestReferenceReports.h"
#include "ll/content/test/TestReferences.h"
#include "ll/content/test/TestServerContent.h"

namespace ll::content::test {

TestMod& TestMod::getInstance() {
    static TestMod instance;
    return instance;
}

TestMod::TestMod() : mSelf(*mod::NativeMod::current()), mChecks(mSelf.getLogger()) {}

bool TestMod::load() {
    loadSide();
    checkRegistries(mChecks);
    checkReferences(mChecks);
    registerCreative();
    registerItems();
    registerBlocks();
    registerDataCollections();
    registerInternalComponents();
    registerPerformanceProbes();
    registerServerContent();
    registerReferenceReports();
    holdRequiredModTokenId(mChecks);
    return true;
}

bool TestMod::enable() {
    checkRegistryReports(mChecks);
    checkRequiredModToken(mChecks);
    checkInternalComponentsWhenPlayersJoin(mChecks);
    measureWhenPlayersJoin(mChecks);
    enableSide();
    return true;
}

std::optional<std::string_view> noJoiningPlayer() {
    if (!sys_utils::getEnvironmentVariable("LLC_E2E_NO_PLAYERS").empty()) {
        return "the run says no player joins the server";
    }
    if (!sys_utils::getEnvironmentVariable("LLC_E2E_SERVER_WORLD").empty()) {
        return "this client joins a server, which runs them";
    }
    if (!sys_utils::getEnvironmentVariable("LLC_E2E_REFUSES_CLIENT").empty()) {
        return "the server refuses the client that joins";
    }
    return std::nullopt;
}

} // namespace ll::content::test

LL_REGISTER_MOD(ll::content::test::TestMod, ll::content::test::TestMod::getInstance());
