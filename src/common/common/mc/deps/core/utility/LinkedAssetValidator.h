#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class LinkedAssetValidator : public ::Bedrock::EnableNonOwnerReferences {
public:
    // LinkedAssetValidator inner types declare
    // clang-format off
    struct KnownObject;
    struct KnownObjectHasher;
    struct Reference;
    struct AssetCollection;
    // clang-format on

    // LinkedAssetValidator inner types define
    enum class ValidatorStatus : uchar {
        New       = 0,
        Loaded    = 1,
        Validated = 2,
    };

    struct KnownObject {
    public:
        // member variables
        // NOLINTBEGIN
        int           mAssetType;
        ::std::string mIdentifier;
        // NOLINTEND
    };

    struct KnownObjectHasher {};

    struct Reference {
    public:
        // member variables
        // NOLINTBEGIN
        int           mAssetType;
        ::std::string mIdentifier;
        ::std::string mReferencedFromContext;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Reference();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct AssetCollection {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                             mIsClientAssetCollection;
        ::std::vector<::LinkedAssetValidator::Reference> mAssetReferences;
        ::std::vector<::LinkedAssetValidator::Reference> mFileReferences;
        ::std::unordered_set<
            ::LinkedAssetValidator::KnownObject,
            ::LinkedAssetValidator::KnownObjectHasher,
            ::std::equal_to<::LinkedAssetValidator::KnownObject>>
            mAllIdentifiers;
        ::std::unordered_set<
            ::LinkedAssetValidator::KnownObject,
            ::LinkedAssetValidator::KnownObjectHasher,
            ::std::equal_to<::LinkedAssetValidator::KnownObject>>
            mAllFiles;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit AssetCollection(bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AssetCollection();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 64)>        mAllAssetCollections;
    ::std::atomic<::LinkedAssetValidator::ValidatorStatus> mIsLoadingReferences;
    bool const                                             mIsClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LinkedAssetValidator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LinkedAssetValidator(bool isClient);

    MCNAPI void _initThreadAssetCollection();

#if !defined(LL_PLAT_S)
    MCNAPI void addFile(int assetType, ::std::string const& filepath);
#endif

    MCNAPI void addFileReference(int assetType, ::std::string const& filepath, ::std::string contextString);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addIdentifier(int assetType, ::std::string const& identifier);

    MCNAPI void addReference(int assetType, ::std::string const& identifier, ::std::string contextString);

#if defined(LL_PLAT_A)
    MCNAPI void finishLoading();

    MCNAPI bool isClient() const;
#endif

    MCNAPI void reset();

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> validateLinkedAssets();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LinkedAssetValidator();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::weak_ptr<::LinkedAssetValidator::AssetCollection>& mPerThreadAssetCollection();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool isClient);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
