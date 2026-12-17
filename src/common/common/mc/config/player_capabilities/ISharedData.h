#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/ChatRestrictionLevel.h"

// auto generated forward declare list
// clang-format off
struct GameRuleId;
// clang-format on

namespace PlayerCapabilities {

struct ISharedData {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ISharedData() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ISharedData();
#endif

    virtual ::std::optional<bool> isGameRuleEnabled(::GameRuleId rule) const = 0;

    virtual ::ChatRestrictionLevel getChatRestrictionLevel() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PlayerCapabilities
