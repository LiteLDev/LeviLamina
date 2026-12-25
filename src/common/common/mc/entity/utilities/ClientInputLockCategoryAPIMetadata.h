#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/entity/enums/ClientInputLockCategory.h"
#endif

struct ClientInputLockCategoryAPIMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk338486;
    ::ll::UntypedStorage<8, 24>                    mUnk9bdb53;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk25abbf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd84087;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkea75fd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ClientInputLockCategoryAPIMetadata(::ClientInputLockCategoryAPIMetadata const&);

    MCNAPI ~ClientInputLockCategoryAPIMetadata();

#if defined(LL_PLAT_A)
    MCNAPI ClientInputLockCategoryAPIMetadata(::ClientInputLockCategoryAPIMetadata&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientInputLockCategoryAPIMetadata& operator=(ClientInputLockCategoryAPIMetadata const&);
    ClientInputLockCategoryAPIMetadata();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::array<::ClientInputLockCategoryAPIMetadata, 11> const& getAllMetadata();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::std::string> getCommandFacingNames();

    MCNAPI static ::std::optional<::ClientInputLockCategoryAPIMetadata> getMetadata(::ClientInputLockCategory category);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ClientInputLockCategoryAPIMetadata const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ClientInputLockCategoryAPIMetadata&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
