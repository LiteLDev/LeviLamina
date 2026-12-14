#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class DtmfSenderObserverInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void OnToneChange(::std::string const&, ::std::string const&);

    virtual void OnToneChange(::std::string const&);

    virtual ~DtmfSenderObserverInterface() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
