#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class WidgetComponentBasePayload : public ::Editor::Network::WidgetCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc00610;
    ::ll::UntypedStorage<8, 32> mUnkd0b46b;
    ::ll::UntypedStorage<4, 12> mUnk12d328;
    ::ll::UntypedStorage<1, 1>  mUnka46064;
    ::ll::UntypedStorage<1, 1>  mUnk63992d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WidgetComponentBasePayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetComponentBasePayload() = default;

    WidgetComponentBasePayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetComponentBasePayload& operator=(WidgetComponentBasePayload const&);
    WidgetComponentBasePayload(WidgetComponentBasePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Network
