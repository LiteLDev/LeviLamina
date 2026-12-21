#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/WidgetCollisionType.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class WidgetCreateWidgetPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetCreateWidgetPayload>,
  public ::Editor::Network::WidgetCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkbd172a;
    ::ll::UntypedStorage<1, 1>  mUnk43e0ad;
    ::ll::UntypedStorage<1, 1>  mUnka2b4fa;
    ::ll::UntypedStorage<4, 4>  mUnk881a28;
    ::ll::UntypedStorage<1, 1>  mUnk8212a5;
    ::ll::UntypedStorage<4, 12> mUnka95183;
    ::ll::UntypedStorage<1, 1>  mUnkf8f242;
    ::ll::UntypedStorage<1, 1>  mUnkb7af58;
    ::ll::UntypedStorage<8, 32> mUnk73c63e;
    ::ll::UntypedStorage<4, 12> mUnka0f860;
    ::ll::UntypedStorage<4, 12> mUnkafe53e;
    ::ll::UntypedStorage<4, 4>  mUnkcff144;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetCreateWidgetPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetCreateWidgetPayload() = default;

    WidgetCreateWidgetPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::Vec3 const&,
        bool,
        bool,
        float,
        ::Vec3 const&,
        bool,
        bool,
        bool,
        ::std::string,
        ::Vec3 const&,
        ::Vec3 const&,
        ::Editor::Widgets::WidgetCollisionType
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetCreateWidgetPayload& operator=(WidgetCreateWidgetPayload const&);
    WidgetCreateWidgetPayload(WidgetCreateWidgetPayload const&);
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

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
