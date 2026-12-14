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
    // special member functions without symbols
    // NOLINTBEGIN
    UriData() = default;

    explicit UriData(::std::string);

    explicit UriData(::CodeScreenEditorButton const&);
    // NOLINTEND
};
