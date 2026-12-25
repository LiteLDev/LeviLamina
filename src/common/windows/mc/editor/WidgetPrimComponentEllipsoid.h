#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetPrimComponentEllipsoid {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk16f1bd;
    ::ll::UntypedStorage<4, 12> mUnkb22493;
    ::ll::UntypedStorage<4, 16> mUnk53ddbf;
    ::ll::UntypedStorage<4, 16> mUnk78daa2;
    ::ll::UntypedStorage<4, 8>  mUnkeb360a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::Network::WidgetPrimComponentEllipsoid const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetPrimComponentEllipsoid() = default;

    WidgetPrimComponentEllipsoid(
        ::Vec3 const&,
        ::Vec3 const&,
        ::mce::Color const&,
        ::std::optional<::Vec3>,
        ::std::optional<float>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetPrimComponentEllipsoid& operator=(WidgetPrimComponentEllipsoid const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Network
