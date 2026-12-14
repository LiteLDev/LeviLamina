#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/ReaderI.h"
#include "mc/external/bx/SeekerI.h"

namespace bx {

struct ReaderSeekerI : public ::bx::ReaderI, public ::bx::SeekerI {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ReaderSeekerI() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace bx
