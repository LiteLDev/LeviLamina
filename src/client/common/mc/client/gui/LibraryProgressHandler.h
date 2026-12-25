#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/StoreProgressHandler.h"

class LibraryProgressHandler : public ::StoreProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<::std::string, ::std::string>> mProperties;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LibraryProgressHandler() /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& container) const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LibraryProgressHandler(
        ::std::string                                            title,
        ::std::function<void(bool&)>                             tickCallback,
        ::std::function<void()>                                  cancelCallback,
        ::std::vector<::std::pair<::std::string, ::std::string>> properties
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LibraryProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string                                            title,
        ::std::function<void(bool&)>                             tickCallback,
        ::std::function<void()>                                  cancelCallback,
        ::std::vector<::std::pair<::std::string, ::std::string>> properties
    );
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
    MCNAPI void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& container) const;

    MCNAPI ::std::string $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
