#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/registry/TrimMaterial.h"
#include "mc/world/item/registry/TrimPattern.h"

struct TrimDataPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::TrimPattern>  mTrimPatterns;
    ::std::vector<::TrimMaterial> mTrimMaterials;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TrimDataPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::TrimMaterial> const& getTrimMaterials() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::TrimDataPacketPayload& operator=(::TrimDataPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TrimDataPacketPayload() = default;

    TrimDataPacketPayload(::std::vector<::TrimPattern>, ::std::vector<::TrimMaterial>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TrimDataPacketPayload& operator=(TrimDataPacketPayload const&);
    TrimDataPacketPayload(TrimDataPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
