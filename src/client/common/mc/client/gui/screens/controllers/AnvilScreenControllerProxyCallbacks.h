#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStackBase;
// clang-format on

struct AnvilScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(int)>                            mAddItemFirstSlot;
    ::std::function<void(int)>                            mAddItemSecondSlot;
    ::std::function<void(::std::string const&)>           mSetName;
    ::std::function<::ItemStackBase const&()>             mGetResultItem;
    ::std::function<::std::string const()>                mGetFilteredResultName;
    ::std::function<void(int, ::std::string const&, int)> mAutoPlace;
    ::std::function<bool()>                               mCanBeClosedByServer;
    ::std::function<void()>                               mLeaveScreen;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AnvilScreenControllerProxyCallbacks(::AnvilScreenControllerProxyCallbacks const&);

    MCNAPI ~AnvilScreenControllerProxyCallbacks();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnvilScreenControllerProxyCallbacks& operator=(AnvilScreenControllerProxyCallbacks const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::AnvilScreenControllerProxyCallbacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
