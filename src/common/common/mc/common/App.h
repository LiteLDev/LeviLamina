#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/IApp.h"
#include "mc/deps/application/AppPlatformListener.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif

class App : public ::IApp, public ::AppPlatformListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk2e3651;
    ::ll::UntypedStorage<1, 1> mUnke11601;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void init() /*override*/;

    virtual bool isInited() /*override*/;

    virtual void changeContext() /*override*/;

    virtual void quit(::std::string const& src, ::std::string const& reason) /*override*/;

    virtual bool wantToQuit() /*override*/;

    virtual void initImpl() = 0;

#if defined(LL_PLAT_A)
    virtual ~App() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI App();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    App() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    App& operator=(App const&);
    App(App const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
#if !defined(LL_PLAT_S)
    MCNAPI void $init();

    MCNAPI bool $isInited();

    MCNAPI void $changeContext();

    MCNAPI void $quit(::std::string const& src, ::std::string const& reason);

    MCNAPI bool $wantToQuit();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForAppPlatformListener();
#endif
    // NOLINTEND
};
