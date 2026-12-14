#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IceControllerInterface; }
namespace webrtc { struct IceControllerFactoryArgs; }
// clang-format on

namespace webrtc {

class IceControllerFactoryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IceControllerFactoryInterface() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IceControllerFactoryInterface();
#endif

    virtual ::std::unique_ptr<::webrtc::IceControllerInterface>
    Create(::webrtc::IceControllerFactoryArgs const& args) = 0;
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
