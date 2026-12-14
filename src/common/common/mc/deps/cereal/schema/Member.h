#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/SchemaDescription.h"
#include "mc/deps/cereal/schema/dynamic/DynamicValue.h"

namespace cereal::internal {

struct Member : public ::cereal::SchemaDescription {
public:
    // member variables
    // NOLINTBEGIN
    bool                                    mRequired;
    bool                                    mDeprecated;
    bool                                    mPatternMember;
    ::std::optional<::cereal::DynamicValue> mDefaultValue;
    ::std::optional<::cereal::DynamicValue> mConstValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Member(::cereal::internal::Member const&);

#if defined(LL_PLAT_A)
    MCNAPI Member(::cereal::internal::Member&&);

    MCNAPI ~Member();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Member& operator=(Member const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::cereal::internal::Member const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::internal::Member&&);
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

} // namespace cereal::internal
