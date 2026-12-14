#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/TypedScreenCapabilities.h"

struct StartScreenCapabilities : public ::TypedScreenCapabilities<::StartScreenCapabilities> {
public:
    // StartScreenCapabilities inner types define
    enum class EduManageAccountOptions : uchar {
        Upsell = 0,
        Prompt = 1,
        SignIn = 2,
    };

    enum class PlayButtonTarget : uchar {
        None    = 0,
        Vanilla = 1,
        Edu     = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk7f7d50;
    ::ll::UntypedStorage<1, 1> mUnkab1b5d;
    ::ll::UntypedStorage<1, 1> mUnkead217;
    ::ll::UntypedStorage<1, 1> mUnkfb08d9;
    ::ll::UntypedStorage<1, 1> mUnk363f55;
    ::ll::UntypedStorage<1, 1> mUnk359aaa;
    ::ll::UntypedStorage<1, 1> mUnk79bbcb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StartScreenCapabilities() /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StartScreenCapabilities& operator=(StartScreenCapabilities const&);
    StartScreenCapabilities();
    StartScreenCapabilities(StartScreenCapabilities const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
