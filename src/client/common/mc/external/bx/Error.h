#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/StringView.h"

// auto generated forward declare list
// clang-format off
namespace bx { struct ErrorResult; }
// clang-format on

namespace bx {

class Error {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::StringView m_msg;
    uint             m_code;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void setError(::bx::ErrorResult _errorResult, ::bx::StringView const& _msg);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Error() = default;

    Error(::bx::Error const&) = default;

    ::bx::Error& operator=(::bx::Error const&) = default;
    // NOLINTEND
};

} // namespace bx
