#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Audio {

class IStreamableAudioAsset {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IStreamableAudioAsset() = default;

    virtual uint64 getSize() const = 0;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Result<::gsl::span<uchar>> read(::gsl::span<uchar> buffer) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Result<::gsl::span<uchar>> read(::gsl::span<uchar>) = 0;
#endif

    virtual ::Bedrock::Result<void> seek(uint64 position) = 0;

    virtual ::Bedrock::Result<uint64> tell() = 0;
    // NOLINTEND
};

} // namespace Audio
