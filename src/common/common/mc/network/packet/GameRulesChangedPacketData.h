#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/storage/GameRule.h"

// auto generated forward declare list
// clang-format off
class GameRule;
// clang-format on

class GameRulesChangedPacketData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::GameRule> mRules;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ~GameRulesChangedPacketData();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addRule(::GameRule const& rule);

    MCNAPI ::std::vector<::GameRule> const& getRules() const;
#endif

    MCNAPI void setRules(::std::vector<::GameRule> rules);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};
