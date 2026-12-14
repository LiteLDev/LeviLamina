#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DebuggerDiagnostics;
class DebuggerDiagnosticsView;
class DebuggerStat;
// clang-format on

class DebuggerStatCollector {
public:
    // DebuggerStatCollector inner types define
    using CollectFn = ::std::function<void(::DebuggerStat&, uint64, uint64, uint64)>;

    using DisableFn = ::std::function<void()>;

    using EnableFn = ::std::function<void()>;

    using ReloadFn = ::std::function<void(bool)>;

    using SimpleCollectFn = ::std::function<void(::DebuggerStat&)>;

#if !defined(LL_PLAT_A)
    using TickFn = ::std::function<void(uint64, ::std::vector<::DebuggerStat>&)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk6d593a;
    ::ll::UntypedStorage<1, 1>                                        mUnk319256;
    ::ll::UntypedStorage<8, 24>                                       mUnkf70d6a;
    ::ll::UntypedStorage<8, 8>                                        mUnke089fd;
    ::ll::UntypedStorage<8, 8>                                        mUnkdbe4a8;
    ::ll::UntypedStorage<8, 8>                                        mUnka015d8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc018f4;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk6d7c9c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk10acf0;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk77643c;
    ::ll::UntypedStorage<8, 24>                                       mUnk3c1c7e;
    ::ll::UntypedStorage<8, 16>                                       mUnk697d5c;
    ::ll::UntypedStorage<8, 16>                                       mUnk949893;
    ::ll::UntypedStorage<8, 16>                                       mUnkd0a59e;
    ::ll::UntypedStorage<8, 16>                                       mUnka8189c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DebuggerStatCollector(::DebuggerStatCollector&& other);

    MCNAPI DebuggerStatCollector(
        ::std::string_view                                rootName,
        ::Bedrock::NonOwnerPointer<::DebuggerDiagnostics> diagnostics,
        uint64                                            updateFrequency,
        ::std::function<void(::DebuggerStat&)>            collectFn
    );

    MCNAPI DebuggerStatCollector(
        ::std::string_view                                             rootName,
        ::Bedrock::NonOwnerPointer<::DebuggerDiagnostics>              diagnostics,
        uint64                                                         updateFrequency,
        ::std::function<void(::DebuggerStat&, uint64, uint64, uint64)> collectFn,
        ::std::function<void()>                                        enableFn,
        ::std::function<void()>                                        disableFn,
        ::std::function<void(bool)>                                    reloadFn
    );

    MCNAPI DebuggerStatCollector(
        ::std::string_view                     rootName,
        uint64                                 updateFrequency,
        ::std::function<void(::DebuggerStat&)> collectFn
    );

    MCNAPI ~DebuggerStatCollector();

    MCNAPI void _unregisterCollector();

    MCNAPI ::DebuggerStatCollector& addView(::DebuggerDiagnosticsView descriptor);

    MCNAPI void registerCollector(::Bedrock::NonOwnerPointer<::DebuggerDiagnostics> diagnostics);

    MCNAPI void tick(uint64 currentTick, ::std::vector<::DebuggerStat>& statsOut);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DebuggerStatCollector() = default;

    DebuggerStatCollector(::DebuggerStatCollector const&) = default;

    DebuggerStatCollector(
        ::std::string_view,
        uint64,
        ::std::function<void(::DebuggerStat&, uint64, uint64, uint64)>,
        ::std::function<void()>,
        ::std::function<void()>,
        ::std::function<void(bool)>
    );

    ::DebuggerStatCollector& operator=(::DebuggerStatCollector const&) = default;

    ::DebuggerStatCollector& operator=(::DebuggerStatCollector&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::DebuggerStatCollector constructWithTickData(
        ::std::string_view                                             rootName,
        ::Bedrock::NonOwnerPointer<::DebuggerDiagnostics>              diagnostics,
        uint64                                                         updateFrequency,
        ::std::function<void(::DebuggerStat&, uint64, uint64, uint64)> collectFn,
        ::std::function<void()>                                        enableFn,
        ::std::function<void()>                                        disableFn,
        ::std::function<void(bool)>                                    reloadFn
    );

    MCNAPI static ::DebuggerStatCollector constructWithTickData(
        ::std::string_view                                             rootName,
        uint64                                                         updateFrequency,
        ::std::function<void(::DebuggerStat&, uint64, uint64, uint64)> collectFn,
        ::std::function<void()>                                        enableFn,
        ::std::function<void()>                                        disableFn,
        ::std::function<void(bool)>                                    reloadFn
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::DebuggerStatCollector&& other);

    MCNAPI void* $constructor(
        ::std::string_view                                rootName,
        ::Bedrock::NonOwnerPointer<::DebuggerDiagnostics> diagnostics,
        uint64                                            updateFrequency,
        ::std::function<void(::DebuggerStat&)>            collectFn
    );

    MCNAPI void* $constructor(
        ::std::string_view                                             rootName,
        ::Bedrock::NonOwnerPointer<::DebuggerDiagnostics>              diagnostics,
        uint64                                                         updateFrequency,
        ::std::function<void(::DebuggerStat&, uint64, uint64, uint64)> collectFn,
        ::std::function<void()>                                        enableFn,
        ::std::function<void()>                                        disableFn,
        ::std::function<void(bool)>                                    reloadFn
    );

    MCNAPI void*
    $constructor(::std::string_view rootName, uint64 updateFrequency, ::std::function<void(::DebuggerStat&)> collectFn);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
