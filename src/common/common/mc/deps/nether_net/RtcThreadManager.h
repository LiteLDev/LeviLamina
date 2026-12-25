#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SocketServer; }
#if defined(LL_PLAT_A)
namespace webrtc { class Thread; }
#endif
struct ThreadConfiguration;
// clang-format on

namespace NetherNet {

class RtcThreadManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk556d8e;
    ::ll::UntypedStorage<8, 8>  mUnkd85999;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Thread* GetRtcThread() const;
#endif

    MCNAPI void Initialize(
        char const*                                 threadName,
        ::ThreadConfiguration const&                threadConfiguration,
        ::std::unique_ptr<::webrtc::SocketServer>&& socketServer
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::webrtc::Thread> LoadRtcThread() const;

    MCNAPI void SetRtcThread(::std::shared_ptr<::webrtc::Thread> rtcThread);
#endif

    MCNAPI void Shutdown();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtcThreadManager() = default;

    ~RtcThreadManager() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtcThreadManager& operator=(RtcThreadManager const&);
#endif
    // NOLINTEND
};

} // namespace NetherNet
