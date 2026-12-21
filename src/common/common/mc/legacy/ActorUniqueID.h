#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
// clang-format on

struct ActorUniqueID {
public:
    // member variables
    // NOLINTBEGIN
    int64 rawID;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI uint64 getHash() const;

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorUniqueID() = default;

#if !defined(LL_PLAT_A)
    explicit ActorUniqueID(int64);
#endif

#if defined(LL_PLAT_A)
    explicit ActorUniqueID(int64 const);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ActorUniqueID fromUUID(::mce::UUID const& uuid);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ActorUniqueID const& INVALID_ID();
    // NOLINTEND
};
