#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WebviewObserver;
// clang-format on

class CodeBuilderPerformance {
public:
    // CodeBuilderPerformance inner types define
    enum class Flags : LL_PLATVAL_CA(int, uint){
        AwaitingFirstCommandSent     = 0,
        AwaitingFirstCommandReceived = 1,
        AwaitingFirstCommandRun      = 2,
        CodeScreenCached             = 3,
        CodeRunStarted               = 4,
        FirstWorldLaunch             = 5,
        FirstSessionLaunch           = 6,
        TutorialCached               = 7,
        Count                        = 8,
    };

    enum class Stage : int {
        CacheCodescreenStart  = 0,
        CacheCodescreenFinish = 1,
        WebviewLoadStart      = 2,
        WebviewLoadFinish     = 3,
        CreateNewProject      = 4,
        ProjectLoadStart      = 5,
        ProjectLoadFinish     = 6,
        TutorialLoadStart     = 7,
        TutorialLoadFinish    = 8,
        EditorContentLoaded   = 9,
        LoadBlockly           = 10,
        BlocksContentLoaded   = 11,
        NetworkRequest        = 12,
        DomLoaded             = 13,
        CodeRunStart          = 14,
        CodeRunComplete       = 15,
        FirstCommandSent      = 16,
        FirstCommandReceived  = 17,
        FirstCommandRun       = 18,
    };

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void clearFirstSessionLaunch();

    MCNAPI static void clearFirstWorldLaunch();

    MCNAPI static void clearTutorialCached();
#endif

    MCNAPI static void fireCodeBuilderLoadPerformanceEvent(
        ::WebviewObserver const*        eventing,
        ::CodeBuilderPerformance::Stage stage,
        ::std::string_view              codeProjectId,
        uint64                          tutorialSize,
        uint64                          downloadSize,
        ::std::chrono::milliseconds     duration
    );

    MCNAPI static void fireCodeBuilderRunPerformanceEvent(
        ::WebviewObserver const&        eventing,
        ::CodeBuilderPerformance::Stage stage,
        ::std::string_view              codeProjectId,
        ::std::chrono::milliseconds     duration
    );

#if defined(LL_PLAT_A)
    MCNAPI static uchar getCacheState();
#endif

    MCNAPI static ::std::string const getCodeBuilderSessionId();

    MCNAPI static ::std::string const getCodeProjectId();

    MCNAPI static ::std::string const getEditorName();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::chrono::milliseconds getElapsedTime(::CodeBuilderPerformance::Stage stage);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::chrono::milliseconds getElapsedTime(::CodeBuilderPerformance::Stage const stage);

    MCNAPI static bool isAwaitingFirstCommandReceived();

    MCNAPI static bool isFirstSessionLaunch();

    MCNAPI static bool isFirstWorldLaunch();

    MCNAPI static void resetFirstWorldLaunch();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void setCodeBuilderSessionId();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void setCodeScreenCached();

    MCNAPI static void setEditorName(::std::string const& editorName);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static void setTimeStart(::CodeBuilderPerformance::Stage stage);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void setTimeStart(::CodeBuilderPerformance::Stage const stage);

    MCNAPI static void setTutorialCached();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string toString(::CodeBuilderPerformance::Stage stage);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string toString(::CodeBuilderPerformance::Stage const stage);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::std::chrono::steady_clock::time_point>& mCacheCodeScreenTimeStart();

    MCNAPI static ::std::string& mCodeBuilderProjectId();

    MCNAPI static ::std::string& mCodeBuilderSessionId();

    MCNAPI static ::std::optional<::std::chrono::steady_clock::time_point>& mCodeRunStart();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::std::chrono::steady_clock::time_point>& mCreateNewProjectTimeStart();
#endif

    MCNAPI static ::std::string& mEditorName();

    MCNAPI static ::std::bitset<8>& mFlags();

    MCNAPI static ::std::optional<::std::chrono::steady_clock::time_point>& mLastTimestamp();

    MCNAPI static ::std::optional<::std::chrono::steady_clock::time_point>& mProjectLoadTimeStart();

    MCNAPI static ::std::optional<::std::chrono::steady_clock::time_point>& mTutorialLoadTimeStart();

    MCNAPI static ::std::optional<::std::chrono::steady_clock::time_point>& mWebviewLoadTimeStart();
    // NOLINTEND
};
