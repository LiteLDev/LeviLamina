#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AppPlatform;
#endif
// clang-format on

class SuspendHandler : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)>                    mUnk72d345;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnkd40bb0;
    ::ll::UntypedStorage<8, 24>                                       mUnka66ccf;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk4218e9;
    ::ll::UntypedStorage<1, 1>                                        mUnk69d4f7;
    ::ll::UntypedStorage<1, 1>                                        mUnkb3997b;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~SuspendHandler() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit SuspendHandler(::Bedrock::NonOwnerPointer<::AppPlatform> appPlatform);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SuspendHandler();
#endif

#if !defined(LL_PLAT_S)
    SuspendHandler& operator=(SuspendHandler const&);
    SuspendHandler();
    SuspendHandler(SuspendHandler const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::AppPlatform> appPlatform);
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
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
