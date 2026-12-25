#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IPAddress; }
#if !defined(LL_PLAT_A)
namespace webrtc { template <typename T0, typename T1, typename T2, typename T3> class flat_map; }
#endif
// clang-format on

namespace NetherNet {

class DnsCache {
public:
    // DnsCache inner types define
#if !defined(LL_PLAT_A)
    using Container = ::webrtc::flat_map<
        ::std::pair<::std::string, int>,
        ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>,
        ::std::less<void>,
        ::std::vector<::std::pair<
            ::std::pair<::std::string, int>,
            ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>>>>;
#endif

    using Key = ::std::pair<::std::string, int>;

    using Value = ::std::pair<::std::vector<::webrtc::IPAddress>, ::std::chrono::steady_clock::time_point>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 64)> mUnkd73db7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DnsCache& operator=(DnsCache const&);
    DnsCache();
#endif
    // NOLINTEND
};

} // namespace NetherNet
