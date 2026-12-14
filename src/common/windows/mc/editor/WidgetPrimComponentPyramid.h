#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetPrimComponentPyramid {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk55efa9;
    ::ll::UntypedStorage<4, 4>  mUnkc73433;
    ::ll::UntypedStorage<4, 4>  mUnk9a76c4;
    ::ll::UntypedStorage<4, 16> mUnk2657e7;
    ::ll::UntypedStorage<4, 8>  mUnk527a74;
    ::ll::UntypedStorage<4, 16> mUnkd62be0;
    ::ll::UntypedStorage<4, 8>  mUnk86ac79;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::Network::WidgetPrimComponentPyramid const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetPrimComponentPyramid() = default;

    WidgetPrimComponentPyramid(
        ::Vec3 const&,
        float,
        float,
        ::mce::Color const&,
        ::std::optional<float>,
        ::std::optional<::Vec3>,
        ::std::optional<float>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetPrimComponentPyramid& operator=(WidgetPrimComponentPyramid const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Network
