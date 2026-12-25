#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Util::Url {

template <int T0>
class CIDRContainer {
public:
    // CIDRContainer inner types declare
    // clang-format off
    struct CIDRLabelMask;
    // clang-format on

    // CIDRContainer inner types define
    struct CIDRLabelMask {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk5c2be4;
        ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnkef7f31;
        ::ll::UntypedStorage<1, 1>                                     mUnk1d524a;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CIDRLabelMask& operator=(CIDRLabelMask const&);

        CIDRLabelMask();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk468da8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~CIDRContainer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CIDRContainer(int, ::std::vector<uint64>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CIDRContainer& operator=(CIDRContainer const&);

    CIDRContainer();

#if defined(LL_PLAT_C)
    CIDRContainer(CIDRContainer const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Util::Url
