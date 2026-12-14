#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace JsonUtil {

class SchemaConverterCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkf16809;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SchemaConverterCollection(::Json::Value& node);

    MCNAPI ::JsonUtil::SchemaConverterCollection copy() const;
#endif

    MCNAPI ::JsonUtil::SchemaConverterCollection&
    operator()(::std::string const& filterString, bool forceCaseInsensitive);

#if !defined(LL_PLAT_A)
    MCNAPI ::JsonUtil::SchemaConverterCollection& operator()(uint64 minIndex, uint64 maxIndex, bool);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::JsonUtil::SchemaConverterCollection& operator()(uint64 const minIndex, uint64 const maxIndex, bool);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~SchemaConverterCollection();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SchemaConverterCollection(::Json::Value& node);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SchemaConverterCollection& operator=(SchemaConverterCollection const&);
    SchemaConverterCollection();
#endif

#if !defined(LL_PLAT_S)
    SchemaConverterCollection& operator=(SchemaConverterCollection const&);
    SchemaConverterCollection();
    SchemaConverterCollection(SchemaConverterCollection const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value& node);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace JsonUtil
