#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class ResourceListener; }
#endif
// clang-format on

namespace webrtc {

class Resource : public ::webrtc::RefCountInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Resource() /*override*/ = default;

    virtual ::std::string Name() const = 0;

    virtual void SetResourceListener(::webrtc::ResourceListener*) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Resource() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
