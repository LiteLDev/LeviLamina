#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/SerializationTraits.h"

namespace cereal {

struct SerializationTraitsSupport {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::SerializationTraits mSerializationTraitsOverride;
    ::cereal::SerializationTraits mSerializationTraits;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~SerializationTraitsSupport() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~SerializationTraitsSupport();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::cereal::SerializationTraits serializationTraits() const;

    MCNAPI void serializationTraitsOverride(::cereal::SerializationTraits traits);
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
