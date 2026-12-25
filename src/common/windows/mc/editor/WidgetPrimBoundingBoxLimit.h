#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class WidgetPrimBoundingBoxLimit {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkd46136;
    ::ll::UntypedStorage<4, 12> mUnk7434ea;
    ::ll::UntypedStorage<4, 8>  mUnk4d1576;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetPrimBoundingBoxLimit() = default;

    WidgetPrimBoundingBoxLimit(::Vec3 const&, ::Vec3 const&, ::std::optional<int>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetPrimBoundingBoxLimit& operator=(WidgetPrimBoundingBoxLimit const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Network
