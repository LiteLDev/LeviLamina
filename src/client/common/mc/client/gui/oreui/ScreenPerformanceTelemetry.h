#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/DataTracker.h"
#include "mc/client/gui/oreui/interface/ScreenPhase.h"

namespace OreUI {

class ScreenPerformanceTelemetry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::OreUI::DataTracker>       mDataTracker;
    bool                                        mUneventfulNavigation;
    bool                                        mEventfulNavigation;
    ::std::chrono::steady_clock::time_point     mStartFrameTime;
    ::OreUI::ScreenPhase                        mLastPhase;
    ::std::optional<::std::chrono::nanoseconds> mLastFrameTime;
    ::std::optional<::std::chrono::nanoseconds> mLastAdvanceDuration;
    bool                                        mMeaningfulPaintEventReceived;
    bool                                        mMeaningfulPaintWithRenderingSetThisFrame;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::OreUI::DataTracker> completeProfilingScope();

#if defined(LL_PLAT_A)
    MCNAPI void onAdvance(::std::chrono::nanoseconds advanceDuration);

    MCNAPI void onEventfulNavigation();

    MCNAPI void onFirstContentfulPaintEventReceived(::std::chrono::steady_clock::time_point currentTime);

    MCNAPI void onFirstMeaningfulPaintEventReceived(::std::chrono::steady_clock::time_point currentTime);

    MCNAPI void onPostRenderToScreen(::std::chrono::steady_clock::time_point currentTime);

    MCNAPI void onSuspend();

    MCNAPI void onUneventfulNavigation();
#endif

    MCNAPI void startProfilingScope(
        ::std::string const&                    telemetryIdPreviousScreen,
        ::std::string const&                    telemetryIdNewScreen,
        ::std::chrono::steady_clock::time_point currentTime
    );

    MCNAPI void
    tick(::std::chrono::nanoseconds previousGameUpdateDuration, ::std::vector<::std::string> const& syncedFacets);
    // NOLINTEND
};

} // namespace OreUI
