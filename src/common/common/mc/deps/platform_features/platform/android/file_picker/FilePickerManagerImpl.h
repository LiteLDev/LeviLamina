#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/platform_features/file_picker/FilePickerManager.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class DirectoryPickerConfig; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Bedrock {

class FilePickerManagerImpl : public ::Bedrock::FilePickerManager {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnka6fe78;
    ::ll::UntypedStorage<8, 8> mUnk653038;
    ::ll::UntypedStorage<8, 8> mUnkab619a;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual ~FilePickerManagerImpl() /*override*/;
#endif

    virtual bool directoryPickingEnabledForPlatform() const /*override*/;

    virtual ::Bedrock::Threading::Async<::Bedrock::FilePickerManager::DirectoryPickerResult>
    pickDirectory(::Bedrock::DirectoryPickerConfig const& config) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~FilePickerManagerImpl() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    FilePickerManagerImpl& operator=(FilePickerManagerImpl const&);
    FilePickerManagerImpl();
    FilePickerManagerImpl(FilePickerManagerImpl const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $directoryPickingEnabledForPlatform() const;

    MCNAPI ::Bedrock::Threading::Async<::Bedrock::FilePickerManager::DirectoryPickerResult>
    $pickDirectory(::Bedrock::DirectoryPickerConfig const& config);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};

} // namespace Bedrock
