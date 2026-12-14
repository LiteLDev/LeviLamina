#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_20 { struct JigsawStructureData; }
// clang-format on

struct JigsawStructureDataPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::CompoundTag mJigsawStructureDataTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit JigsawStructureDataPacketPayload(
        ::SharedTypes::v1_21_20::JigsawStructureData const& jigsawStructureData
    );

#if !defined(LL_PLAT_S)
    MCNAPI ::std::unique_ptr<::SharedTypes::v1_21_20::JigsawStructureData> getJigsawStrutureData() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JigsawStructureDataPacketPayload() = default;

    JigsawStructureDataPacketPayload(::JigsawStructureDataPacketPayload const&) = default;

    JigsawStructureDataPacketPayload(::JigsawStructureDataPacketPayload&&) = default;

    ::JigsawStructureDataPacketPayload& operator=(::JigsawStructureDataPacketPayload const&) = default;

    ::JigsawStructureDataPacketPayload& operator=(::JigsawStructureDataPacketPayload&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_20::JigsawStructureData const& jigsawStructureData);
    // NOLINTEND
};
