#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Parameter.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { struct InvalidStreamIdentifierCauseConfig; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class InvalidStreamIdentifierCause : public ::dcsctp::Parameter,
                                     public ::dcsctp::TLVTrait<::dcsctp::InvalidStreamIdentifierCauseConfig> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk9f86b1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~InvalidStreamIdentifierCause() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit InvalidStreamIdentifierCause(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InvalidStreamIdentifierCause& operator=(InvalidStreamIdentifierCause const&);
    InvalidStreamIdentifierCause();
    InvalidStreamIdentifierCause(InvalidStreamIdentifierCause const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::InvalidStreamIdentifierCause> Parse(::webrtc::ArrayView<uchar const> data);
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
