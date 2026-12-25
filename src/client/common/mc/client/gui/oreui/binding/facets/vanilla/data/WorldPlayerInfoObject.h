#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/ConnectionType.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/WorldPlayerInfoBindings.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct WorldPlayerInfoObject : public ::OreUI::PropertyObject<::OreUI::WorldPlayerInfoObject>,
                               public ::OreUI::WorldPlayerInfoBindings {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string> mIdString;
    ::OreUI::Property<::std::string, ::std::string> mPlayerName;
    ::OreUI::Property<::std::string, ::std::string> mActiveProfileImage;
    ::OreUI::Property<::std::optional<::PlayerPermissionLevel>, ::std::optional<::PlayerPermissionLevel>>
                                                                        mPermissionLevel;
    ::OreUI::Property<bool, bool>                                       mIsHost;
    ::OreUI::Property<::OreUI::ConnectionType, ::OreUI::ConnectionType> mConnectionType;
    ::OreUI::Property<::BuildPlatform, ::BuildPlatform>                 mPlatform;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldPlayerInfoObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldPlayerInfoObject(::OreUI::WorldPlayerInfoObject&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldPlayerInfoObject(::OreUI::Detail::IPropertyObject*, ::OreUI::WorldPlayerInfoBindings const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldPlayerInfoObject& operator=(WorldPlayerInfoObject const&);
    WorldPlayerInfoObject();
    WorldPlayerInfoObject(WorldPlayerInfoObject const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::WorldPlayerInfoObject&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
