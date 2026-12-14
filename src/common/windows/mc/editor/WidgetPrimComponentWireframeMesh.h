#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetPrimComponentWireframeMesh {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk3b4154;
    ::ll::UntypedStorage<8, 32> mUnk75957e;
    ::ll::UntypedStorage<4, 16> mUnk7521dc;
    ::ll::UntypedStorage<4, 16> mUnk2c15a5;
    ::ll::UntypedStorage<4, 16> mUnk733575;
    ::ll::UntypedStorage<4, 8>  mUnkbb4bf9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::Network::WidgetPrimComponentWireframeMesh const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetPrimComponentWireframeMesh() = default;

    WidgetPrimComponentWireframeMesh(
        ::Vec3 const&,
        ::std::string const&,
        ::mce::Color const&,
        ::std::optional<::Vec3>,
        ::std::optional<::Vec3>,
        ::std::optional<float>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetPrimComponentWireframeMesh& operator=(WidgetPrimComponentWireframeMesh const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Network
