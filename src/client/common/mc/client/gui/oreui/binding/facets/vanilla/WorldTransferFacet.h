#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/AsyncStatefulFunction_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/FacetTaskTracker.h"
#include "mc/client/world/IWorldStorageHandler.h"
#include "mc/client/world/TransferResult.h"

// auto generated forward declare list
// clang-format off
namespace World { class WorldTransferer; }
// clang-format on

namespace OreUI {

class WorldTransferFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::WorldTransferFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::World::WorldTransferer&                                            mWorldTransferer;
    ::OreUI::AsyncStatefulFunction_DEPRECATED<::World::TransferResult()> mImportWorldFunctor_DEPRECATED;
    ::ll::UntypedStorage<4, 12>                                          mBackupWorldTask;
    ::OreUI::FacetTaskTracker<::World::TransferResult>                   mImportWorldTask;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldTransferFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WorldTransferFacet(::World::WorldTransferer& worldTransferer);

    MCNAPI void backupWorld(::std::string const& world);

    MCNAPI ::OreUI::FacetTaskState const getBackupWorldProgress();

    MCNAPI ::std::optional<::World::IWorldStorageHandler::DuplicateWorldResult> const& getBackupWorldResult();

    MCNAPI ::OreUI::AsyncStatefulFunction_DEPRECATED<::World::TransferResult()>& getImportWorldFunctor_DEPRICATED();

    MCNAPI ::OreUI::FacetTaskState const getImportWorldProgress();

    MCNAPI float getImportWorldProgressPercentage();

    MCNAPI ::std::optional<::World::TransferResult> const& getImportWorldResult();

    MCNAPI void importWorld();

    MCNAPI void resetBackupWorld();

    MCNAPI void resetImportWorld();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTransferFacet& operator=(WorldTransferFacet const&);
    WorldTransferFacet();
    WorldTransferFacet(WorldTransferFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[22]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::World::WorldTransferer& worldTransferer);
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
