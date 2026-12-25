#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/SeekerI.h"
#include "mc/external/bx/WriterI.h"

namespace bx {

struct WriterSeekerI : public ::bx::WriterI, public ::bx::SeekerI {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WriterSeekerI() /*override*/ = default;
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
