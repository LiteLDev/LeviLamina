#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { struct GraphicsProps; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Settings {

class Graphics {
public:
    // Graphics inner types define
    using OnModifiedCallback = ::std::function<void(::Editor::Settings::GraphicsProps const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnke9252c;
    ::ll::UntypedStorage<1, 13> mUnk5ec835;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Graphics(::std::function<void(::Editor::Settings::GraphicsProps const&)> callback);

    MCNAPI void updateSettings(::Editor::Settings::GraphicsProps const& props, bool notifyUpdate);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~Graphics() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Graphics& operator=(Graphics const&);
    Graphics();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::function<void(::Editor::Settings::GraphicsProps const&)> callback);
    // NOLINTEND
};

} // namespace Editor::Settings
