#pragma once

#include "mc/_HeaderOutputPredefine.h"

class WildcardString {
public:
    // WildcardString inner types define
    enum class Case : int {
        Sensitive   = 0,
        Insensitive = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 64)> mUnk752e68;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WildcardString(::std::string_view, ::WildcardString::Case);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WildcardString& operator=(WildcardString const&);
    WildcardString();
    // NOLINTEND
};
