#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CommandFilePath {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mText;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI CommandFilePath();

    MCNAPI int findInvalidCharacter() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandFilePath() = default;
#endif

    explicit CommandFilePath(::std::string const&);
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
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::CommandFilePath>();
// clang-format on
#endif
