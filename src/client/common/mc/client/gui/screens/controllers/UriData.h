#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct CodeScreenEditorButton;
// clang-format on

struct UriData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string uri;
    bool          hasHomeButton;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~UriData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UriData() = default;

    explicit UriData(::std::string);

    explicit UriData(::CodeScreenEditorButton const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
