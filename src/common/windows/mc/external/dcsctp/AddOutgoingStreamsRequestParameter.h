#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Parameter.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class ReconfigRequestSNTag; }
namespace dcsctp { struct AddOutgoingStreamsRequestParameterConfig; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class AddOutgoingStreamsRequestParameter
: public ::dcsctp::Parameter,
  public ::dcsctp::TLVTrait<::dcsctp::AddOutgoingStreamsRequestParameterConfig> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk4293f3;
    ::ll::UntypedStorage<2, 2> mUnkb52b6d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>&) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~AddOutgoingStreamsRequestParameter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AddOutgoingStreamsRequestParameter(::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>, ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AddOutgoingStreamsRequestParameter& operator=(AddOutgoingStreamsRequestParameter const&);
    AddOutgoingStreamsRequestParameter();
    AddOutgoingStreamsRequestParameter(AddOutgoingStreamsRequestParameter const&);
    // NOLINTEND
};

} // namespace dcsctp
