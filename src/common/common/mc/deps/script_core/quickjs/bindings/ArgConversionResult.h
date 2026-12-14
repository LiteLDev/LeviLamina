#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/quickjs/bindings/ArgConversionHint.h"

// auto generated forward declare list
// clang-format off
struct JSValue;
// clang-format on

namespace Scripting::QuickJS {

struct ArgConversionResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3c21d2;
    ::ll::UntypedStorage<4, 4>  mUnkbbd413;
    ::ll::UntypedStorage<8, 16> mUnkeb93fb;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ArgConversionResult(::JSValue, ::entt::meta_type const&);

    ArgConversionResult(::JSValue, ::Scripting::QuickJS::ArgConversionHint, ::entt::meta_type const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ArgConversionResult& operator=(ArgConversionResult const&);
    ArgConversionResult();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
