#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RelayCredentials {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6329a8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd0ae4e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RelayCredentials(::std::string_view username, ::std::string_view password);
#endif

    MCNAPI ~RelayCredentials();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::RelayCredentials const& o) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RelayCredentials() = default;

#if !defined(LL_PLAT_A)
    RelayCredentials(::std::string_view username, ::std::string_view password);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RelayCredentials& operator=(RelayCredentials const&);
    RelayCredentials(RelayCredentials const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view username, ::std::string_view password);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
