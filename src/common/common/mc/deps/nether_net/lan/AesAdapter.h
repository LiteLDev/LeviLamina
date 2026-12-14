#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/AsyncSocketAdapter.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { template <typename T0, typename T1> struct ErrorOr; }
// clang-format on

namespace NetherNet {

class AesAdapter : public ::webrtc::AsyncSocketAdapter {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AesAdapter() /*override*/ = default;

    virtual ::NetherNet::ErrorOr<void, ::std::error_code> SetKey(uint64 id) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AesAdapter(::std::unique_ptr<::webrtc::Socket>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AesAdapter();
    // NOLINTEND
};

} // namespace NetherNet
