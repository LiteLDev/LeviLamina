#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FrameDependencyTemplate.h"

namespace webrtc {

struct GenericFrameInfo : public ::webrtc::FrameDependencyTemplate {
public:
    // GenericFrameInfo inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    class Builder;
#endif
    // clang-format on

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 72> mUnk197a71;
    ::ll::UntypedStorage<8, 32> mUnk7c6aa9;
    ::ll::UntypedStorage<4, 4>  mUnke2d3bf;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GenericFrameInfo() = default;

    GenericFrameInfo(::webrtc::GenericFrameInfo const&) = default;

    ~GenericFrameInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GenericFrameInfo& operator=(GenericFrameInfo const&);
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
class GenericFrameInfo::Builder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 216> mUnk662c63;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Builder() = default;

    ~Builder() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Builder& operator=(Builder const&);
    // NOLINTEND
};
#endif

} // namespace webrtc
