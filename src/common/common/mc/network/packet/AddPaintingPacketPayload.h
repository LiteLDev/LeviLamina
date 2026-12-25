#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class Painting;
// clang-format on

struct AddPaintingPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID  mEntityId;
    ::ActorRuntimeID mRuntimeId;
    ::Vec3           mPos;
    int              mDir;
    ::std::string    mMotif;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AddPaintingPacketPayload(::Painting const& painting);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~AddPaintingPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AddPaintingPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit AddPaintingPacketPayload(::Painting const& painting);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Painting const& painting);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
