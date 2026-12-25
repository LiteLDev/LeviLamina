#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StunMessageType.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class DtlsStunPiggybackCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnk745a01;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnk20c1f9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~DtlsStunPiggybackCallbacks();

    MCNAPI ::webrtc::DtlsStunPiggybackCallbacks& operator=(::webrtc::DtlsStunPiggybackCallbacks&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DtlsStunPiggybackCallbacks() = default;

    DtlsStunPiggybackCallbacks(
        ::absl::AnyInvocable<::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>(
            ::webrtc::StunMessageType
        )>&&,
        ::absl::AnyInvocable<void(::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>)>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DtlsStunPiggybackCallbacks& operator=(DtlsStunPiggybackCallbacks const&);
    DtlsStunPiggybackCallbacks(DtlsStunPiggybackCallbacks const&);
#endif

#if defined(LL_PLAT_A)
    DtlsStunPiggybackCallbacks& operator=(DtlsStunPiggybackCallbacks const&);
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
