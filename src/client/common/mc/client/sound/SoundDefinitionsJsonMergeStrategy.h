#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/JsonMergeStrategy.h"
#include "mc/resources/ResourcePackMergeStrategy.h"

// auto generated forward declare list
// clang-format off
class LoadedResourceData;
namespace Json { class Value; }
// clang-format on

class SoundDefinitionsJsonMergeStrategy : public ::JsonMergeStrategy {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _preMergeTransform(::Json::Value& root, ::LoadedResourceData const&) /*override*/;

    virtual ~SoundDefinitionsJsonMergeStrategy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SoundDefinitionsJsonMergeStrategy(::Json::Value& root);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit SoundDefinitionsJsonMergeStrategy(::Json::Value& root);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SoundDefinitionsJsonMergeStrategy();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value& root);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_preMergeTransform(::Json::Value& root, ::LoadedResourceData const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
