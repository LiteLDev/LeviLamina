#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/IRequestAction.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class ServerLevel;
// clang-format on

class TestAction : public ::IRequestAction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string  mName;
    ::std::string* mExecuteString;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::ServerLevel& level, ::Dimension& dimension) /*override*/;

    virtual bool operator==(::IRequestAction const& action) const /*override*/;

    virtual ~TestAction() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TestAction() = default;

    explicit TestAction(::std::string const&);

    TestAction(::std::string const&, ::std::string*);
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
    MCNAPI void $execute(::ServerLevel& level, ::Dimension& dimension);

    MCNAPI bool $operator_eq(::IRequestAction const& action) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
