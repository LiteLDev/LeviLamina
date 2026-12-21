#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/editor/services/widgets/WidgetComponentBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetAddClipboardComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetAddClipboardComponentPayload>,
  public ::Editor::Network::WidgetComponentBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkfa308f;
    ::ll::UntypedStorage<1, 1>  mUnk3ff435;
    ::ll::UntypedStorage<1, 1>  mUnkc8a158;
    ::ll::UntypedStorage<4, 12> mUnk7d6214;
    ::ll::UntypedStorage<4, 12> mUnk19fa3e;
    ::ll::UntypedStorage<1, 1>  mUnk7d7c68;
    ::ll::UntypedStorage<4, 16> mUnk10513c;
    ::ll::UntypedStorage<4, 16> mUnk5064a2;
    ::ll::UntypedStorage<4, 16> mUnk929c19;
    ::ll::UntypedStorage<4, 16> mUnke04f0c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetAddClipboardComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WidgetAddClipboardComponentPayload(::Editor::Network::WidgetAddClipboardComponentPayload const&);

    MCNAPI ::Editor::Network::WidgetAddClipboardComponentPayload&
    operator=(::Editor::Network::WidgetAddClipboardComponentPayload&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetAddClipboardComponentPayload() = default;

    WidgetAddClipboardComponentPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool,
        ::std::string const&,
        ::Rotation,
        ::Mirror,
        ::Vec3 const&,
        ::Vec3 const&,
        bool,
        ::mce::Color const&,
        ::mce::Color const&,
        ::mce::Color const&,
        ::mce::Color const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetAddClipboardComponentPayload& operator=(WidgetAddClipboardComponentPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::WidgetAddClipboardComponentPayload const&);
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
