#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bx { class Error; }
// clang-format on

namespace bx {

class ErrorScope : public ::ll::IndirectReturn<ErrorScope> {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::Error* m_err;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ErrorScope(::bx::Error*);

    ErrorScope(::bx::ErrorScope const&) = default;

    ~ErrorScope() = default;

    ::bx::ErrorScope& operator=(::bx::ErrorScope const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ErrorScope();
    // NOLINTEND
};

} // namespace bx
