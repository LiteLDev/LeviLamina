#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Psfb.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class FunctionView; }
namespace webrtc::rtcp { class CommonHeader; }
// clang-format on

namespace webrtc::rtcp {

class Pli : public ::webrtc::rtcp::Psfb {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Pli() /*override*/;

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
    MCNAPI Pli();

#if defined(LL_PLAT_A)
    MCNAPI Pli(::webrtc::rtcp::Pli const& pli);
#endif

    MCNAPI bool Parse(::webrtc::rtcp::CommonHeader const& packet);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Pli(::webrtc::rtcp::Pli const& pli) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Pli& operator=(Pli const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::rtcp::Pli const& pli);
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
