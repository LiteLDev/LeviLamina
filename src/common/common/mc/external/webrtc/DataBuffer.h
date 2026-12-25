#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CopyOnWriteBuffer; }
// clang-format on

namespace webrtc {

struct DataBuffer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnke83153;
    ::ll::UntypedStorage<1, 1>  mUnk37538d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~DataBuffer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DataBuffer(::std::string const&);

    DataBuffer(::webrtc::CopyOnWriteBuffer const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DataBuffer& operator=(DataBuffer const&);
    DataBuffer();
    DataBuffer(DataBuffer const&);
#endif

#if defined(LL_PLAT_A)
    DataBuffer& operator=(DataBuffer const&);
    DataBuffer();
#endif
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
