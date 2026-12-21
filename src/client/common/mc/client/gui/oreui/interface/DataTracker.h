#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/ScopedActiveTracker.h"
#include "mc/client/gui/oreui/interface/ScopedFPSDataTracker.h"

namespace OreUI {

struct DataTracker {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                  mPreviousScreenName;
    ::std::string                                  mScreenName;
    ::std::optional<::std::chrono::nanoseconds>    mContentfulPaint;
    ::std::optional<::std::chrono::nanoseconds>    mMeaningfulPaintWithRendering;
    ::std::optional<::OreUI::ScopedFPSDataTracker> mLoading;
    ::std::optional<::OreUI::ScopedFPSDataTracker> mAverage;
    ::std::optional<::OreUI::ScopedFPSDataTracker> mIdle;
    ::std::optional<::OreUI::ScopedFPSDataTracker> mInteraction;
    ::std::optional<::OreUI::ScopedActiveTracker>  mDataChanged;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~DataTracker();

    MCNAPI ::OreUI::DataTracker& operator=(::OreUI::DataTracker&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DataTracker& operator=(DataTracker const&);
    DataTracker();
    DataTracker(DataTracker const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
