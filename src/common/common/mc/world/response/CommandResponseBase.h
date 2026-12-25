#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/CommandOriginSystem.h"

// auto generated forward declare list
// clang-format off
class RenderParams;
// clang-format on

class CommandResponseBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnke70eb7;
    ::ll::UntypedStorage<8, 24> mUnk1e2daa;
    ::ll::UntypedStorage<2, 2>  mUnka098c5;
    ::ll::UntypedStorage<8, 24> mUnkb05d83;
    ::ll::UntypedStorage<1, 1>  mUnk40620b;
    ::ll::UntypedStorage<1, 1>  mUnk2e87c2;
#if !defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } $zeroSizedEnd;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandResponseBase();

    virtual ::CommandOriginSystem _getCommandOriginSystem() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _addCommand(::std::string const& entry);

    MCNAPI void _executeAction(::RenderParams& params) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandResponseBase& operator=(CommandResponseBase const&);
    CommandResponseBase();
    CommandResponseBase(CommandResponseBase const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& NameID();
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
    MCNAPI ::CommandOriginSystem $_getCommandOriginSystem() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
