#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DebuggerClientDiagnosticsListener;
class DebuggerStat;
namespace Editor { class IEditorManager; }
// clang-format on

class DebuggerDiagnosticsCollectors {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(432, 368)> mUnkb23186;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(432, 368)> mUnka7a8d6;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(432, 368)> mUnk327fa2;
    ::ll::UntypedStorage<8, 8>                                          mUnk504778;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DebuggerDiagnosticsCollectors(
        ::DebuggerClientDiagnosticsListener&                 clientDiagnostics,
        ::Bedrock::NonOwnerPointer<::Editor::IEditorManager> editorManager
    );

    MCNAPI void _collectClientStats(::DebuggerStat& clientStats);

    MCNAPI void _collectMemoryStats(::DebuggerStat& appMemory);

    MCNAPI void _collectNetworkStats(
        ::DebuggerStat& networkingStat,
        uint64          currentTick,
        uint64          lastCollectedTick,
        uint64          collectTickFrequency
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DebuggerDiagnosticsCollectors& operator=(DebuggerDiagnosticsCollectors const&);
    DebuggerDiagnosticsCollectors();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::DebuggerClientDiagnosticsListener&                 clientDiagnostics,
        ::Bedrock::NonOwnerPointer<::Editor::IEditorManager> editorManager
    );
    // NOLINTEND
};
