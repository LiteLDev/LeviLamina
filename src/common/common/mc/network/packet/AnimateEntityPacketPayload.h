#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"

// auto generated forward declare list
// clang-format off
class ActorRuntimeID;
// clang-format on

struct AnimateEntityPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ActorRuntimeID> mRuntimeIds;
    ::std::string                   mAnimation;
    ::std::string                   mNextState;
    ::std::string                   mStopExpression;
    ::MolangVersion                 mStopExpressionVersion;
    ::std::string                   mController;
    float                           mBlendOutTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AnimateEntityPacketPayload(
        ::std::vector<::ActorRuntimeID> const& runtimeIds,
        ::std::string const&                   animation,
        ::std::string const&                   nextState,
        float                                  blendOutTime,
        ::std::string const&                   stopExpression,
        ::MolangVersion                        stopExpressionVersion,
        ::std::string const&                   controller
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI AnimateEntityPacketPayload(
        ::std::vector<::ActorRuntimeID> const& runtimeIds,
        ::std::string const&                   animation,
        ::std::string const&                   nextState,
        float                                  blendOutTime,
        ::std::string const&                   stopExpression,
        ::MolangVersion const                  stopExpressionVersion,
        ::std::string const&                   controller
    );
#endif

    MCNAPI AnimateEntityPacketPayload(::AnimateEntityPacketPayload const&);

    MCNAPI ~AnimateEntityPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::AnimateEntityPacketPayload& operator=(::AnimateEntityPacketPayload const&);

    MCNAPI ::AnimateEntityPacketPayload& operator=(::AnimateEntityPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnimateEntityPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AnimateEntityPacketPayload& operator=(AnimateEntityPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::vector<::ActorRuntimeID> const& runtimeIds,
        ::std::string const&                   animation,
        ::std::string const&                   nextState,
        float                                  blendOutTime,
        ::std::string const&                   stopExpression,
        ::MolangVersion                        stopExpressionVersion,
        ::std::string const&                   controller
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::vector<::ActorRuntimeID> const& runtimeIds,
        ::std::string const&                   animation,
        ::std::string const&                   nextState,
        float                                  blendOutTime,
        ::std::string const&                   stopExpression,
        ::MolangVersion const                  stopExpressionVersion,
        ::std::string const&                   controller
    );
#endif

    MCNAPI void* $constructor(::AnimateEntityPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
