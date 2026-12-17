#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/server/IPlayerSleepPercentageGetter.h"

// auto generated forward declare list
// clang-format off
class GameRules;
// clang-format on

class PlayerSleepPercentageGetter : public ::IPlayerSleepPercentageGetter {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::GameRules const> const mGameRules;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerSleepPercentageGetter() /*override*/;

    virtual float getPlayerSleepPercentageGoal() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PlayerSleepPercentageGetter(::Bedrock::NotNullNonOwnerPtr<::GameRules const>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerSleepPercentageGetter();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI float $getPlayerSleepPercentageGoal() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
