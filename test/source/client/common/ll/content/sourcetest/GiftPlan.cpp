#include "ll/content/sourcetest/GiftPlan.h"

#include "ll/content/test/Gift.h"

namespace ll::content::sourcetest {

GiftPlan giftPlan() noexcept {
    return {.path = test::LastingGift, .outcome = test::LastingOutcome, .staysLoaded = true};
}

} // namespace ll::content::sourcetest
