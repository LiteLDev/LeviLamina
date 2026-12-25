#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct JSRuntime;
// clang-format on

namespace Scripting::QuickJS {

class DebuggerExceptionSupressor : public ::ll::IndirectReturn<DebuggerExceptionSupressor> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk244672;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DebuggerExceptionSupressor();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DebuggerExceptionSupressor(::Scripting::QuickJS::DebuggerExceptionSupressor const&) = default;

    DebuggerExceptionSupressor(::Scripting::QuickJS::DebuggerExceptionSupressor&&) = default;

    explicit DebuggerExceptionSupressor(::JSRuntime*);

#if !defined(LL_PLAT_A)
    ~DebuggerExceptionSupressor() = default;
#endif

    ::Scripting::QuickJS::DebuggerExceptionSupressor&
    operator=(::Scripting::QuickJS::DebuggerExceptionSupressor const&) = default;

    ::Scripting::QuickJS::DebuggerExceptionSupressor&
    operator=(::Scripting::QuickJS::DebuggerExceptionSupressor&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DebuggerExceptionSupressor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
