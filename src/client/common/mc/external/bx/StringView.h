#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class StringView {
public:
    // member variables
    // NOLINTBEGIN
    char const* m_ptr;
    int         m_len;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StringView() = default;

    StringView(char const*, char const*);

    StringView(char const*, int);

    StringView(::bx::StringView const&) = default;

    ::bx::StringView& operator=(::bx::StringView const&) = default;
    // NOLINTEND
};

} // namespace bx
