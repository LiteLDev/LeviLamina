#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ContainerController;
// clang-format on

struct FurnaceScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::ContainerController*(::std::string const&)> mGetContainerController;
    ::std::function<int()>                                        mGetBurnProgress;
    ::std::function<int()>                                        mGetLitProgress;
    ::std::function<bool(::std::string&, int&, int&)>             mIsFinished;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FurnaceScreenControllerProxyCallbacks();
#endif

    MCNAPI FurnaceScreenControllerProxyCallbacks(::FurnaceScreenControllerProxyCallbacks const&);

    MCNAPI ~FurnaceScreenControllerProxyCallbacks();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FurnaceScreenControllerProxyCallbacks() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FurnaceScreenControllerProxyCallbacks& operator=(FurnaceScreenControllerProxyCallbacks const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::FurnaceScreenControllerProxyCallbacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
