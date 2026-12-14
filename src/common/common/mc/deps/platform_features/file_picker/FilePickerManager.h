#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class DirectoryPickerConfig; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Bedrock {

class FilePickerManager : public ::Bedrock::ImplBase<::Bedrock::FilePickerManager>,
                          public ::Bedrock::EnableNonOwnerReferences {
public:
    // FilePickerManager inner types declare
    // clang-format off
    struct DirectoryPickerResult;
    // clang-format on

    // FilePickerManager inner types define
    using DirectoryPickerResultHandle =
        ::Bedrock::Threading::Async<::Bedrock::FilePickerManager::DirectoryPickerResult>;

    struct DirectoryPickerResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka6ccc8;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8273df;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI DirectoryPickerResult(::Bedrock::FilePickerManager::DirectoryPickerResult const&);
#endif

#if !defined(LL_PLAT_S)
        MCNAPI ~DirectoryPickerResult();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DirectoryPickerResult& operator=(DirectoryPickerResult const&);
        DirectoryPickerResult();
#endif

#if defined(LL_PLAT_A)
        DirectoryPickerResult& operator=(DirectoryPickerResult const&);
        DirectoryPickerResult();
        DirectoryPickerResult(DirectoryPickerResult const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::Bedrock::FilePickerManager::DirectoryPickerResult const&);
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

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool directoryPickingEnabledForPlatform() const = 0;

    virtual ::Bedrock::Threading::Async<::Bedrock::FilePickerManager::DirectoryPickerResult>
    pickDirectory(::Bedrock::DirectoryPickerConfig const&) = 0;

#if defined(LL_PLAT_A)
    virtual ~FilePickerManager() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace Bedrock
