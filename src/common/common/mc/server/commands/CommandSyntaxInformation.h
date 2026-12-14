#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct OverloadSyntaxInformation;
// clang-format on

struct CommandSyntaxInformation {
public:
    // member variables
    // NOLINTBEGIN
    bool                                       isValid;
    ::std::string                              description;
    ::std::vector<::OverloadSyntaxInformation> possibilities;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandSyntaxInformation();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CommandSyntaxInformation();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandSyntaxInformation() = default;
#endif

    CommandSyntaxInformation(bool, ::std::string const&, ::std::vector<::OverloadSyntaxInformation>&&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
