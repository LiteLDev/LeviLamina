#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Parameter.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class ReconfigRequestSNTag; }
namespace dcsctp { struct AddIncomingStreamsRequestParameterConfig; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class AddIncomingStreamsRequestParameter
: public ::dcsctp::Parameter,
  public ::dcsctp::TLVTrait<::dcsctp::AddIncomingStreamsRequestParameterConfig> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk6a5ff1;
    ::ll::UntypedStorage<2, 2> mUnke2b46a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>&) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~AddIncomingStreamsRequestParameter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AddIncomingStreamsRequestParameter(::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>, ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AddIncomingStreamsRequestParameter& operator=(AddIncomingStreamsRequestParameter const&);
    AddIncomingStreamsRequestParameter();
    AddIncomingStreamsRequestParameter(AddIncomingStreamsRequestParameter const&);
    // NOLINTEND
};

} // namespace dcsctp
