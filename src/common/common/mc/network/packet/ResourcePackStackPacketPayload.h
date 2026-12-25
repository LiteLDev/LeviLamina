#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BaseGameVersion.h"
#include "mc/world/level/PackInstanceId.h"
#include "mc/world/level/storage/Experiments.h"

struct ResourcePackStackPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PackInstanceId> mTexturePackIdsAndVersions;
    ::BaseGameVersion               mBaseGameVersion;
    bool                            mTexturePackRequired;
    ::Experiments                   mExperiments;
    bool                            mIncludeEditorPacks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ResourcePackStackPacketPayload(::std::vector<::PackInstanceId> texturePackIdsAndVersions, ::BaseGameVersion const& baseGameVersion, bool texturePackRequired, ::Experiments const& experiments, bool includeEditorPacks);

    MCNAPI ~ResourcePackStackPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::ResourcePackStackPacketPayload& operator=(::ResourcePackStackPacketPayload const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ResourcePackStackPacketPayload(::ResourcePackStackPacketPayload const&);

    MCNAPI ::ResourcePackStackPacketPayload& operator=(::ResourcePackStackPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackStackPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourcePackStackPacketPayload(ResourcePackStackPacketPayload const&);
#endif

#if defined(LL_PLAT_A)
    ResourcePackStackPacketPayload& operator=(ResourcePackStackPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::std::vector<::PackInstanceId> texturePackIdsAndVersions,
        ::BaseGameVersion const&        baseGameVersion,
        bool                            texturePackRequired,
        ::Experiments const&            experiments,
        bool                            includeEditorPacks
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ResourcePackStackPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
