#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/LegacyWorldConversionManager.h"
#include "mc/client/legacy/ImportStatus.h"
#include "mc/util/CallbackToken.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/player/LoadingState.h"
#endif

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IMinecraftGame;
class MainMenuScreenModel;
namespace Core { template <typename T0> class PathBuffer; }
namespace Legacy { class WorldImporter; }
struct ImportResult;
struct LegacyWorldInfo;
// clang-format on

class LegacyWorldConverter : public ::std::enable_shared_from_this<::LegacyWorldConverter> {
public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftGame&                          mMinecraftGame;
    ::IClientInstance&                         mClient;
    ::MainMenuScreenModel&                     mModel;
    ::std::vector<::LegacyWorldInfo>           mLegacyWorldList;
    ::std::vector<::LegacyWorldInfo>           mRetailToPreviewWorldList;
    bool                                       mFetchingLegacyWorldsInProgress;
    bool                                       mLegacyWorldsFetched;
    bool                                       mFoundLegacyWorlds;
    ::LegacyWorldConversionManager             mLegacyWorldConversionManager;
    ::std::unique_ptr<::Legacy::WorldImporter> mLegacyWorldImporter;
    ::CallbackToken                            mRetrieveCallbackToken;
    ::CallbackToken                            mImportCallbackToken;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void cancelImportCallbackToken();
#endif

    MCNAPI void convertLegacyWorld(
        ::LegacyWorldInfo                                                                       worldInfo,
        ::std::string const&                                                                    newWorldDir,
        ::std::function<void(::Legacy::ImportStatus, float, ::std::shared_ptr<::ImportResult>)> callback
    );

    MCNAPI ::Core::PathBuffer<::std::string> createUniquePathForWorld() const;

#if defined(LL_PLAT_A)
    MCNAPI bool getFetchingLegacyWorldsInProgress() const;

    MCNAPI ::LegacyWorldInfo* getLegacyWorldAtIndex(int index);

    MCNAPI float getLegacyWorldConversionProgress() const;

    MCNAPI ::LoadingState getLegacyWorldConversionState() const;

    MCNAPI int getLegacyWorldCount() const;

    MCNAPI bool getLegacyWorldsFetched() const;

    MCNAPI ::LegacyWorldInfo* getRetailToPreviewWorldAtIndex(int index);

    MCNAPI int getRetailToPreviewWorldCount() const;
#endif

    MCNAPI void handleLegacyWorldConversionComplete(::ImportResult const& result);

#if defined(LL_PLAT_A)
    MCNAPI void initLegacyWorldImporter();

    MCNAPI void setLegacyWorldConversionProgress(float progress);

    MCNAPI bool supportsLegacyWorlds() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LegacyWorldConverter(::IMinecraftGame&, ::IClientInstance&, ::MainMenuScreenModel&);

    ~LegacyWorldConverter() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyWorldConverter& operator=(LegacyWorldConverter const&);
    LegacyWorldConverter();
    // NOLINTEND
};
