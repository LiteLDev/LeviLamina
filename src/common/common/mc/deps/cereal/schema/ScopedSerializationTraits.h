#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/SerializationTraits.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct SerializationTraitsSupport; }
// clang-format on

namespace cereal {

class ScopedSerializationTraits {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::SerializationTraitsSupport* mOwner;
    ::cereal::SerializationTraits         mTraits;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScopedSerializationTraits(::cereal::SerializationTraitsSupport& owner, ::cereal::SerializationTraits traits);

    MCNAPI ~ScopedSerializationTraits();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScopedSerializationTraits(::cereal::ScopedSerializationTraits const&) = default;

#if !defined(LL_PLAT_A)
    ScopedSerializationTraits(::cereal::SerializationTraitsSupport& owner, ::cereal::SerializationTraits traits);

    ~ScopedSerializationTraits() = default;
#endif

    ::cereal::ScopedSerializationTraits& operator=(::cereal::ScopedSerializationTraits const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopedSerializationTraits();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::SerializationTraitsSupport& owner, ::cereal::SerializationTraits traits);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace cereal
