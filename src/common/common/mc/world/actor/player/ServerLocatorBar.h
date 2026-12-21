#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
class ServerWaypointGroup;
// clang-format on

class ServerLocatorBar {
public:
    // ServerLocatorBar inner types declare
    // clang-format off
    class GroupStrongHandle;
    // clang-format on

    // ServerLocatorBar inner types define
    class GroupStrongHandle {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::ServerWaypointGroup> mWaypointGroup;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~GroupStrongHandle();
#endif

#if defined(LL_PLAT_A)
        MCNAPI ::ServerWaypointGroup* get() const;

        MCNAPI operator bool() const;

        MCNAPI ::ServerWaypointGroup* operator->() const;

        MCNAPI void reset();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        GroupStrongHandle() = default;

        GroupStrongHandle(::ServerLocatorBar::GroupStrongHandle const&) = default;

        GroupStrongHandle(::ServerLocatorBar::GroupStrongHandle&&) = default;

        explicit GroupStrongHandle(::std::shared_ptr<::ServerWaypointGroup>);

        ::ServerLocatorBar::GroupStrongHandle& operator=(::ServerLocatorBar::GroupStrongHandle const&) = default;

        ::ServerLocatorBar::GroupStrongHandle& operator=(::ServerLocatorBar::GroupStrongHandle&&) = default;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::ServerWaypointGroup>> mWaypointGroups;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ServerLocatorBar();

    MCNAPI ::ServerLocatorBar::GroupStrongHandle createGroupHandle();

    MCNAPI void update(::Player& player);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
