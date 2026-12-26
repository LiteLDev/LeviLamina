#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class CommandSelectorBase;
#if defined(LL_PLAT_A)
class Player;
#endif
// clang-format on

class Command {
public:
    // member variables
    // NOLINTBEGIN
    int                      mVersion;
    ::CommandRegistry const* mRegistry;
    int                      mCommandSymbol;
    ::CommandPermissionLevel mPermissionLevel;
    ::CommandFlag            mFlags;
    // NOLINTEND

#ifndef LL_PLAT_A
    LLNDAPI std::string getCommandName() const;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Command() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~Command();
#endif

    virtual bool collectOptionalArguments();

    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI Command();

    MCAPI ::std::string getCommandName() const;

    MCNAPI ::CommandRegistry const& getRegistry() const;

    MCNAPI int getVersion() const;

    MCNAPI bool hasFlag(::CommandFlag flag) const;
#endif

    MCAPI void run(::CommandOrigin const& origin, ::CommandOutput& output) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void sendTelemetry(::CommandOrigin const& origin, ::CommandOutput& output) const;

#if defined(LL_PLAT_A)
    MCNAPI bool shouldSendTelemetry(::CommandOrigin const& origin) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Command() = default;
#endif

    Command(::Command const&) = default;

    ::Command& operator=(::Command const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Player* getPlayerFromOrigin(::CommandOrigin const& origin);

    MCNAPI static bool isTemplateLockedAction(::CommandOrigin const& origin);
#endif

    MCNAPI static bool isWildcard(::CommandSelectorBase const& selector);

    MCNAPI static bool shouldUseCommandOriginRotation(::CommandOrigin const& origin, int version);

#if defined(LL_PLAT_A)
    MCNAPI static bool validData(int input, ushort& data, ::CommandOutput& output);
#endif

    MCNAPI static bool validRange(float input, float low, float high, ::CommandOutput& output);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool validRange(int input, int low, int high, ::CommandOutput& output);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const& WILDCARD_TOKEN();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCAPI) bool $collectOptionalArguments();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::std::unique_ptr<::Command>>();
// clang-format on
#endif
