#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/BedrockLoadContext.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/MinEngineVersion.h"
#include "mc/resources/PackLoadInfo.h"
#include "mc/resources/PackLoadStorage.h"

// auto generated forward declare list
// clang-format off
class Experiments;
class LinkedAssetValidator;
class PackInstance;
// clang-format on

class PackLoadContext : public ::PackLoadInfo, public ::BedrockLoadContext {
public:
    // member variables
    // NOLINTBEGIN
    ::MinEngineVersion mMinEngineVersion;
    ::PackType         mPackType;
    ::PackLoadStorage  mStorage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) PackLoadContext(::PackInstance const& pack, ::Experiments const& experiments, ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator);

#if defined(LL_PLAT_C)
    MCNAPI PackLoadContext(
        ::PackLoadInfo const&                              packLoadInfo,
        ::MinEngineVersion const&                          minEngineVersion,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PackLoadContext();

#if defined(LL_PLAT_A)
    MCNAPI ::BedrockLoadContext const& getBedrockLoadContext() const;

    MCNAPI ::Experiments const& getExperiments() const;

    MCNAPI ::MinEngineVersion const& getMinEngineVersion() const;

    MCNAPI ::PackLoadStorage& getStorage();

    MCNAPI bool isBaseGamePack() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    PackLoadContext(
        ::PackLoadInfo const&                              packLoadInfo,
        ::MinEngineVersion const&                          minEngineVersion,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackLoadContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::PackInstance const&                              pack,
        ::Experiments const&                               experiments,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::PackLoadInfo const&                              packLoadInfo,
        ::MinEngineVersion const&                          minEngineVersion,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
