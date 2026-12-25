#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Parameter.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class ReconfigRequestSNTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { struct IncomingSSNResetRequestParameterConfig; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class IncomingSSNResetRequestParameter : public ::dcsctp::Parameter,
                                         public ::dcsctp::TLVTrait<::dcsctp::IncomingSSNResetRequestParameterConfig> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkb6be33;
    ::ll::UntypedStorage<8, 24> mUnk8043ad;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~IncomingSSNResetRequestParameter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IncomingSSNResetRequestParameter(
        ::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>,
        ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IncomingSSNResetRequestParameter& operator=(IncomingSSNResetRequestParameter const&);
    IncomingSSNResetRequestParameter();
    IncomingSSNResetRequestParameter(IncomingSSNResetRequestParameter const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::IncomingSSNResetRequestParameter>
    Parse(::webrtc::ArrayView<uchar const> data);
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
