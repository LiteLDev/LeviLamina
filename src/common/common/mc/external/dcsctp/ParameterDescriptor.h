#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace dcsctp {

struct ParameterDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>  mUnk82554d;
    ::ll::UntypedStorage<8, 16> mUnkf8854d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParameterDescriptor(ushort, ::webrtc::ArrayView<uchar const>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParameterDescriptor& operator=(ParameterDescriptor const&);
    ParameterDescriptor();
    // NOLINTEND
};

} // namespace dcsctp
