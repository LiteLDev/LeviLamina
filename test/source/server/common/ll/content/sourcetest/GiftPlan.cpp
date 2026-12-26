#include "ll/content/sourcetest/GiftPlan.h"

#include "ll/content/test/Gift.h"

namespace ll::content::sourcetest {

GiftPlan giftPlan() noexcept {
    return {.path = test::PartingGift, .outcome = test::PartingOutcome, .staysLoaded = false};
}

} // namespace ll::content::sourcetest
