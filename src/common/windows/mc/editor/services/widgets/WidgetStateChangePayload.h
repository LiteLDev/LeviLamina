#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
struct DimensionType;
// clang-format on

namespace Editor::Network {

class WidgetStateChangePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetStateChangePayload>,
                                 public ::Editor::Network::WidgetCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2>  mUnk27c489;
    ::ll::UntypedStorage<4, 16> mUnk34a4a7;
    ::ll::UntypedStorage<1, 2>  mUnke8318d;
    ::ll::UntypedStorage<4, 8>  mUnke4a5b0;
    ::ll::UntypedStorage<1, 2>  mUnk1b66ee;
    ::ll::UntypedStorage<1, 2>  mUnkcfacda;
    ::ll::UntypedStorage<4, 16> mUnk48c0c4;
    ::ll::UntypedStorage<1, 2>  mUnkb366c0;
    ::ll::UntypedStorage<1, 2>  mUnk64205f;
    ::ll::UntypedStorage<1, 2>  mUnkde1af1;
    ::ll::UntypedStorage<1, 2>  mUnka9094d;
    ::ll::UntypedStorage<4, 8>  mUnk9d56cd;
    ::ll::UntypedStorage<1, 2>  mUnk6b0abc;
    ::ll::UntypedStorage<4, 8>  mUnka76ba3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetStateChangePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetStateChangePayload() = default;

    WidgetStateChangePayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::optional<::DimensionType>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetStateChangePayload& operator=(WidgetStateChangePayload const&);
    WidgetStateChangePayload(WidgetStateChangePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
