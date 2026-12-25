#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Http::Internal {

class IRequestBody : public ::std::enable_shared_from_this<::Bedrock::Http::Internal::IRequestBody> {
public:
    // IRequestBody inner types declare
    // clang-format off
    struct ReadResult;
    // clang-format on

    // IRequestBody inner types define
    struct ReadResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnkb4d25b;
        ::ll::UntypedStorage<8, 8> mUnk659573;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ReadResult& operator=(ReadResult const&);
        ReadResult();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IRequestBody() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Http::Internal::IRequestBody::ReadResult read(::gsl::span<uchar> destination) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Http::Internal::IRequestBody::ReadResult read(::gsl::span<uchar>) = 0;
#endif

    virtual uint64 getSize() = 0;

    virtual void cancel() = 0;

    virtual ::std::string const& getLoggableSource() const = 0;

    virtual ::gsl::span<uchar const> getLoggableData() const = 0;
    // NOLINTEND
};

} // namespace Bedrock::Http::Internal
