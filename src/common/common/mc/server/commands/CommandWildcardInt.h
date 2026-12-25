#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CommandWildcardInt : public ::ll::IndirectReturn<CommandWildcardInt> {
public:
    // member variables
    // NOLINTBEGIN
    bool mIsWildcard;
    int  mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI CommandWildcardInt();

    MCNAPI int getValue() const;

    MCNAPI bool isWildcard() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandWildcardInt() = default;
#endif

    explicit CommandWildcardInt(int);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::CommandWildcardInt>();
// clang-format on
#endif
