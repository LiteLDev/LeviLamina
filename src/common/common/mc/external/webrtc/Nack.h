#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Rtpfb.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class FunctionView; }
namespace webrtc::rtcp { class CommonHeader; }
// clang-format on

namespace webrtc::rtcp {

class Nack : public ::webrtc::rtcp::Rtpfb {
public:
    // Nack inner types declare
    // clang-format off
    struct PackedNack;
    // clang-format on

    // Nack inner types define
    struct PackedNack {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 2> mUnk5f8505;
        ::ll::UntypedStorage<2, 2> mUnkc5578b;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk2798f5;
    ::ll::UntypedStorage<8, 24> mUnkdbc561;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Nack() /*override*/;

    virtual uint64 BlockLength() const /*override*/;

    virtual bool Create(
        uchar*                                                         packet,
        uint64*                                                        index,
        uint64                                                         max_length,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Nack();

#if defined(LL_PLAT_A)
    MCNAPI Nack(::webrtc::rtcp::Nack const& rhs);

    MCNAPI void Pack();
#endif

    MCNAPI bool Parse(::webrtc::rtcp::CommonHeader const& packet);

    MCNAPI void SetPacketIds(::std::vector<ushort> nack_list);

    MCNAPI void SetPacketIds(ushort const* nack_list, uint64 length);

#if defined(LL_PLAT_A)
    MCNAPI void Unpack();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Nack(::webrtc::rtcp::Nack const& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Nack& operator=(Nack const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::rtcp::Nack const& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint64 $BlockLength() const;

    MCNAPI bool $Create(
        uchar*                                                         packet,
        uint64*                                                        index,
        uint64                                                         max_length,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc::rtcp
