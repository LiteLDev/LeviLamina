#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/LegacyWorldConversionManager.h"
#include "mc/client/gui/screens/models/MainMenuScreenModel.h"
#include "mc/util/CallbackToken.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/player/LoadingState.h"
#endif

// auto generated forward declare list
// clang-format off
class LegacyOptionsParser;
class Skin;
namespace Legacy { class WorldImporter; }
struct LegacyWorldInfo;
struct MinecraftScreenModelContext;
// clang-format on

class DayOneExperienceModel : public ::MainMenuScreenModel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::LegacyOptionsParser>   mOptionsParser;
    ::Skin const*                              mLegacySkin;
    bool                                       mLegacySkinRetrievalFinished;
    bool                                       mNeedsRetrievalOnNetworkAvailable;
    ::std::unique_ptr<::Legacy::WorldImporter> mLegacyWorldImporter;
    ::std::vector<::LegacyWorldInfo>           mLegacyWorldList;
    bool                                       mLegacyWorldsFetched;
    bool                                       mFetchingLegacyWorldsInProgress;
    bool                                       mFoundLegacyWorlds;
    ::LegacyWorldConversionManager             mLegacyWorldConversionManager;
    ::std::optional<uint>                      mImportedWorldIndex;
    ::CallbackToken                            mRetrieveCallbackToken;
    ::CallbackToken                            mImportCallbackToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DayOneExperienceModel() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DayOneExperienceModel(::MinecraftScreenModelContext context);

    MCNAPI void _fetchWorlds();

    MCNAPI bool _initOptionsParser();

#if defined(LL_PLAT_C)
    MCNAPI void convertLegacyWorld(uint worldIndex, ::std::function<void()> failureCallback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void convertLegacyWorld(uint const worldIndex, ::std::function<void()> failureCallback);

    MCNAPI void exitDayOneExperience(int screensToPop);
#endif

    MCNAPI void fetchLegacySkin();

#if defined(LL_PLAT_A)
    MCNAPI bool finishedRetrievingWorlds() const;

    MCNAPI ::Skin const* getDisplaySkin() const;

    MCNAPI float getLegacyWorldConversionProgress() const;

    MCNAPI ::LoadingState getLegacyWorldConversionState() const;

    MCNAPI ::LegacyWorldInfo const& getWorldAt(int index) const;

    MCNAPI uint getWorldCount() const;

    MCNAPI bool hasSkin() const;

    MCNAPI void initSkin();

    MCNAPI void initWorlds();

    MCNAPI bool isFetchingWorlds() const;

    MCNAPI bool isSkinRetrievalFinished() const;

    MCNAPI bool needsRetrievalOnNetworkAvailable() const;
#endif

    MCNAPI void onWizardComplete();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DayOneExperienceModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MinecraftScreenModelContext context);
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

    MCNAPI static void** $vftableForIDlcBatcher();

    MCNAPI static void** $vftableForIMainMenuScreenModel();
#endif
    // NOLINTEND
};
