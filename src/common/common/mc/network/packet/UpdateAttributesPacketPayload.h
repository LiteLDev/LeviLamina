#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/PlayerInputTick.h"

// auto generated forward declare list
// clang-format off
class Actor;
class AttributeInstanceHandle;
class BaseAttributeMap;
struct AttributeData;
// clang-format on

struct UpdateAttributesPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID               mRuntimeId;
    ::std::vector<::AttributeData> mAttributeData;
    ::PlayerInputTick              mTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    UpdateAttributesPacketPayload(::Actor const& entity, ::std::vector<::AttributeInstanceHandle> const& dirtyData);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) UpdateAttributesPacketPayload(::ActorRuntimeID const& id, ::BaseAttributeMap const& map, ::std::vector<::AttributeInstanceHandle> const& dirtyData, ::PlayerInputTick tick);

    MCNAPI ~UpdateAttributesPacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateAttributesPacketPayload() = default;

#if !defined(LL_PLAT_A)
    UpdateAttributesPacketPayload(::Actor const& entity, ::std::vector<::AttributeInstanceHandle> const& dirtyData);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Actor const& entity, ::std::vector<::AttributeInstanceHandle> const& dirtyData);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::ActorRuntimeID const&                         id,
        ::BaseAttributeMap const&                       map,
        ::std::vector<::AttributeInstanceHandle> const& dirtyData,
        ::PlayerInputTick                               tick
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
