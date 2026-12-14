#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/ConstraintDescription.h"
#include "mc/deps/cereal/schema/ReflectedType.h"
#include "mc/deps/cereal/schema/SchemaInfo.h"
#include "mc/deps/cereal/schema/SerializationTraits.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class DynamicValue; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
namespace cereal::internal { struct EnumValue; }
namespace cereal::internal { struct Member; }
// clang-format on

namespace cereal {

struct SchemaDescription : public ::cereal::internal::SchemaInfo {
public:
    // SchemaDescription inner types define
    using CerealProperties = ::std::map<::std::string, ::cereal::DynamicValue>;

    using ConstraintDescription = ::cereal::internal::ConstraintDescription;

#if !defined(LL_PLAT_A)
    using EnumValue = ::cereal::internal::EnumValue;

    using Member = ::cereal::internal::Member;

    using ReflectedType = ::cereal::internal::ReflectedType;
#endif

    using SchemaInfo = ::cereal::internal::SchemaInfo;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::cereal::internal::ConstraintDescription>             mConstraint;
    ::std::optional<::std::vector<::cereal::internal::EnumValue>>          mEnumValues;
    ::std::optional<::std::vector<::cereal::SchemaDescription>>            mParents;
    ::std::optional<::std::vector<::cereal::SchemaDescription>>            mSetters;
    ::std::optional<::std::map<::std::string, ::cereal::internal::Member>> mMembers;
    ::std::optional<::std::map<::std::string, ::cereal::internal::Member>> mPatternMembers;
    ::std::shared_ptr<::cereal::SchemaDescription>                         mValueType;
    ::std::shared_ptr<::cereal::SchemaDescription>                         mKeyType;
    ::std::shared_ptr<::cereal::SchemaDescription>                         mMappedType;
    ::std::optional<::std::map<::std::string, ::cereal::DynamicValue>>     mCerealProperties;
    ::std::optional<::cereal::internal::ReflectedType>                     mUnderlyingType;
    ::std::optional<::cereal::internal::ReflectedType>                     mControlValueType;
    ::std::optional<::cereal::SerializationTraits>                         mSerializationTraits;
    ::std::optional<uchar>                                                 mOrdinalIndex;
    ::std::optional<::std::string>                                         mNonPublicFlag;
    ::std::optional<::std::string>                                         mSetterFunction;
    bool                                                                   mIsDefaultSetter;
    bool                                                                   mIsOptional;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SchemaDescription(::cereal::SchemaDescription const&);

    MCNAPI SchemaDescription(::cereal::SchemaDescription&&);

    MCNAPI ~SchemaDescription();

#if !defined(LL_PLAT_A)
    MCNAPI ::cereal::SchemaDescription& operator=(::cereal::SchemaDescription const&);

    MCNAPI ::cereal::SchemaDescription& operator=(::cereal::SchemaDescription&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SchemaDescription() = default;
#endif

#if defined(LL_PLAT_A)
    SchemaDescription();
#endif

    explicit SchemaDescription(::cereal::internal::SchemaInfo);

#if defined(LL_PLAT_A)
    ::cereal::SchemaDescription& operator=(::cereal::SchemaDescription const&) = default;

    ::cereal::SchemaDescription& operator=(::cereal::SchemaDescription&&) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::cereal::SchemaDescription const&);

    MCNAPI void* $constructor(::cereal::SchemaDescription&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace cereal
