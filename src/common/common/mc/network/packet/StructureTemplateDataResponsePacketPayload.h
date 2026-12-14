#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/StructureTemplateResponseType.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

struct StructureTemplateDataResponsePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                    mStructureName;
    ::std::unique_ptr<::CompoundTag> mStructureTag;
    ::StructureTemplateResponseType  mResponseType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StructureTemplateDataResponsePacketPayload(
        ::std::string const&             structureName,
        ::std::unique_ptr<::CompoundTag> structureTag,
        ::StructureTemplateResponseType  type
    );

    MCNAPI StructureTemplateDataResponsePacketPayload(::StructureTemplateDataResponsePacketPayload const& other);

#if !defined(LL_PLAT_A)
    MCNAPI ::StructureTemplateDataResponsePacketPayload&
    operator=(::StructureTemplateDataResponsePacketPayload const& other);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~StructureTemplateDataResponsePacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureTemplateDataResponsePacketPayload() = default;

    StructureTemplateDataResponsePacketPayload(::StructureTemplateDataResponsePacketPayload&&) = default;

#if defined(LL_PLAT_A)
    ::StructureTemplateDataResponsePacketPayload&
    operator=(::StructureTemplateDataResponsePacketPayload const& other) = default;
#endif

    ::StructureTemplateDataResponsePacketPayload& operator=(::StructureTemplateDataResponsePacketPayload&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&             structureName,
        ::std::unique_ptr<::CompoundTag> structureTag,
        ::StructureTemplateResponseType  type
    );

    MCNAPI void* $constructor(::StructureTemplateDataResponsePacketPayload const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
