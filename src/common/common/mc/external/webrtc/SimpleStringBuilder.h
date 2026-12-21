#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"

namespace webrtc {

class SimpleStringBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke5a3d6;
    ::ll::UntypedStorage<8, 8>  mUnkffdc98;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SimpleStringBuilder(::webrtc::ArrayView<char> buffer);

    MCNAPI ::webrtc::SimpleStringBuilder& AppendFormat(char const* fmt, ...);

    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(char ch);

    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(::std::string_view str);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(float f);

    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(double f);
#endif

    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(int i);

    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(int64 i);

    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(uint i);

    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(uint64 i);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(long double f);

    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(int64 i);

    MCNAPI ::webrtc::SimpleStringBuilder& operator<<(uint64 i);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SimpleStringBuilder(::webrtc::SimpleStringBuilder const&) = default;

    ::webrtc::SimpleStringBuilder& operator=(::webrtc::SimpleStringBuilder const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleStringBuilder();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::ArrayView<char> buffer);
    // NOLINTEND
};

} // namespace webrtc
