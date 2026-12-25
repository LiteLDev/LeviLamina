#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AdapterType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class IPAddress; }
namespace webrtc { class InterfaceAddress; }
namespace webrtc { class MdnsResponderInterface; }
// clang-format on

namespace webrtc {

class Network {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk980720;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk2555c4;
    ::ll::UntypedStorage<8, 8>                     mUnkfd59bb;
    ::ll::UntypedStorage<8, 8>                     mUnkdcd573;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk63e4fc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3678ba;
    ::ll::UntypedStorage<8, 32>                    mUnkea0f34;
    ::ll::UntypedStorage<4, 4>                     mUnk57d187;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka0e3ca;
    ::ll::UntypedStorage<8, 24>                    mUnkefaa8a;
    ::ll::UntypedStorage<4, 4>                     mUnk4a39a7;
    ::ll::UntypedStorage<1, 1>                     mUnkbc3e93;
    ::ll::UntypedStorage<4, 4>                     mUnkc0f7f3;
    ::ll::UntypedStorage<4, 4>                     mUnkdec86b;
    ::ll::UntypedStorage<4, 4>                     mUnkeccdfc;
    ::ll::UntypedStorage<1, 1>                     mUnkc70243;
    ::ll::UntypedStorage<2, 2>                     mUnk1d6c4a;
    ::ll::UntypedStorage<4, 4>                     mUnk97d719;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Network(
        ::std::string_view         name,
        ::std::string_view         desc,
        ::webrtc::IPAddress const& prefix,
        int                        prefix_length,
        ::webrtc::AdapterType      type
    );

    MCNAPI Network(::webrtc::Network const& o);

    MCNAPI ~Network();
#endif

    MCNAPI ::webrtc::IPAddress GetBestIP() const;

    MCNAPI ushort GetCost(::webrtc::FieldTrialsView const& field_trials) const;

    MCNAPI ::webrtc::MdnsResponderInterface* GetMdnsResponder() const;

    MCNAPI bool SetIPs(::std::vector<::webrtc::InterfaceAddress> const& ips, bool changed);

    MCNAPI ::std::string ToString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Network(::std::string_view, ::std::string_view, ::webrtc::IPAddress const&, int);

#if !defined(LL_PLAT_A)
    Network(
        ::std::string_view         name,
        ::std::string_view         desc,
        ::webrtc::IPAddress const& prefix,
        int                        prefix_length,
        ::webrtc::AdapterType      type
    );

    Network(::webrtc::Network const& o) = default;
#endif

    Network(::webrtc::Network&&) = default;

#if !defined(LL_PLAT_A)
    ~Network() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Network& operator=(Network const&);
    Network();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::pair<::webrtc::AdapterType, bool> GuessAdapterFromNetworkCost(int network_cost);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view         name,
        ::std::string_view         desc,
        ::webrtc::IPAddress const& prefix,
        int                        prefix_length,
        ::webrtc::AdapterType      type
    );

    MCNAPI void* $constructor(::webrtc::Network const& o);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
