#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtcEvent; }
namespace webrtc { class RtcEventLogOutput; }
// clang-format on

namespace webrtc {

class RtcEventLog {
public:
    // RtcEventLog inner types define
    enum : int64 {
        KImmediateOutput = 0,
    };

#if !defined(LL_PLAT_A)
    enum : uint64 {
        KUnlimitedOutput = 0,
    };

    enum class EncodingType : int {
        Legacy    = 0,
        NewFormat = 1,
        ProtoFree = 2,
    };
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtcEventLog() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~RtcEventLog();
#endif

    virtual bool StartLogging(::std::unique_ptr<::webrtc::RtcEventLogOutput>, int64) = 0;

    virtual void StopLogging() = 0;

    virtual void StopLogging(::std::function<void()> callback);

    virtual void Log(::std::unique_ptr<::webrtc::RtcEvent>) = 0;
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
    MCNAPI void $StopLogging(::std::function<void()> callback);
    // NOLINTEND
};

} // namespace webrtc
