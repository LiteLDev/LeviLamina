#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FlushingIOController.h"
#include "mc/scripting/diagnostics/IDebuggerStatPublisher.h"

// auto generated forward declare list
// clang-format off
class DebuggerStat;
namespace Core { class Path; }
namespace Core { class Result; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class DebuggerDiagnosticsPublishToFile : public ::IDebuggerStatPublisher {
public:
    // DebuggerDiagnosticsPublishToFile inner types declare
    // clang-format off
    class StreamFlusher;
    // clang-format on

    // DebuggerDiagnosticsPublishToFile inner types define
    class StreamFlusher : public ::Bedrock::FlushingIOController::Flusher {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkad2269;
        ::ll::UntypedStorage<8, 8>                     mUnk857065;
        ::ll::UntypedStorage<8, 8>                     mUnkc07394;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~StreamFlusher() /*override*/;

        virtual ::Core::Result _flushBuffer(void const* data, uint64 amount) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit StreamFlusher(::Core::Path const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StreamFlusher& operator=(StreamFlusher const&);
        StreamFlusher();
        StreamFlusher(StreamFlusher const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::Core::Result $_flushBuffer(void const* data, uint64 amount);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk33e952;
    ::ll::UntypedStorage<4, 4>                     mUnk67764e;
    ::ll::UntypedStorage<4, 4>                     mUnk9b8c7e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkef1455;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk565663;
    ::ll::UntypedStorage<8, 8>                     mUnk365160;
    ::ll::UntypedStorage<8, 8>                     mUnkcaf406;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DebuggerDiagnosticsPublishToFile() /*override*/;

    virtual bool isStatPublisherEnabled() const /*override*/;

    virtual void publishStats(uint64 collectedTick, ::std::vector<::DebuggerStat> const& stats) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DebuggerDiagnosticsPublishToFile(
        ::cereal::ReflectionCtx& ctx,
        bool                     autoStart,
        ::std::optional<uint>    maxCaptureFiles,
        ::std::optional<uint>    maxCaptureFileSize
    );

    MCNAPI bool _createNewCapture(::Core::Path capturePath);

    MCNAPI ::Core::Path _getCapturePath(int captureIndex) const;

    MCNAPI bool _initBasePath();

    MCNAPI bool startCapture();

    MCNAPI ::std::optional<::Core::Path> stopCapture();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DebuggerDiagnosticsPublishToFile& operator=(DebuggerDiagnosticsPublishToFile const&);
    DebuggerDiagnosticsPublishToFile();
    DebuggerDiagnosticsPublishToFile(DebuggerDiagnosticsPublishToFile const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx& ctx,
        bool                     autoStart,
        ::std::optional<uint>    maxCaptureFiles,
        ::std::optional<uint>    maxCaptureFileSize
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isStatPublisherEnabled() const;

    MCNAPI void $publishStats(uint64 collectedTick, ::std::vector<::DebuggerStat> const& stats);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
