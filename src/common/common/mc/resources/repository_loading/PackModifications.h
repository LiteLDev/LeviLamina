#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RepositoryLoading {

struct PackModifications {
public:
    // PackModifications inner types declare
    // clang-format off
    struct CurrentWorldTemplatePacks;
    struct DependencyError;
    struct ReportError;
    // clang-format on

    // PackModifications inner types define
    struct CurrentWorldTemplatePacks {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk87f358;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~CurrentWorldTemplatePacks();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CurrentWorldTemplatePacks& operator=(CurrentWorldTemplatePacks const&);
        CurrentWorldTemplatePacks();
        CurrentWorldTemplatePacks(CurrentWorldTemplatePacks const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct DependencyError {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk8b10aa;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~DependencyError();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DependencyError& operator=(DependencyError const&);
        DependencyError();
        DependencyError(DependencyError const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ReportError {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnkd851ba;
        ::ll::UntypedStorage<1, 1>                     mUnk1bd9f3;
        ::ll::UntypedStorage<1, 1>                     mUnk88fe12;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ReportError();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ReportError& operator=(ReportError const&);
        ReportError();
        ReportError(ReportError const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk9f337f;
    ::ll::UntypedStorage<8, 24> mUnk7d0f0d;
    ::ll::UntypedStorage<8, 24> mUnkc1f3da;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackModifications();

#if defined(LL_PLAT_A)
    MCNAPI PackModifications(::RepositoryLoading::PackModifications const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackModifications& operator=(PackModifications const&);
    PackModifications();
    PackModifications(PackModifications const&);
#endif

#if defined(LL_PLAT_A)
    PackModifications& operator=(PackModifications const&);
    PackModifications();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RepositoryLoading::PackModifications const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace RepositoryLoading
