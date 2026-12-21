#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/world/level/chunk/AverageTracker.h"
#include "mc/world/level/chunk/TimeAccumulator.h"

struct ImguiProfiler : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ImguiProfiler inner types declare
    // clang-format off
    struct Record;
    struct RecordGroup;
    class Timer;
    class ManualTimer;
    class ScopedTimer;
    // clang-format on

    // ImguiProfiler inner types define
    struct Record {
    public:
        // member variables
        // NOLINTBEGIN
        char const*                mGroup;
        char const*                mName;
        bool                       mIsClient;
        ::std::chrono::nanoseconds mElapsed;
        // NOLINTEND
    };

    struct RecordGroup {
    public:
        // RecordGroup inner types declare
        // clang-format off
        struct Record;
        struct FullStackRecord;
        // clang-format on

        // RecordGroup inner types define
        enum class SortType : int {
            AverageTimeClient = 0,
            CountTimeClient   = 1,
            TotalTimeClient   = 2,
            AverageTimeServer = 3,
            CountTimeServer   = 4,
            TotalTimeServer   = 5,
        };

        struct Record {
        public:
            // member variables
            // NOLINTBEGIN
            ::TimeAccumulator mTimeAccumulator;
            ::AverageTracker  mAverageTracker;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            MCNAPI ~Record();
#endif
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            MCNAPI void $destructor();
#endif
            // NOLINTEND
        };

        struct FullStackRecord {
        public:
            // member variables
            // NOLINTBEGIN
            ::std::string                        mName;
            bool                                 bUseAverageTracker;
            ::ImguiProfiler::RecordGroup::Record mClient;
            ::ImguiProfiler::RecordGroup::Record mServer;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
            MCNAPI FullStackRecord(::ImguiProfiler::RecordGroup::FullStackRecord const&);

            MCNAPI ~FullStackRecord();

#if !defined(LL_PLAT_A)
            MCNAPI ::ImguiProfiler::RecordGroup::FullStackRecord&
            operator=(::ImguiProfiler::RecordGroup::FullStackRecord&&);
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            FullStackRecord& operator=(FullStackRecord const&);
            // NOLINTEND

        public:
            // constructor thunks
            // NOLINTBEGIN
            MCNAPI void* $constructor(::ImguiProfiler::RecordGroup::FullStackRecord const&);
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
            MCNAPI void $destructor();
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::ImguiProfiler::RecordGroup::FullStackRecord> mRecords;
        ::ImguiProfiler::RecordGroup::SortType                       mSortType;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ::ImguiProfiler::RecordGroup::FullStackRecord& operator[](::std::string const& name);
        // NOLINTEND
    };

    class Timer {
    public:
        // Timer inner types declare
        // clang-format off
        struct Signature;
        // clang-format on

        // Timer inner types define
        struct Signature {
        public:
            // member variables
            // NOLINTBEGIN
            char const* mGroup;
            char const* mName;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            Signature(char const*, char const*);
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Signature();
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        char const*                             mGroup;
        char const*                             mName;
        bool                                    mIsClient;
        ::std::chrono::steady_clock::time_point mStart;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_C)
        virtual ~Timer();
#endif

#if defined(LL_PLAT_C)
        virtual ~Timer() = default;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Timer(char const*, char const*, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Timer();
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
#if !defined(LL_PLAT_C)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class ManualTimer : public ::ImguiProfiler::Timer {
    public:
        // member variables
        // NOLINTBEGIN
        bool mHasAddedRecord;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~ManualTimer() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ManualTimer(char const* group, char const* name, bool isClient);

        MCNAPI void mark();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ManualTimer(char const* group, char const* name, bool isClient);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ManualTimer();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(char const* group, char const* name, bool isClient);
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class ScopedTimer : public ::ImguiProfiler::Timer {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~ScopedTimer() /*override*/;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ScopedTimer(char const* group, char const* name, bool isClient);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ScopedTimer(char const* group, char const* name, bool isClient);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScopedTimer();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(char const* group, char const* name, bool isClient);
#endif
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::std::string, ::ImguiProfiler::RecordGroup> mRecordGroups;
    ::std::mutex                                            mRecordGroupMutex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ImguiProfiler() /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ImguiProfiler() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ImguiProfiler();
#endif

    MCNAPI ::TimeAccumulator
    getTimeAccumulator(::std::string const& group, ::std::string const& name, bool isClientSide);

#if defined(LL_PLAT_A)
    MCNAPI void reset();
#endif

#if defined(LL_PLAT_S)
    MCNAPI void update();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ImguiProfiler() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void addRecord(::ImguiProfiler::Record&& record);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::ImguiProfiler::Record>& sPendingRecords();

#if !defined(LL_PLAT_A)
    MCNAPI static int& sProduceRecords();
#endif

    MCNAPI static ::std::mutex& sRecordMutex();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
