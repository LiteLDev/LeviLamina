#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

class AllowListQRCode {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mID;
    ::std::string mURL;
    ::std::string mTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AllowListQRCode(::std::string id, ::std::string target);

    MCNAPI ~AllowListQRCode();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& url() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AllowListQRCode() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string id, ::std::string target);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
