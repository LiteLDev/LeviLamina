#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/world/WorldCloudSyncResult.h"

// auto generated forward declare list
// clang-format off
class IContentManager;
namespace World { class IWorldCloudSyncer; }
// clang-format on

namespace OreUI {

class WorldCloudSyncFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::WorldCloudSyncFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                        mIsDirty;
    ::World::IWorldCloudSyncer& mWorldCloudSyncer;
    ::IContentManager&          mContentManager;
    ::ll::UntypedStorage<4, 16> mSyncWorldTask;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldCloudSyncFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WorldCloudSyncFacet(::World::IWorldCloudSyncer& worldCloudSyncer, ::IContentManager& contentManager);
#endif

    MCNAPI void clearSyncWorldTaskState();

    MCNAPI ::std::optional<::World::WorldCloudSyncResult> const& getSyncWorldResult() const;

    MCNAPI ::OreUI::FacetTaskState getSyncWorldTaskState() const;

    MCNAPI void syncWorld(::std::string const& id);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldCloudSyncFacet(::World::IWorldCloudSyncer& worldCloudSyncer, ::IContentManager& contentManager);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldCloudSyncFacet& operator=(WorldCloudSyncFacet const&);
    WorldCloudSyncFacet();
    WorldCloudSyncFacet(WorldCloudSyncFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[28]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::World::IWorldCloudSyncer& worldCloudSyncer, ::IContentManager& contentManager);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
