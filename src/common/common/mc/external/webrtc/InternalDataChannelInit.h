#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DataChannelInit.h"

namespace webrtc {

struct InternalDataChannelInit : public ::webrtc::DataChannelInit {
public:
    // InternalDataChannelInit inner types define
    enum class OpenHandshakeRole : LL_PLATVAL_CA(int, uint){
        KOpener = 0,
        KAcker  = 1,
        KNone   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk11506a;
    ::ll::UntypedStorage<4, 8> mUnk2129fd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit InternalDataChannelInit(::webrtc::DataChannelInit const& base);

#if !defined(LL_PLAT_A)
    MCNAPI ~InternalDataChannelInit();
#endif

    MCNAPI bool IsValid() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InternalDataChannelInit() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InternalDataChannelInit& operator=(InternalDataChannelInit const&);
    InternalDataChannelInit(InternalDataChannelInit const&);
#endif

#if defined(LL_PLAT_A)
    InternalDataChannelInit& operator=(InternalDataChannelInit const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::DataChannelInit const& base);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
