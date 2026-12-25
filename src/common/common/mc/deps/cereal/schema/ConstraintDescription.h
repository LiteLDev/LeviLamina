#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal::internal {

struct ConstraintDescription {
public:
    // member variables
    // NOLINTBEGIN
    uint                                                                      mConstraintId;
    ::std::optional<::std::string>                                            mConstraintFunction;
    ::std::optional<double>                                                   mMultipleOf;
    ::std::optional<double>                                                   mMinimum;
    ::std::optional<double>                                                   mExclusiveMinimum;
    ::std::optional<double>                                                   mMaximum;
    ::std::optional<double>                                                   mExclusiveMaximum;
    ::std::optional<uint64>                                                   mMinLength;
    ::std::optional<uint64>                                                   mMaxLength;
    ::std::optional<::std::string>                                            mPattern;
    ::std::optional<::std::string>                                            mRegexFlags;
    ::std::optional<uint64>                                                   mMinItems;
    ::std::optional<uint64>                                                   mMaxItems;
    ::std::optional<bool>                                                     mNoDuplicates;
    ::std::shared_ptr<::cereal::internal::ConstraintDescription>              mItems;
    ::std::optional<uint64>                                                   mMinProperties;
    ::std::optional<uint64>                                                   mMaxProperties;
    ::std::shared_ptr<::cereal::internal::ConstraintDescription>              mPropertyNames;
    ::std::shared_ptr<::cereal::internal::ConstraintDescription>              mAdditionalProperties;
    ::std::optional<::std::vector<int64>>                                     mEnumValues;
    ::std::vector<::std::optional<::cereal::internal::ConstraintDescription>> mVariantTypes;
    ::std::optional<::std::string>                                            mCustomDescription;
    ::std::optional<::std::string>                                            mNonPublicFlag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ConstraintDescription(::cereal::internal::ConstraintDescription const&);

    MCNAPI ConstraintDescription(::cereal::internal::ConstraintDescription&&);

    MCNAPI ~ConstraintDescription();

    MCNAPI void merge(::cereal::internal::ConstraintDescription const& other);

#if !defined(LL_PLAT_A)
    MCNAPI ::cereal::internal::ConstraintDescription& operator=(::cereal::internal::ConstraintDescription const&);
#endif

    MCNAPI ::cereal::internal::ConstraintDescription& operator=(::cereal::internal::ConstraintDescription&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ConstraintDescription& operator=(ConstraintDescription const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::cereal::internal::ConstraintDescription const&);

    MCNAPI void* $constructor(::cereal::internal::ConstraintDescription&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace cereal::internal
