#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Util::Url {

template <int T0>
class CIDRContainer {};

template <>
class CIDRContainer<16> {
public:
    // CIDRContainer<16> inner types declare
    // clang-format off
    struct CIDRLabelMask;
    // clang-format on

    // CIDRContainer<16> inner types define
    struct CIDRLabelMask {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk2bddfb;
        ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk26dda4;
        ::ll::UntypedStorage<1, 1>                                     mUnk88fc95;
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
    ::ll::UntypedStorage<8, 24> mUnk5d7e06;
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
#if !defined(LL_PLAT_C)
    CIDRContainer& operator=(CIDRContainer const&);
    CIDRContainer();
#endif

#if defined(LL_PLAT_C)
    CIDRContainer& operator=(CIDRContainer const&);
    CIDRContainer();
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

template <>
class CIDRContainer<8> {
public:
    // CIDRContainer<8> inner types declare
    // clang-format off
    struct CIDRLabelMask;
    // clang-format on

    // CIDRContainer<8> inner types define
    struct CIDRLabelMask {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk573894;
        ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk3b80b4;
        ::ll::UntypedStorage<1, 1>                                     mUnke749b0;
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
    ::ll::UntypedStorage<8, 24> mUnka83c76;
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
#if !defined(LL_PLAT_C)
    CIDRContainer& operator=(CIDRContainer const&);
    CIDRContainer();
#endif

#if defined(LL_PLAT_C)
    CIDRContainer& operator=(CIDRContainer const&);
    CIDRContainer();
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
