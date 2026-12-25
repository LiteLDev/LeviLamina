#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/network/packet/ShowStoreOfferRedirectType.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandPosition.h"
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#endif
#include "mc/server/commands/CommandSelector.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectorBase.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/selectors/InvertableFilter.h"
#endif

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
#if defined(LL_PLAT_S)
class CommandRegistry;
#endif
class Player;
// clang-format on

class SendShowStoreOfferCommand : public ::Command {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandSelector<::Player>  mTargets;
    ::std::string                mOffer;
    ::ShowStoreOfferRedirectType mRedirectType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

#if defined(LL_PLAT_S)
    virtual ~SendShowStoreOfferCommand() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SendShowStoreOfferCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCAPI static void setup(::CommandRegistry& registry);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
#endif
    // NOLINTEND
};
