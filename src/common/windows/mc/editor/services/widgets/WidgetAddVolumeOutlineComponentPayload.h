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
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetAddVolumeOutlineComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetAddVolumeOutlineComponentPayload>,
  public ::Editor::Network::WidgetComponentBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12>  mUnkd3d840;
    ::ll::UntypedStorage<4, 16>  mUnkff8ba5;
    ::ll::UntypedStorage<4, 16>  mUnka131e6;
    ::ll::UntypedStorage<4, 16>  mUnkca90bb;
    ::ll::UntypedStorage<4, 16>  mUnk1129f6;
    ::ll::UntypedStorage<1, 1>   mUnkb4f845;
    ::ll::UntypedStorage<1, 1>   mUnk20e000;
    ::ll::UntypedStorage<1, 1>   mUnkd5e945;
    ::ll::UntypedStorage<1, 1>   mUnk5a2e9f;
    ::ll::UntypedStorage<4, 12>  mUnk257a53;
    ::ll::UntypedStorage<4, 12>  mUnkf1aeaa;
    ::ll::UntypedStorage<8, 120> mUnk5b516d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetAddVolumeOutlineComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WidgetAddVolumeOutlineComponentPayload(::Editor::Network::WidgetAddVolumeOutlineComponentPayload const&);

    MCNAPI ::Editor::Network::WidgetAddVolumeOutlineComponentPayload&
    operator=(::Editor::Network::WidgetAddVolumeOutlineComponentPayload&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetAddVolumeOutlineComponentPayload() = default;

    WidgetAddVolumeOutlineComponentPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool,
        ::std::optional<::Editor::RelativeVolumeListBlockVolume> const&,
        ::mce::Color const&,
        ::mce::Color const&,
        ::mce::Color const&,
        ::mce::Color const&,
        bool,
        bool,
        ::Rotation,
        ::Mirror,
        ::Vec3 const&,
        ::Vec3 const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetAddVolumeOutlineComponentPayload& operator=(WidgetAddVolumeOutlineComponentPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::WidgetAddVolumeOutlineComponentPayload const&);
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
