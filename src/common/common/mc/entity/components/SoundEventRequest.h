#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ActorDefinitionIdentifier;
struct ActorUniqueID;
struct DimensionType;
// clang-format on

struct SoundEventRequest {
public:
    // SoundEventRequest inner types declare
    // clang-format off
    struct ActorLocationData;
    struct PlainData;
    struct SoundData;
    struct SynchronizedPlainData;
    // clang-format on

    // SoundEventRequest inner types define
    using PositionVariant = ::std::variant<::Vec3, ::SoundEventRequest::ActorLocationData>;

    using SoundDataVariant = ::std::variant<
        ::SoundEventRequest::PlainData,
        ::SoundEventRequest::SoundData,
        ::SoundEventRequest::SynchronizedPlainData>;

    struct ActorLocationData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 8> mUnkb9bd0e;
        ::ll::UntypedStorage<4, 4> mUnka89b2e;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ActorLocationData& operator=(ActorLocationData const&);
        ActorLocationData();
#endif
        // NOLINTEND
    };

    struct PlainData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(176, 136)> mUnk9c12a7;
        ::ll::UntypedStorage<8, 8>                       mUnkd52aff;
        ::ll::UntypedStorage<4, 4>                       mUnk40d7f7;
        ::ll::UntypedStorage<4, 4>                       mUnk953890;
        ::ll::UntypedStorage<1, 1>                       mUnk9a24f2;
        ::ll::UntypedStorage<1, 1>                       mUnkad3962;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~PlainData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PlainData& operator=(PlainData const&);
        PlainData();
#endif

#if defined(LL_PLAT_A)
        PlainData& operator=(PlainData const&);
        PlainData();
        PlainData(PlainData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct SoundData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnke1e7db;
        ::ll::UntypedStorage<4, 4> mUnkc8276b;
        // NOLINTEND
    };

    struct SynchronizedPlainData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(176, 136)> mUnk664be0;
        ::ll::UntypedStorage<8, 8>                       mUnk8d1187;
        ::ll::UntypedStorage<4, 4>                       mUnkc44deb;
        ::ll::UntypedStorage<4, 4>                       mUnk4211cf;
        ::ll::UntypedStorage<1, 1>                       mUnkf05fad;
        ::ll::UntypedStorage<1, 1>                       mUnk53aaf0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~SynchronizedPlainData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SynchronizedPlainData& operator=(SynchronizedPlainData const&);
        SynchronizedPlainData();
#endif

#if defined(LL_PLAT_A)
        SynchronizedPlainData& operator=(SynchronizedPlainData const&);
        SynchronizedPlainData();
        SynchronizedPlainData(SynchronizedPlainData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::LevelSoundEvent mEvent;
    ::std::variant<
        ::SoundEventRequest::PlainData,
        ::SoundEventRequest::SoundData,
        ::SoundEventRequest::SynchronizedPlainData>
                                                                   mData;
    ::std::variant<::Vec3, ::SoundEventRequest::ActorLocationData> mPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SoundEventRequest();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::SoundEventRequest> tryPlayPredictiveSynchronizedSound(
        ::ActorDataFlagComponent const&        actorFlags,
        ::ActorDefinitionIdentifier const&     identifier,
        ::ActorUniqueID                        actorId,
        ::DimensionType                        dimension,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::StrictEntityContext const&           entity,
        ::SharedTypes::Legacy::ActorLocation   location,
        int                                    data,
        bool                                   isGlobal
    );

    MCNAPI static ::std::optional<::SoundEventRequest> tryPlayPredictiveSynchronizedSound(
        ::ActorDataFlagComponent const&        actorFlags,
        ::ActorDefinitionIdentifier const&     identifier,
        ::ActorUniqueID                        actorId,
        ::DimensionType                        dimension,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        int                                    data,
        bool                                   isGlobal
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::SoundEventRequest> tryPlaySound(
        ::ActorDataFlagComponent const&        actorData,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::StrictEntityContext const&           entity,
        ::SharedTypes::Legacy::ActorLocation   location,
        float                                  volume,
        float                                  pitch
    );

    MCNAPI static ::std::optional<::SoundEventRequest> tryPlaySound(
        ::ActorDataFlagComponent const&        actorFlags,
        ::ActorDefinitionIdentifier const&     identifier,
        ::ActorUniqueID                        actorId,
        ::DimensionType                        dimension,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::StrictEntityContext const&           entity,
        ::SharedTypes::Legacy::ActorLocation   location,
        ::Block const&                         block
    );
#endif

    MCNAPI static ::std::optional<::SoundEventRequest> tryPlaySound(
        ::ActorDataFlagComponent const&        actorFlags,
        ::ActorDefinitionIdentifier const&     identifier,
        ::ActorUniqueID                        actorId,
        ::DimensionType                        dimension,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::StrictEntityContext const&           entity,
        ::SharedTypes::Legacy::ActorLocation   location,
        int                                    data
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
