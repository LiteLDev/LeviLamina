#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class Parameter; }
namespace dcsctp { struct ParameterDescriptor; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace dcsctp {

class Parameters {
public:
    // Parameters inner types declare
    // clang-format off
    class Builder;
    // clang-format on

    // Parameters inner types define
    class Builder {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkbd322c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Builder();
#endif

        MCNAPI ::dcsctp::Parameters::Builder& Add(::dcsctp::Parameter const& p);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Builder() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Builder& operator=(Builder const&);
        Builder(Builder const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk13e3a7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Parameters();
#endif

    MCNAPI ::std::vector<::dcsctp::ParameterDescriptor> descriptors() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Parameters() = default;

    Parameters(::dcsctp::Parameters&&) = default;

    explicit Parameters(::std::vector<uchar>);

    ::dcsctp::Parameters& operator=(::dcsctp::Parameters&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Parameters& operator=(Parameters const&);
    Parameters(Parameters const&);
#endif

#if defined(LL_PLAT_A)
    Parameters& operator=(Parameters const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::Parameters> Parse(::webrtc::ArrayView<uchar const> data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace dcsctp
