#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/PackWriteStrategy.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
// clang-format on

class DirectoryPackWriteStrategy : public ::PackWriteStrategy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkea7cec;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void writeAsset(::PackWriteStrategy::FileName path, ::std::string const& fileContent) /*override*/;

    virtual ~DirectoryPackWriteStrategy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DirectoryPackWriteStrategy(::ResourceLocation const& location);

    MCNAPI void generateContentsJSON(::std::string const& contents);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit DirectoryPackWriteStrategy(::ResourceLocation const& location);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DirectoryPackWriteStrategy& operator=(DirectoryPackWriteStrategy const&);
    DirectoryPackWriteStrategy();
    DirectoryPackWriteStrategy(DirectoryPackWriteStrategy const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ResourceLocation const& location);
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
    MCNAPI void $writeAsset(::PackWriteStrategy::FileName path, ::std::string const& fileContent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
