#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/NetEq.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AudioDecoderFactory; }
namespace webrtc { class Environment; }
namespace webrtc { template <typename T0> class scoped_refptr; }
#endif
// clang-format on

namespace webrtc {

class NetEqFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~NetEqFactory() = default;

    virtual ::std::unique_ptr<::webrtc::NetEq> Create(
        ::webrtc::Environment const&,
        ::webrtc::NetEq::Config const&,
        ::webrtc::scoped_refptr<::webrtc::AudioDecoderFactory>
    ) const = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
