#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Parameter.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class ReconfigRequestSNTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { struct ReconfigurationResponseParameterConfig; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class ReconfigurationResponseParameter : public ::dcsctp::Parameter,
                                         public ::dcsctp::TLVTrait<::dcsctp::ReconfigurationResponseParameterConfig> {
public:
    // ReconfigurationResponseParameter inner types define
    enum class Result : int {
        kSuccessNothingToDo            = 0,
        kSuccessPerformed              = 1,
        kDenied                        = 2,
        kErrorWrongSSN                 = 3,
        kErrorRequestAlreadyInProgress = 4,
        kErrorBadSequenceNumber        = 5,
        kInProgress                    = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkde7880;
    ::ll::UntypedStorage<4, 4> mUnk2023fd;
    ::ll::UntypedStorage<4, 8> mUnkfd461f;
    ::ll::UntypedStorage<4, 8> mUnk489434;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~ReconfigurationResponseParameter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReconfigurationResponseParameter(
        ::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>,
        ::dcsctp::ReconfigurationResponseParameter::Result
    );

    ReconfigurationResponseParameter(
        ::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>,
        ::dcsctp::ReconfigurationResponseParameter::Result,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReconfigurationResponseParameter& operator=(ReconfigurationResponseParameter const&);
    ReconfigurationResponseParameter();
    ReconfigurationResponseParameter(ReconfigurationResponseParameter const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::ReconfigurationResponseParameter>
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
