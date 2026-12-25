#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/TypedScreenCapabilities.h"

struct SettingsScreenCapabilities : public ::TypedScreenCapabilities<::SettingsScreenCapabilities> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkb1617a;
    ::ll::UntypedStorage<1, 1>  mUnkc8b176;
    ::ll::UntypedStorage<1, 1>  mUnk16a365;
    ::ll::UntypedStorage<1, 1>  mUnk3208be;
    ::ll::UntypedStorage<1, 1>  mUnk836179;
    ::ll::UntypedStorage<1, 1>  mUnka2b9ce;
    ::ll::UntypedStorage<1, 1>  mUnk97de66;
    ::ll::UntypedStorage<1, 1>  mUnka9eab7;
    ::ll::UntypedStorage<1, 1>  mUnkabbfbd;
    ::ll::UntypedStorage<1, 1>  mUnk2c7724;
    ::ll::UntypedStorage<1, 1>  mUnk1ac17b;
    ::ll::UntypedStorage<8, 24> mUnkce9b99;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsScreenCapabilities() /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsScreenCapabilities& operator=(SettingsScreenCapabilities const&);
    SettingsScreenCapabilities();
    SettingsScreenCapabilities(SettingsScreenCapabilities const&);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
