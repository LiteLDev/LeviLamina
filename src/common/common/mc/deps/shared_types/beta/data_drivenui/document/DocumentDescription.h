#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Beta::DataDrivenUI {

struct DocumentDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mIdentifier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~DocumentDescription();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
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

} // namespace SharedTypes::Beta::DataDrivenUI
