#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/MediaType.h"
#endif
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#endif
// clang-format on

namespace webrtc {

class FrameDecryptorInterface : public ::webrtc::RefCountInterface {
public:
    // FrameDecryptorInterface inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct Result;
#endif
    // clang-format on

    // FrameDecryptorInterface inner types define
#if !defined(LL_PLAT_A)
    enum class Status : int {
        kOk              = 0,
        kRecoverable     = 1,
        kFailedToDecrypt = 2,
        kUnknown         = 3,
    };

    struct Result {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkf84fb1;
        ::ll::UntypedStorage<8, 8> mUnk257a1b;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Result(::webrtc::FrameDecryptorInterface::Status, uint64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Result& operator=(Result const&);
        Result();
        // NOLINTEND
    };
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~FrameDecryptorInterface() /*override*/ = default;

    virtual ::webrtc::FrameDecryptorInterface::Result Decrypt(
        ::webrtc::MediaType,
        ::std::vector<uint> const&,
        ::webrtc::ArrayView<uchar const>,
        ::webrtc::ArrayView<uchar const>,
        ::webrtc::ArrayView<uchar>
    ) = 0;

    virtual uint64 GetMaxPlaintextByteSize(::webrtc::MediaType, uint64) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
