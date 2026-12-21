#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/ReflectedType.h"

namespace cereal::internal {

struct SchemaInfo {
public:
    // member variables
    // NOLINTBEGIN
    uint                                               mId;
    ::std::optional<::cereal::internal::ReflectedType> mType;
    ::std::optional<::std::string>                     mName;
    ::std::optional<::std::string>                     mDescription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SchemaInfo();

#if !defined(LL_PLAT_A)
    MCNAPI ::cereal::internal::SchemaInfo& operator=(::cereal::internal::SchemaInfo const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI SchemaInfo(::cereal::internal::SchemaInfo const&);

    MCNAPI SchemaInfo(::cereal::internal::SchemaInfo&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SchemaInfo() = default;

#if !defined(LL_PLAT_A)
    explicit SchemaInfo(uint);
#endif

#if defined(LL_PLAT_A)
    explicit SchemaInfo(uint const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SchemaInfo(SchemaInfo const&);
#endif

#if defined(LL_PLAT_A)
    SchemaInfo& operator=(SchemaInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::internal::SchemaInfo const&);

    MCNAPI void* $constructor(::cereal::internal::SchemaInfo&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace cereal::internal
