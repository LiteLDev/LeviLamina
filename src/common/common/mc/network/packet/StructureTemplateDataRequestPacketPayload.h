#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/StructureTemplateRequestOperation.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/StructureSettings.h"

struct StructureTemplateDataRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                       mStructureName;
    ::BlockPos                          mStructureBlockPos;
    ::StructureSettings                 mStructureSettings;
    ::StructureTemplateRequestOperation mRequestOperation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI StructureTemplateDataRequestPacketPayload(
        ::std::string const&                structureName,
        ::BlockPos const&                   blockPos,
        ::StructureSettings const&          structureSettings,
        ::StructureTemplateRequestOperation requestOperation
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI StructureTemplateDataRequestPacketPayload(::StructureTemplateDataRequestPacketPayload const&);
#endif

    MCNAPI ~StructureTemplateDataRequestPacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureTemplateDataRequestPacketPayload() = default;

#if defined(LL_PLAT_S)
    StructureTemplateDataRequestPacketPayload(
        ::std::string const&                structureName,
        ::BlockPos const&                   blockPos,
        ::StructureSettings const&          structureSettings,
        ::StructureTemplateRequestOperation requestOperation
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructureTemplateDataRequestPacketPayload& operator=(StructureTemplateDataRequestPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::string const&                structureName,
        ::BlockPos const&                   blockPos,
        ::StructureSettings const&          structureSettings,
        ::StructureTemplateRequestOperation requestOperation
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::StructureTemplateDataRequestPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
