#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StreamResult.h"
#include "mc/external/webrtc/StreamState.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class StreamInterface {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnke73d84;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnke73d84;
#endif
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnkb8a262;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StreamInterface();

    virtual ::webrtc::StreamState GetState() const = 0;

    virtual ::webrtc::StreamResult Read(::webrtc::ArrayView<uchar>, uint64&, int&) = 0;

    virtual ::webrtc::StreamResult Write(::webrtc::ArrayView<uchar const>, uint64&, int&) = 0;

    virtual void Close() = 0;

    virtual bool Flush();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StreamInterface();

    MCNAPI ::webrtc::StreamResult WriteAll(::webrtc::ArrayView<uchar const> data, uint64& written, int& error);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StreamInterface(::webrtc::StreamInterface const&) = default;

    ::webrtc::StreamInterface& operator=(::webrtc::StreamInterface const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $Flush();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
