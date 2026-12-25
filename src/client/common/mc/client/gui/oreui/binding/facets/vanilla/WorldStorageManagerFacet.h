#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/FacetTaskTracker.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/world/ClearPlayerDataType.h"
#include "mc/client/world/DeleteWorldError.h"
#include "mc/client/world/ExportWorldFlags.h"
#include "mc/client/world/IWorldStorageHandler.h"
#include "mc/client/world/InfiniteWorldConverter.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/AsyncImplBase.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace World { class WorldEditor; }
// clang-format on

namespace OreUI {

class WorldStorageManagerFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::WorldStorageManagerFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                                      mIsDirty;
    ::World::WorldEditor&                                                     mWorldEditor;
    ::World::InfiniteWorldConverter&                                          mWorldSizeConverter;
    ::ll::UntypedStorage<4, 12>                                               mDuplicateWorldTask;
    ::ll::UntypedStorage<4, 12>                                               mExportWorldTask;
    ::World::IWorldStorageHandler::ExportWorldStatus                          mExportWorldStatus;
    ::std::optional<::World::IWorldStorageHandler::StartClearPlayerDataError> mClearPlayerDataError;
    ::OreUI::FacetTaskTracker<::std::monostate>                               mClearPlayerDataTask;
    ::Bedrock::Threading::Async<void>                                         mClearPlayerDataAsyncResult;
    ::ll::UntypedStorage<4, 16>                                               mMakeWorldInfiniteTask;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~WorldStorageManagerFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    WorldStorageManagerFacet(::World::WorldEditor& worldEditor, ::World::InfiniteWorldConverter& worldSizeConverter);
#endif

    MCNAPI void clearDuplicateWorldTaskState();

    MCNAPI void clearExportWorldResult();

    MCNAPI void clearMakeWorldInfinite();

    MCNAPI void clearPlayerData(::World::ClearPlayerDataType type, ::std::string const& worldID);

    MCNAPI ::std::optional<::World::DeleteWorldError> deleteWorld(::std::string const& worldID);

    MCNAPI void exportWorld(::std::string const& worldID, ::World::ExportWorldFlags flags);

    MCNAPI void exportWorldAsTemplate(::std::string const& worldID, ::World::ExportWorldFlags flags);

    MCNAPI ::OreUI::FacetTaskState getClearPlayerDataTaskState() const;

    MCNAPI ::std::optional<::World::IWorldStorageHandler::DuplicateWorldResult> const& getDuplicateWorldError() const;

    MCNAPI ::OreUI::FacetTaskState getDuplicateWorldTaskState() const;

    MCNAPI ::std::optional<::World::IWorldStorageHandler::ExportWorldResult> const& getExportWorldTaskResult() const;

    MCNAPI ::std::optional<::World::InfiniteWorldConverter::Result> const& getMakeWorldInfiniteError() const;

    MCNAPI float getMakeWorldInfiniteProgress() const;

    MCNAPI ::OreUI::FacetTaskState getMakeWorldInfiniteState() const;

    MCNAPI void makeWorldInfinite(::std::string const& worldID);

    MCNAPI void resetClearPlayerData();

    MCNAPI void resetWorldIconToDefault(::std::string const& worldID);

    MCNAPI void
    saveScreenshotAsWorldIcon(::std::string const& worldID, ::std::string const& path, ::std::string const& imageID);

    MCNAPI void startDuplicateWorld(::std::string const& worldID);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldStorageManagerFacet(::World::WorldEditor& worldEditor, ::World::InfiniteWorldConverter& worldSizeConverter);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldStorageManagerFacet& operator=(WorldStorageManagerFacet const&);
    WorldStorageManagerFacet();
    WorldStorageManagerFacet(WorldStorageManagerFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[24]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::World::WorldEditor& worldEditor, ::World::InfiniteWorldConverter& worldSizeConverter);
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
