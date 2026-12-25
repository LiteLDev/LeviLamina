#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/UsedIds.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct RtpExtension; }
// clang-format on

namespace webrtc {

class UsedRtpHeaderExtensionIds : public ::webrtc::UsedIds<::webrtc::RtpExtension> {
public:
    // UsedRtpHeaderExtensionIds inner types define
    enum class IdDomain : int {
        kOneByteOnly    = 0,
        kTwoByteAllowed = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkaf3b4e;
    ::ll::UntypedStorage<4, 4> mUnkd6df7d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int FindUnusedId() /*override*/;

    virtual ~UsedRtpHeaderExtensionIds() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UsedRtpHeaderExtensionIds(::webrtc::UsedRtpHeaderExtensionIds::IdDomain);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UsedRtpHeaderExtensionIds& operator=(UsedRtpHeaderExtensionIds const&);
    UsedRtpHeaderExtensionIds();
    UsedRtpHeaderExtensionIds(UsedRtpHeaderExtensionIds const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $FindUnusedId();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
