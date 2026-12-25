#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class PathView; }
#if !defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
// clang-format on

namespace Bedrock {

class DirectoryManifest {
public:
    // DirectoryManifest inner types declare
    // clang-format off
    struct DirInfo;
    // clang-format on

    // DirectoryManifest inner types define
#if !defined(LL_PLAT_A)
    using DirName = ::Core::PathBuffer<::std::string>;
#endif

    using ForEachSubdirCallback = ::brstd::function_ref<::Bedrock::Result<void>(::Core::PathView)>;

    using GetSubdirsFn = ::brstd::function_ref<::std::vector<::std::string>(::Core::PathView)>;

    struct DirInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk22cd7d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI DirInfo(::Bedrock::DirectoryManifest::DirInfo const&);

        MCNAPI DirInfo(::Bedrock::DirectoryManifest::DirInfo&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DirInfo& operator=(DirInfo const&);
        DirInfo();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Bedrock::DirectoryManifest::DirInfo const&);

        MCNAPI void* $constructor(::Bedrock::DirectoryManifest::DirInfo&&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkaaa1f8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool directoryExists(::Core::PathView directory) const;

    MCNAPI ::Bedrock::Result<void> forEachSubdir(
        ::Core::PathView                                                 startDir,
        bool                                                             recursive,
        ::brstd::function_ref<::Bedrock::Result<void>(::Core::PathView)> callback
    ) const;

    MCNAPI ~DirectoryManifest();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DirectoryManifest(::Bedrock::DirectoryManifest::DirInfo&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DirectoryManifest& operator=(DirectoryManifest const&);
    DirectoryManifest();
#endif

#if defined(LL_PLAT_A)
    DirectoryManifest& operator=(DirectoryManifest const&);
    DirectoryManifest();
    DirectoryManifest(DirectoryManifest const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::DirectoryManifest
    buildManifest(::brstd::function_ref<::std::vector<::std::string>(::Core::PathView)> getSubdirsFn);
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

} // namespace Bedrock
