#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Parameter.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class ReconfigRequestSNTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { struct OutgoingSSNResetRequestParameterConfig; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class OutgoingSSNResetRequestParameter : public ::dcsctp::Parameter,
                                         public ::dcsctp::TLVTrait<::dcsctp::OutgoingSSNResetRequestParameterConfig> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk1513a8;
    ::ll::UntypedStorage<4, 4>  mUnka8101c;
    ::ll::UntypedStorage<4, 4>  mUnk5a3772;
    ::ll::UntypedStorage<8, 24> mUnka41c88;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~OutgoingSSNResetRequestParameter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OutgoingSSNResetRequestParameter(
        ::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>,
        ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OutgoingSSNResetRequestParameter& operator=(OutgoingSSNResetRequestParameter const&);
    OutgoingSSNResetRequestParameter();
    OutgoingSSNResetRequestParameter(OutgoingSSNResetRequestParameter const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::OutgoingSSNResetRequestParameter>
    Parse(::webrtc::ArrayView<uchar const> data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
