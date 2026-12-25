#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/CompoundTagUpdaterResult.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class CompoundTagUpdater;
#if defined(LL_PLAT_A)
class CompoundTagUpdaterNodeBuilder;
#endif
// clang-format on

class CompoundTagUpdaterContext : public ::ll::IndirectReturn<CompoundTagUpdaterContext> {
public:
    // CompoundTagUpdaterContext inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // CompoundTagUpdaterContext inner types define
    struct Impl {
    public:
        // member variables
        // NOLINTBEGIN
        uchar                                                  mUpdaterVersion;
        bool                                                   mInFlightUpdate;
        ::std::vector<::std::unique_ptr<::CompoundTagUpdater>> mUpdaters;
        ::ll::UntypedStorage<8, 24>                            mRegexNameUpdaters;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>         mUpdateByName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI Impl();
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~Impl();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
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
    };

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::CompoundTagUpdaterContext::Impl>> mImpl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CompoundTagUpdaterContext();

    MCNAPI ~CompoundTagUpdaterContext();

    MCNAPI ::CompoundTagUpdaterNodeBuilder addUpdater(uchar const* version);

    MCNAPI ::CompoundTagUpdaterNodeBuilder addUpdater(uchar major, uchar minor, uchar patch);

    MCNAPI uint latestVersion() const;
#endif

    MCNAPI ::CompoundTagUpdaterResult update(::CompoundTag& tag, uint version) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CompoundTagUpdaterContext() = default;

    ~CompoundTagUpdaterContext() = default;
#endif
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
};
