#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/PackWriteStrategy.h"

// auto generated forward declare list
// clang-format off
class IFileAccess;
class ResourceLocation;
namespace Core { class Path; }
// clang-format on

class ZipPackWriteStrategy : public ::PackWriteStrategy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnkd6f474;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4843ee;
    ::ll::UntypedStorage<8, 24>                    mUnka9e7e2;
    ::ll::UntypedStorage<8, 24>                    mUnk42f9e5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void writeAsset(::PackWriteStrategy::FileName path, ::std::string const& fileContent) /*override*/;

    virtual ~ZipPackWriteStrategy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ZipPackWriteStrategy(
        ::ResourceLocation const&                    archiveLocation,
        ::Core::Path const&                          scratchPath,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> archiveFileAccess,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> rawFileAccess
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ZipPackWriteStrategy& operator=(ZipPackWriteStrategy const&);
    ZipPackWriteStrategy();
    ZipPackWriteStrategy(ZipPackWriteStrategy const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ResourceLocation const&                    archiveLocation,
        ::Core::Path const&                          scratchPath,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> archiveFileAccess,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> rawFileAccess
    );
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
    MCNAPI void $writeAsset(::PackWriteStrategy::FileName path, ::std::string const& fileContent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
