#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal::ext::internal {

struct JSONSchemaValidation {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<double>        mMultipleOf;
    ::std::optional<double>        mMinimum;
    ::std::optional<double>        mExclusiveMinimum;
    ::std::optional<double>        mMaximum;
    ::std::optional<double>        mExclusiveMaximum;
    ::std::optional<uint64>        mMinLength;
    ::std::optional<uint64>        mMaxLength;
    ::std::optional<::std::string> mPattern;
    ::std::optional<::std::string> mExtraRegexFlags;
    ::std::optional<uint64>        mMinItems;
    ::std::optional<uint64>        mMaxItems;
    ::std::optional<bool>          mExtraNoDuplicates;
    ::std::optional<uint64>        mMinProperties;
    ::std::optional<uint64>        mMaxProperties;
    ::std::optional<::std::string> mExtraCustomDescription;
    ::std::optional<::std::string> mExtraNonPublicConstraint;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~JSONSchemaValidation();

    MCNAPI ::cereal::ext::internal::JSONSchemaValidation&
    operator=(::cereal::ext::internal::JSONSchemaValidation const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSONSchemaValidation();
    JSONSchemaValidation(JSONSchemaValidation const&);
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

} // namespace cereal::ext::internal
