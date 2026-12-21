#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/molang/MolangVersion.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class LinkedAssetValidator;
// clang-format on

class BedrockLoadContext {
public:
    // member variables
    // NOLINTBEGIN
    ::MolangVersion                                    mMolangVersion;
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> mValidator;
    ::std::unordered_map<::HashedString, uchar>*       mBrainMemoryValidationContext;
    bool                                               mHasBetaPermissionContext;
    bool                                               mCanLoadBeta;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BedrockLoadContext(::MolangVersion molangVersion);

    MCNAPI BedrockLoadContext(
        ::MolangVersion                                          molangVersion,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator
    );
#endif

    MCNAPI ~BedrockLoadContext();

#if defined(LL_PLAT_A)
    MCNAPI bool canLoadBeta() const;

    MCNAPI ::std::unordered_map<::HashedString, uchar>* getBrainMemoryValidationContext();

    MCNAPI ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> getLinkedAssetValidator();

    MCNAPI ::MolangVersion getMolangVersion() const;

    MCNAPI bool hasBetaPermissionContext() const;

    MCNAPI void setBetaLoadPermissionPolicy(bool isBaseGamePack, bool betaApis);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BedrockLoadContext(::BedrockLoadContext const&, ::std::unordered_map<::HashedString, uchar>*);

#if !defined(LL_PLAT_A)
    explicit BedrockLoadContext(::MolangVersion molangVersion);

    BedrockLoadContext(::MolangVersion molangVersion, ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator);

    BedrockLoadContext(
        ::MolangVersion,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>,
        ::std::unordered_map<::HashedString, uchar>*
    );
#endif

#if defined(LL_PLAT_A)
    BedrockLoadContext(
        ::MolangVersion,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const,
        ::std::unordered_map<::HashedString, uchar>*
    );
#endif

    BedrockLoadContext(::MolangVersion, ::std::unordered_map<::HashedString, uchar>*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BedrockLoadContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MolangVersion molangVersion);

    MCNAPI void*
    $constructor(::MolangVersion molangVersion, ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
