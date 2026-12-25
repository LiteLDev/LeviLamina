#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Parameter.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class ZeroChecksumAlternateErrorDetectionMethod; }
namespace dcsctp { struct ZeroChecksumAcceptableChunkParameterConfig; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace dcsctp {

class ZeroChecksumAcceptableChunkParameter
: public ::dcsctp::Parameter,
  public ::dcsctp::TLVTrait<::dcsctp::ZeroChecksumAcceptableChunkParameterConfig> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1e6ae0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~ZeroChecksumAcceptableChunkParameter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ZeroChecksumAcceptableChunkParameter(::dcsctp::ZeroChecksumAlternateErrorDetectionMethod);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ZeroChecksumAcceptableChunkParameter& operator=(ZeroChecksumAcceptableChunkParameter const&);
    ZeroChecksumAcceptableChunkParameter();
    ZeroChecksumAcceptableChunkParameter(ZeroChecksumAcceptableChunkParameter const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::ZeroChecksumAcceptableChunkParameter>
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
