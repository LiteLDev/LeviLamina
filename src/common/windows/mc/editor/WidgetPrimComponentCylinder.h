#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetPrimComponentCylinder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnka6d0e2;
    ::ll::UntypedStorage<4, 4>  mUnk3c9384;
    ::ll::UntypedStorage<4, 4>  mUnka91505;
    ::ll::UntypedStorage<4, 4>  mUnk4731c2;
    ::ll::UntypedStorage<4, 16> mUnka2e6ee;
    ::ll::UntypedStorage<4, 16> mUnkee2a91;
    ::ll::UntypedStorage<4, 8>  mUnkab0988;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::Network::WidgetPrimComponentCylinder const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetPrimComponentCylinder() = default;

    WidgetPrimComponentCylinder(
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
    WidgetPrimComponentCylinder& operator=(WidgetPrimComponentCylinder const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Network
