#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IScreenCapabilities;
// clang-format on

struct ScreenCapabilitiesRepo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk3276db;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnkfb587e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnkad2630;
    ::ll::UntypedStorage<8, 48>                    mUnk7bb7fd;
    ::ll::UntypedStorage<8, 8>                     mUnk993cd8;
    ::ll::UntypedStorage<8, 16>                    mUnk9381fe;
    ::ll::UntypedStorage<8, 16>                    mUnk1395fc;
    ::ll::UntypedStorage<8, 16>                    mUnk563b4c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk2feb5b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::IScreenCapabilities> get(::std::string const& screenName) const;

#if defined(LL_PLAT_A)
    MCNAPI ~ScreenCapabilitiesRepo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScreenCapabilitiesRepo& operator=(ScreenCapabilitiesRepo const&);
    ScreenCapabilitiesRepo();
#endif

#if defined(LL_PLAT_A)
    ScreenCapabilitiesRepo& operator=(ScreenCapabilitiesRepo const&);
    ScreenCapabilitiesRepo();
    ScreenCapabilitiesRepo(ScreenCapabilitiesRepo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
