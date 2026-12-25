#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/network/packet/GraphicsOverrideParameterType.h"

struct GraphicsOverrideParameterPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<float, ::Vec3> mKeyframes;
    ::std::optional<float>              mFloatValue;
    ::std::optional<::Vec3>             mVec3Value;
    ::std::string                       mBiomeID;
    ::std::optional<::std::string>      mPlayerID;
    ::GraphicsOverrideParameterType     mParameterId;
    bool                                mResetParameter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GraphicsOverrideParameterPacketPayload(
        ::GraphicsOverrideParameterType       inParamId,
        ::std::string const&                  biomeId,
        ::std::optional<::std::string> const& playerId
    );

#if !defined(LL_PLAT_A)
    MCNAPI GraphicsOverrideParameterPacketPayload(
        ::GraphicsOverrideParameterType       paramId,
        ::std::unordered_map<float, ::Vec3>&& keyframes,
        ::std::string const&                  biomeId,
        ::std::optional<::std::string> const& playerId
    );
#endif

    MCNAPI GraphicsOverrideParameterPacketPayload(
        ::GraphicsOverrideParameterType       paramId,
        float                                 floatValue,
        ::std::string const&                  biomeId,
        ::std::optional<::std::string> const& playerId
    );

    MCNAPI GraphicsOverrideParameterPacketPayload(::GraphicsOverrideParameterPacketPayload const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~GraphicsOverrideParameterPacketPayload();

    MCNAPI ::GraphicsOverrideParameterPacketPayload& operator=(::GraphicsOverrideParameterPacketPayload const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GraphicsOverrideParameterPacketPayload() = default;

    GraphicsOverrideParameterPacketPayload(
        ::GraphicsOverrideParameterType,
        ::Vec3 const&,
        ::std::string const&,
        ::std::optional<::std::string> const&
    );

#if defined(LL_PLAT_A)
    GraphicsOverrideParameterPacketPayload(
        ::GraphicsOverrideParameterType       paramId,
        ::std::unordered_map<float, ::Vec3>&& keyframes,
        ::std::string const&                  biomeId,
        ::std::optional<::std::string> const& playerId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    GraphicsOverrideParameterPacketPayload& operator=(GraphicsOverrideParameterPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::GraphicsOverrideParameterType       inParamId,
        ::std::string const&                  biomeId,
        ::std::optional<::std::string> const& playerId
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::GraphicsOverrideParameterType       paramId,
        ::std::unordered_map<float, ::Vec3>&& keyframes,
        ::std::string const&                  biomeId,
        ::std::optional<::std::string> const& playerId
    );
#endif

    MCNAPI void* $constructor(
        ::GraphicsOverrideParameterType       paramId,
        float                                 floatValue,
        ::std::string const&                  biomeId,
        ::std::optional<::std::string> const& playerId
    );

    MCNAPI void* $constructor(::GraphicsOverrideParameterPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
