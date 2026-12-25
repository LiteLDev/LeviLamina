#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class WorkerPool;
// clang-format on

namespace Editor::Services {

class EditorCoroutineWatchdog {
public:
    // EditorCoroutineWatchdog inner types declare
    // clang-format off
    struct OverrunReport;
    struct TaskDebugInfo;
    // clang-format on

    // EditorCoroutineWatchdog inner types define
    using ReportSink = ::std::function<void(::Editor::Services::EditorCoroutineWatchdog::OverrunReport const&)>;

    struct OverrunReport {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk586287;
        ::ll::UntypedStorage<8, 32> mUnka782f2;
        ::ll::UntypedStorage<8, 32> mUnk52fb18;
        ::ll::UntypedStorage<8, 32> mUnkf0ed4f;
        ::ll::UntypedStorage<8, 8>  mUnk8648a9;
        ::ll::UntypedStorage<8, 8>  mUnk67915b;
        ::ll::UntypedStorage<4, 4>  mUnka41a6a;
        ::ll::UntypedStorage<8, 8>  mUnk7faa01;
        ::ll::UntypedStorage<8, 8>  mUnk7971dd;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~OverrunReport();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        OverrunReport& operator=(OverrunReport const&);
        OverrunReport();
        OverrunReport(OverrunReport const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct TaskDebugInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mUnka73f9a;
        ::ll::UntypedStorage<8, 32> mUnk4635a9;
        ::ll::UntypedStorage<8, 32> mUnka43dbe;
        ::ll::UntypedStorage<8, 8>  mUnkf635ae;
        ::ll::UntypedStorage<8, 8>  mUnk528b1b;
        ::ll::UntypedStorage<4, 4>  mUnka0715a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TaskDebugInfo();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TaskDebugInfo& operator=(TaskDebugInfo const&);
        TaskDebugInfo();
        TaskDebugInfo(TaskDebugInfo const&);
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
    ::ll::UntypedStorage<8, 8>  mUnk10ad5e;
    ::ll::UntypedStorage<8, 8>  mUnk7d6b3d;
    ::ll::UntypedStorage<8, 64> mUnkff678f;
    ::ll::UntypedStorage<1, 1>  mUnk7d3566;
    ::ll::UntypedStorage<8, 8>  mUnk8e625d;
    ::ll::UntypedStorage<8, 8>  mUnke6f237;
    ::ll::UntypedStorage<8, 8>  mUnkf8c7bf;
    ::ll::UntypedStorage<8, 8>  mUnk30abe6;
    ::ll::UntypedStorage<8, 80> mUnka474c9;
    ::ll::UntypedStorage<8, 64> mUnkc14071;
    ::ll::UntypedStorage<8, 80> mUnk6bac7d;
    ::ll::UntypedStorage<8, 24> mUnkdcc43a;
    ::ll::UntypedStorage<8, 8>  mUnkf5c83b;
    ::ll::UntypedStorage<1, 1>  mUnk52c86a;
    ::ll::UntypedStorage<8, 8>  mUnk11bfc2;
    ::ll::UntypedStorage<8, 16> mUnkf02497;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EditorCoroutineWatchdog();

    MCNAPI void setActivity(uint64 id, ::std::string const& activity);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorCoroutineWatchdog(::Editor::Services::EditorCoroutineWatchdog const&) = default;

    EditorCoroutineWatchdog(
        ::WorkerPool&,
        ::Scheduler&,
        ::std::chrono::microseconds,
        ::std::chrono::milliseconds,
        ::std::function<void(::Editor::Services::EditorCoroutineWatchdog::OverrunReport const&)>
    );

    ::Editor::Services::EditorCoroutineWatchdog&
    operator=(::Editor::Services::EditorCoroutineWatchdog const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorCoroutineWatchdog();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
