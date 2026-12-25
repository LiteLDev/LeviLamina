#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { struct SpeedProps; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Settings {

class Speed {
public:
    // Speed inner types define
    using OnModifiedCallback = ::std::function<void(::Editor::Settings::SpeedProps const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk797dde;
    ::ll::UntypedStorage<4, 4>  mUnk86ef1f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Speed(::std::function<void(::Editor::Settings::SpeedProps const&)> callback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~Speed() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Speed& operator=(Speed const&);
    Speed();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::function<void(::Editor::Settings::SpeedProps const&)> callback);
    // NOLINTEND
};

} // namespace Editor::Settings
