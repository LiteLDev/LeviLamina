#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/ResourcePackMergeStrategy.h"

// auto generated forward declare list
// clang-format off
class LoadedResourceData;
namespace Json { class Reader; }
namespace Json { class Value; }
// clang-format on

class JsonMergeStrategy : public ::ResourcePackMergeStrategy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2af00c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void mergeFiles(::std::vector<::LoadedResourceData> const& fileStack) /*override*/;

    virtual bool _parseJson(::Json::Reader& reader, ::std::string const& fileContent, ::Json::Value& root) const;

    virtual void _preMergeTransform(::Json::Value& root, ::LoadedResourceData const& context);

#if !defined(LL_PLAT_A)
    virtual void _preMergePacketTransform(int);
#endif

#if defined(LL_PLAT_A)
    virtual void _preMergePacketTransform(int const);
#endif

    virtual bool _preMergeObjectTransform(::Json::Value& root, ::Json::Value const& object);

#if !defined(LL_PLAT_S)
    virtual ~JsonMergeStrategy() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit JsonMergeStrategy(::Json::Value& root);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _recursiveMerge(::Json::Value& root, ::Json::Value const& object);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit JsonMergeStrategy(::Json::Value& root);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonMergeStrategy& operator=(JsonMergeStrategy const&);
    JsonMergeStrategy();
    JsonMergeStrategy(JsonMergeStrategy const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI void $mergeFiles(::std::vector<::LoadedResourceData> const& fileStack);

    MCNAPI bool $_parseJson(::Json::Reader& reader, ::std::string const& fileContent, ::Json::Value& root) const;

    MCNAPI void $_preMergeTransform(::Json::Value& root, ::LoadedResourceData const& context);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $_preMergePacketTransform(int);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $_preMergePacketTransform(int const);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool $_preMergeObjectTransform(::Json::Value& root, ::Json::Value const& object);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
