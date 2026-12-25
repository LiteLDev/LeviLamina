#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct AssertHandlerContext;
// clang-format on

class DebugAssertException : public ::std::exception {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(168, 128)> mUnkbc65bd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkbd87f3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual char const* what() const noexcept;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DebugAssertException(::AssertHandlerContext);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DebugAssertException& operator=(DebugAssertException const&);
    DebugAssertException();
    DebugAssertException(DebugAssertException const&);
    // NOLINTEND
};
