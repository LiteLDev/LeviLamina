#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Parameter.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class ReconfigRequestSNTag; }
namespace dcsctp { struct SSNTSNResetRequestParameterConfig; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class SSNTSNResetRequestParameter : public ::dcsctp::Parameter,
                                    public ::dcsctp::TLVTrait<::dcsctp::SSNTSNResetRequestParameterConfig> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk78d636;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>&) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~SSNTSNResetRequestParameter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SSNTSNResetRequestParameter(::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SSNTSNResetRequestParameter& operator=(SSNTSNResetRequestParameter const&);
    SSNTSNResetRequestParameter();
    SSNTSNResetRequestParameter(SSNTSNResetRequestParameter const&);
    // NOLINTEND
};

} // namespace dcsctp
