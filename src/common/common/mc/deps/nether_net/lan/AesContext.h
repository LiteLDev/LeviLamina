#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { struct View; }
namespace NetherNet { template <typename T0, typename T1> struct ErrorOr; }
// clang-format on

namespace NetherNet {

class AesContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk9e29bb;
    ::ll::UntypedStorage<8, 24> mUnkc5ea4c;
    ::ll::UntypedStorage<8, 24> mUnk529aa1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AesContext();
#endif

    MCNAPI ::NetherNet::ErrorOr<::NetherNet::View, ::std::error_code> Open(::NetherNet::View envelope);

    MCNAPI ::NetherNet::ErrorOr<::NetherNet::View, ::std::error_code> Seal(::NetherNet::View plaintext);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AesContext(::std::vector<uchar>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AesContext& operator=(AesContext const&);
    AesContext();
    AesContext(AesContext const&);
#endif

#if defined(LL_PLAT_A)
    AesContext& operator=(AesContext const&);
    AesContext();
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

} // namespace NetherNet
