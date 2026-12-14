#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct ObjectID : public ::ll::IndirectReturn<ObjectID> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkdbef11;
    ::ll::UntypedStorage<4, 4> mUnke2c6f0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ObjectID(int id);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObjectID() = default;

#if !defined(LL_PLAT_A)
    explicit ObjectID(int id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ObjectID& operator=(ObjectID const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int id);
#endif
    // NOLINTEND
};

} // namespace glTF
