#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class WidgetCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkacfb91;
    ::ll::UntypedStorage<8, 16> mUnk132877;
    ::ll::UntypedStorage<8, 24> mUnk1bf0cf;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetCommonBasePayload() = default;

    WidgetCommonBasePayload(::mce::UUID const&, ::mce::UUID const&, ::std::optional<::mce::UUID const>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetCommonBasePayload& operator=(WidgetCommonBasePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Network
