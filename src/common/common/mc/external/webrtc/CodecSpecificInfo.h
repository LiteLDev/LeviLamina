#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct CodecSpecificInfo {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4>    mUnk6e44fd;
    ::ll::UntypedStorage<8, 1624> mUnkd17755;
    ::ll::UntypedStorage<1, 1>    mUnk8f3921;
    ::ll::UntypedStorage<8, 224>  mUnk8b9097;
    ::ll::UntypedStorage<8, 136>  mUnkd1143e;
    ::ll::UntypedStorage<1, 2>    mUnka3dbc7;
    ::ll::UntypedStorage<8, 56>   mUnk1e5ba1;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CodecSpecificInfo() = default;

    CodecSpecificInfo(::webrtc::CodecSpecificInfo const&) = default;

    ~CodecSpecificInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CodecSpecificInfo& operator=(CodecSpecificInfo const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
