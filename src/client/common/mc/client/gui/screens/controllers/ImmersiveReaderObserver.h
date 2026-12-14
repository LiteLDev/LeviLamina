#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/code_builder/platform/WebviewObserver.h"
#include "mc/deps/core/utility/Observer.h"

class ImmersiveReaderObserver : public ::WebviewObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&)> mImmersiveReaderInterface;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onMessageRecieved(::std::string const& message) /*override*/;

    virtual ~ImmersiveReaderObserver() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ImmersiveReaderObserver(::std::function<void(::std::string const&)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ImmersiveReaderObserver();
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
    MCNAPI void $onMessageRecieved(::std::string const& message);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
