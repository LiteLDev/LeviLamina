#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Bedrock::Resources::Archive {

class Builder : public ::Bedrock::ImplBase<::Bedrock::Resources::Archive::Builder> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> addEntry(::std::string_view name, ::gsl::span<uchar const> data) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> addEntry(::std::string_view, ::gsl::span<uchar const>) = 0;
#endif

    virtual uint64 getSize() const = 0;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> toBuffer(::gsl::span<uchar> buffer) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> toBuffer(::gsl::span<uchar>) const = 0;
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources::Archive
