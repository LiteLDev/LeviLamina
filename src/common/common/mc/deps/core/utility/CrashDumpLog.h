#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct CrashDumpEventData;
#if defined(LL_PLAT_A)
struct CrashDumpFrameData;
#endif
struct CrashDumpKeyValueData;
#if defined(LL_PLAT_A)
struct CrashDumpRenderData;
#endif
struct CrashDump_AllData;
// clang-format on

class CrashDumpLog {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void crashDumpLogThreadRoutine();
#endif

    MCNAPI static void logEvent(::CrashDumpEventData const& eventData);

#if defined(LL_PLAT_A)
    MCNAPI static void logFrame(::CrashDumpFrameData const& frameData);
#endif

    MCNAPI static void logKeyValue(::CrashDumpKeyValueData const& keyValueData);

#if defined(LL_PLAT_A)
    MCNAPI static void logRenderCall(::CrashDumpRenderData const& renderData);

    MCNAPI static ::CrashDump_AllData* replaceAllData(::CrashDump_AllData* allData);
#endif

    MCNAPI static void setAssertMessage(char const* desc, int line, char const* file, char const* function);

    MCNAPI static void setBehaviorPackIds(::std::vector<::std::string> const& packIds);

    MCNAPI static bool setDeviceID(::std::string const& str);

    MCNAPI static bool setDeviceSessionID(::std::string const& str);

#if defined(LL_PLAT_A)
    MCNAPI static void setEditorWorld(bool editorWorld);

    MCNAPI static void setGameVersion(char const* gameVersion);

    MCNAPI static void setGraphicsMode(short graphicsMode);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void setMainSceneStack(::std::vector<::std::string> const& sceneNames);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void setPlatform(char const* platformString);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void setPlayerSceneStack(int playerIndex, ::std::vector<::std::string> const& sceneNames);

    MCNAPI static void setResourcePackIds(::std::vector<::std::string> const& packIds);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void setTotalMemory(uint64 memory);

    MCNAPI static void setWorldSeed(int64 seed);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static bool startCrashDumpLogThread();

    MCNAPI static void stopCrashDumpLogThread();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::CrashDump_AllData*& mAllData();

    MCNAPI static ::std::unique_ptr<::std::thread>& mCrashDumpLog_logThread();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::mutex& mCrashDumpThreadMutex();

    MCNAPI static ::std::condition_variable& mCrashDumpThreadMutexCV();
#endif

    MCNAPI static ::std::mutex& mDataMutex();

#if !defined(LL_PLAT_A)
    MCNAPI static bool& mIsThreadRunning();
#endif
    // NOLINTEND
};
