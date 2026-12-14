#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class IContentAcquisition;
class IDlcBatchModel;
class IDlcValidation;
class ILevelListCache;
struct PackIdVersion;
// clang-format on

class LegacyWorldConversionManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevelListCache&                                                        mLevelListCache;
    ::IContentAcquisition&                                                    mContentAcquisition;
    ::IDlcValidation&                                                         mDlcValidation;
    ::std::function<::IDlcBatchModel&(::std::vector<::PackIdVersion> const&)> mDlcBatchModelProvider;
    ::LoadingState                                                            mConversionState;
    float                                                                     mLegacyWorldConversionProgress;
    ::std::shared_ptr<bool>                                                   mExistenceTracker;
    ::IDlcBatchModel*                                                         mDownloadingContent;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LegacyWorldConversionManager();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LegacyWorldConversionManager(
        ::ILevelListCache&                                                        levelListCache,
        ::IContentAcquisition&                                                    contentAcquisition,
        ::IDlcValidation&                                                         dlcValidation,
        ::std::function<::IDlcBatchModel&(::std::vector<::PackIdVersion> const&)> dlcBatchModelProvider
    );

#if defined(LL_PLAT_A)
    MCNAPI ::LoadingState getConversionState() const;

    MCNAPI float getProgress() const;

    MCNAPI void reset();

    MCNAPI void setLegacyWorldConversionProgress(float progress);
#endif

    MCNAPI void
    tryAcquireMissingDlc(::std::string const& levelId, ::std::function<void(bool)> downloadCompleteCallback);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyWorldConversionManager& operator=(LegacyWorldConversionManager const&);
    LegacyWorldConversionManager();
    LegacyWorldConversionManager(LegacyWorldConversionManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ILevelListCache&                                                        levelListCache,
        ::IContentAcquisition&                                                    contentAcquisition,
        ::IDlcValidation&                                                         dlcValidation,
        ::std::function<::IDlcBatchModel&(::std::vector<::PackIdVersion> const&)> dlcBatchModelProvider
    );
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
