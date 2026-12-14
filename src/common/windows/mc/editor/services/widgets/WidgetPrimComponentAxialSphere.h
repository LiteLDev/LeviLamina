#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetPrimComponentAxialSphere {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk5fff9d;
    ::ll::UntypedStorage<4, 4>  mUnk8444a7;
    ::ll::UntypedStorage<4, 20> mUnk227816;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetPrimComponentAxialSphere() = default;

    WidgetPrimComponentAxialSphere(::Vec3 const&, float, ::std::optional<::mce::Color> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetPrimComponentAxialSphere& operator=(WidgetPrimComponentAxialSphere const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Network
