#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class FSNTag; }
namespace dcsctp { class IsBeginningTag; }
namespace dcsctp { class IsEndTag; }
namespace dcsctp { class IsUnorderedTag; }
namespace dcsctp { class MIDTag; }
namespace dcsctp { class PPIDTag; }
namespace dcsctp { class SSNTag; }
namespace dcsctp { class StreamIDTag; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

struct Data {
public:
    // Data inner types define
    using IsBeginning = ::webrtc::StrongAlias<::dcsctp::IsBeginningTag, bool>;

    using IsEnd = ::webrtc::StrongAlias<::dcsctp::IsEndTag, bool>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>  mUnkd8e347;
    ::ll::UntypedStorage<2, 2>  mUnka40043;
    ::ll::UntypedStorage<4, 4>  mUnk3cc872;
    ::ll::UntypedStorage<4, 4>  mUnk3a0ee6;
    ::ll::UntypedStorage<4, 4>  mUnkcf72b3;
    ::ll::UntypedStorage<8, 24> mUnk304493;
    ::ll::UntypedStorage<1, 1>  mUnk101178;
    ::ll::UntypedStorage<1, 1>  mUnkbe9428;
    ::ll::UntypedStorage<1, 1>  mUnk151596;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Data(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::SSNTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::MIDTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::FSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::PPIDTag, uint>,
        ::std::vector<uchar>,
        ::webrtc::StrongAlias<::dcsctp::IsBeginningTag, bool>,
        ::webrtc::StrongAlias<::dcsctp::IsEndTag, bool>,
        ::webrtc::StrongAlias<::dcsctp::IsUnorderedTag, bool>
    );

    MCNAPI Data(::dcsctp::Data&&);

    MCNAPI ~Data();

    MCNAPI ::dcsctp::Data Clone() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Data(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::SSNTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::MIDTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::FSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::PPIDTag, uint>,
        ::std::vector<uchar>,
        ::webrtc::StrongAlias<::dcsctp::IsBeginningTag, bool>,
        ::webrtc::StrongAlias<::dcsctp::IsEndTag, bool>,
        ::webrtc::StrongAlias<::dcsctp::IsUnorderedTag, bool>
    );

    Data(::dcsctp::Data&&) = default;
#endif

    ::dcsctp::Data& operator=(::dcsctp::Data&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Data& operator=(Data const&);
    Data();
    Data(Data const&);
#endif

#if defined(LL_PLAT_A)
    Data& operator=(Data const&);
    Data();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::SSNTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::MIDTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::FSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::PPIDTag, uint>,
        ::std::vector<uchar>,
        ::webrtc::StrongAlias<::dcsctp::IsBeginningTag, bool>,
        ::webrtc::StrongAlias<::dcsctp::IsEndTag, bool>,
        ::webrtc::StrongAlias<::dcsctp::IsUnorderedTag, bool>
    );

    MCNAPI void* $constructor(::dcsctp::Data&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace dcsctp
