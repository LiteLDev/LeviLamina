#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetPrimComponentCuboid {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkb37a3b;
    ::ll::UntypedStorage<4, 4>  mUnk66367d;
    ::ll::UntypedStorage<4, 4>  mUnk91ac54;
    ::ll::UntypedStorage<4, 4>  mUnkc77d49;
    ::ll::UntypedStorage<4, 16> mUnkbe9b18;
    ::ll::UntypedStorage<4, 16> mUnk8ba4be;
    ::ll::UntypedStorage<4, 8>  mUnk43d98e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::Network::WidgetPrimComponentCuboid const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetPrimComponentCuboid() = default;

    WidgetPrimComponentCuboid(
        ::Vec3 const&,
        float,
        float,
        float,
        ::mce::Color const&,
        ::std::optional<::Vec3>,
        ::std::optional<float>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetPrimComponentCuboid& operator=(WidgetPrimComponentCuboid const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Network
