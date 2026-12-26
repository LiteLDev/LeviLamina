#include <string>

#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/mod/NativeMod.h"
#include "ll/api/mod/RegisterHelper.h"

#include "ll/content/Identifier.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/sourcetest/GiftPlan.h"
#include "ll/content/test/Gift.h"

namespace ll::content::sourcetest {

class SourceTestMod {
public:
    static SourceTestMod& getInstance() {
        static SourceTestMod instance;
        return instance;
    }

    SourceTestMod() : mSelf(*mod::NativeMod::current()) {}

    bool load() {
        auto const owner = mod::ModManagerRegistry::getInstance().getMod(test::GiftOwner);
        if (!owner) {
            return true;
        }
        auto const plan = giftPlan();
        auto const path = Identifier::Path::parse(plan.path);
        if (!path) {
            return false;
        }
        DeferredRegister<test::Gift> gifts{"llc_test", owner};
        auto const                   gift = gifts.add(*path, test::Gift{.from = mSelf.getName()});
        if (auto const* entry = gift.getEntry(); gift && entry->getOwner()) {
            owner->getLogger().info(test::giftNote(plan.path, entry->getOwner()->getName(), plan.outcome));
        }
        return plan.staysLoaded;
    }

private:
    mod::NativeMod& mSelf;
};

} // namespace ll::content::sourcetest

LL_REGISTER_MOD(ll::content::sourcetest::SourceTestMod, ll::content::sourcetest::SourceTestMod::getInstance());
