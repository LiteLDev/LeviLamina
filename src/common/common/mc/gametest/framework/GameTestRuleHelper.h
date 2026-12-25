#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/framework/IGameTestRuleHelper.h"

// auto generated forward declare list
// clang-format off
class ILevel;
// clang-format on

namespace gametest {

class GameTestRuleHelper : public ::gametest::IGameTestRuleHelper {
public:
    // GameTestRuleHelper inner types declare
    // clang-format off
    struct GameRuleInfo;
    // clang-format on

    // GameTestRuleHelper inner types define
    struct GameRuleInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkd0e672;
        ::ll::UntypedStorage<1, 1> mUnkad7125;
        ::ll::UntypedStorage<4, 8> mUnk620ee8;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        GameRuleInfo& operator=(GameRuleInfo const&);
        GameRuleInfo();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk580a3b;
    ::ll::UntypedStorage<1, 1>  mUnk5d4cbc;
    ::ll::UntypedStorage<8, 24> mUnka4faeb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameTestRuleHelper() /*override*/;

    virtual void addRuleToClear(int ruleID) /*override*/;

    virtual void clearRules() /*override*/;

    virtual void restoreRules() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameTestRuleHelper(::ILevel& level);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit GameTestRuleHelper(::ILevel& level);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestRuleHelper& operator=(GameTestRuleHelper const&);
    GameTestRuleHelper();
    GameTestRuleHelper(GameTestRuleHelper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ILevel& level);
#endif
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
    MCNAPI void $addRuleToClear(int ruleID);

    MCNAPI void $clearRules();

    MCNAPI void $restoreRules();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace gametest
