#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class FileStorageArea; }
namespace Core { class PathView; }
// clang-format on

namespace Core {

class StorageAreasTree {
public:
    // StorageAreasTree inner types declare
    // clang-format off
    struct TreeChild;
    struct TreeNode;
    // clang-format on

    // StorageAreasTree inner types define
    struct TreeChild {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk50889b;
        ::ll::UntypedStorage<8, 8>                     mUnk801374;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TreeChild();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TreeChild(::HashedString, ::std::unique_ptr<::Core::StorageAreasTree::TreeNode>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TreeChild& operator=(TreeChild const&);
        TreeChild();
        TreeChild(TreeChild const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct TreeNode {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkfe9ee0;
        ::ll::UntypedStorage<8, 8>  mUnkf539b7;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~TreeNode();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TreeNode& operator=(TreeNode const&);
        TreeNode();
        TreeNode(TreeNode const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                                      mUnk677c90;
    ::ll::UntypedStorage<8, 24>                                      mUnk39106d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk9fd955;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void forEachStorageArea(::std::function<void(::Core::FileStorageArea&)>&& visitorFunction);

    MCNAPI ::Bedrock::Result<::std::shared_ptr<::Core::FileStorageArea>> getStorageArea(::Core::PathView path) const;

    MCNAPI void insertStorageArea(::Core::FileStorageArea& storageArea);

    MCNAPI void removeStorageArea(::Core::FileStorageArea& storageArea);

    MCNAPI void teardown(::std::function<void(::Core::FileStorageArea&)>&& teardownCallback);

#if defined(LL_PLAT_A)
    MCNAPI ~StorageAreasTree();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StorageAreasTree& operator=(StorageAreasTree const&);
    StorageAreasTree();
#endif

#if defined(LL_PLAT_A)
    StorageAreasTree& operator=(StorageAreasTree const&);
    StorageAreasTree();
    StorageAreasTree(StorageAreasTree const&);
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

} // namespace Core
