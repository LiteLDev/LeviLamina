#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/NetworkWorldData.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/world/WorldPingStatus.h"
#endif
#include "mc/client/world/lists/ExternalServerWorldError.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/file/PathBuffer.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace World { class ExternalServerWorldList; }
// clang-format on

namespace OreUI {

class ExternalServerWorldListFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::ExternalServerWorldListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                     mIsDirty;
    ::World::ExternalServerWorldList&        mExternalServerWorldList;
    ::std::vector<::OreUI::NetworkWorldData> mExternalServerWorlds;
    int                                      mAddedServerId;
    ::Bedrock::PubSub::Subscription          mExternalListSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~ExternalServerWorldListFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ExternalServerWorldListFacet(::World::ExternalServerWorldList& externalServerWorldList);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _onWorldListUpdated();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _refresh();

    MCNAPI ::std::optional<::World::ExternalServerWorldError>
    addExternalServerWorld(::std::string const& name, ::std::string const& address, int port);

    MCNAPI ::std::optional<::World::ExternalServerWorldError>
    editExternalServerWorld(int id, ::std::string const& name, ::std::string const& address, int port);

    MCNAPI int const getAddedServerId() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::std::vector<::OreUI::NetworkWorldData> const& getExternalServerWorlds() const;

    MCNAPI ::std::optional<::World::ExternalServerWorldError> removeExternalServerWorld(int id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExternalServerWorldListFacet& operator=(ExternalServerWorldListFacet const&);
    ExternalServerWorldListFacet();
    ExternalServerWorldListFacet(ExternalServerWorldListFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[32]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::World::ExternalServerWorldList& externalServerWorldList);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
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
