#include "ll/api/service/Bedrock.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/test/EngineDefaults.h"
#include "ll/content/test/Performance.h"
#include "ll/content/test/PersistedItem.h"
#include "ll/content/test/TestBlocks.h"
#include "ll/content/test/TestCreative.h"
#include "ll/content/test/TestData.h"
#include "ll/content/test/TestItems.h"
#include "ll/content/test/TestMod.h"
#include "ll/content/test/TestPersistence.h"
#include "ll/content/test/TestReferenceReports.h"
#include "ll/content/test/TestReferences.h"
#include "ll/content/test/TestRefusalLog.h"
#include "ll/content/test/TestServerContent.h"

#include "mc/server/ServerInstance.h"

namespace ll::content::test {

void TestMod::loadSide() { registerPersistence(); }

void TestMod::enableSide() {
    if (!sys_utils::getEnvironmentVariable("LLC_E2E_SCRIPTING_OFF").empty()) {
        auto const server = service::getServerInstance();
        mChecks.expect(
            server && !server->mServerScriptManager,
            "server start: the server runs without scripting, as the run asked"
        );
    }
    auto level = service::getLevel();
    mChecks.expect(level.has_value(), "items: the server has its level when the test mod is enabled");
    if (level) {
        checkItems(mChecks, *level);
        checkBlocks(mChecks, *level);
        checkReferencesInGame(mChecks, *level);
        checkServerContent(mChecks, *level);
        checkEngineDefaults(mChecks, *level);
        checkCreativeGroups(mChecks, *level);
        checkCreativeCategories(mChecks, *level);
    } else {
        mChecks.skip("items (server): the items, blocks and server content", "there is no level");
    }
    checkCreativeReports(mChecks, CreativeReports::ServerStarted);
    checkReferenceReports(mChecks, CreativeReports::ServerStarted);
    if (level) {
        measureReferences(mChecks, *level);
    }
    checkPersistence(mChecks);
    checkRefusalLog(mChecks);
    if (level) {
        checkDataCollections(mChecks, *level);
    } else {
        mChecks.skip("data: the server's checks", "the server has no level");
    }
    mChecks.writeReport(mSelf.getDataDir() / "report.txt");
}

} // namespace ll::content::test
