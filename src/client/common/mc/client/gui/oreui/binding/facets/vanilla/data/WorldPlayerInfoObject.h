#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/WorldPlayerInfoBindings.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mIdString;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mPlayerName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mActiveProfileImage;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPermissionLevel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsHost;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mConnectionType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPlatform;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldPlayerInfoObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WorldPlayerInfoObject(::OreUI::WorldPlayerInfoObject&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldPlayerInfoObject(::OreUI::Detail::IPropertyObject*, ::OreUI::WorldPlayerInfoBindings const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldPlayerInfoObject();
#endif

#if defined(LL_PLAT_A)
    WorldPlayerInfoObject& operator=(WorldPlayerInfoObject const&);
    WorldPlayerInfoObject();
    WorldPlayerInfoObject(WorldPlayerInfoObject const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::WorldPlayerInfoObject&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
