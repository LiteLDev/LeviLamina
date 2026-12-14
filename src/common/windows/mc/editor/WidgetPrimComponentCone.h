#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetPrimComponentCone {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnke99bee;
    ::ll::UntypedStorage<4, 4>  mUnke43891;
    ::ll::UntypedStorage<4, 4>  mUnk2e6ade;
    ::ll::UntypedStorage<4, 4>  mUnkb96abc;
    ::ll::UntypedStorage<4, 16> mUnk4c84e3;
    ::ll::UntypedStorage<4, 8>  mUnkbee2c9;
    ::ll::UntypedStorage<4, 16> mUnk945983;
    ::ll::UntypedStorage<4, 8>  mUnk6d7305;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::Network::WidgetPrimComponentCone const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetPrimComponentCone() = default;

    WidgetPrimComponentCone(
        ::Vec3 const&,
        float,
        float,
        float,
        ::mce::Color const&,
        ::std::optional<int>,
        ::std::optional<::Vec3>,
        ::std::optional<float>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetPrimComponentCone& operator=(WidgetPrimComponentCone const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Network
