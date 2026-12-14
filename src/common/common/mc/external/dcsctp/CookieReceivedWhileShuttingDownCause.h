#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Parameter.h"
#include "mc/external/dcsctp/TLVTrait.h"
#include "mc/external/webrtc/ArrayView.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { struct CookieReceivedWhileShuttingDownCauseConfig; }
// clang-format on

namespace dcsctp {

class CookieReceivedWhileShuttingDownCause
: public ::dcsctp::Parameter,
  public ::dcsctp::TLVTrait<::dcsctp::CookieReceivedWhileShuttingDownCauseConfig> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~CookieReceivedWhileShuttingDownCause() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CookieReceivedWhileShuttingDownCause() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::CookieReceivedWhileShuttingDownCause>
    Parse(::webrtc::ArrayView<uchar const> data);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SerializeTo(::std::vector<uchar>& out) const;

    MCNAPI ::std::string $ToString() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace dcsctp
