#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/DirectoryPackSource.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
struct PackSourceLoadOptions;
struct PackSourceLoadResult;
struct WorldTemplatePackSourceOptions;
// clang-format on

class WorldTemplatePackSource : public ::DirectoryPackSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk922972;
    ::ll::UntypedStorage<8, 16> mUnka7c538;
    ::ll::UntypedStorage<1, 1>  mUnkedfcff;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldTemplatePackSource() /*override*/;

    virtual ::PackSourceLoadResult _loadImpl(::PackSourceLoadOptions&& options) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::mce::UUID const& getWorldTemplateId() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WorldTemplatePackSource(::WorldTemplatePackSourceOptions);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTemplatePackSource& operator=(WorldTemplatePackSource const&);
    WorldTemplatePackSource();
    WorldTemplatePackSource(WorldTemplatePackSource const&);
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
    MCNAPI ::PackSourceLoadResult $_loadImpl(::PackSourceLoadOptions&& options);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
