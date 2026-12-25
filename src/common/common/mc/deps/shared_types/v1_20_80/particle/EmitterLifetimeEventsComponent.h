#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/v1_20_80/particle/DistanceEvent.h"
#endif
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEffectComponent.h"
#include "mc/deps/shared_types/v1_20_80/particle/VectorEvents.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
namespace SharedTypes::v1_20_80 { struct DistanceEvent; }
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_20_80 {

struct EmitterLifetimeEventsComponent : public ::SharedTypes::v1_20_80::ParticleEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_20_80::VectorEvents                    mCreationEvents;
    ::SharedTypes::v1_20_80::VectorEvents                    mExpirationEvents;
    ::std::map<float, ::SharedTypes::v1_20_80::VectorEvents> mTimelineEvents;
    ::std::map<float, ::SharedTypes::v1_20_80::VectorEvents> mTravelDistanceEvents;
    ::std::vector<::SharedTypes::v1_20_80::DistanceEvent>    mLoopingTravelDistanceEvents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HashedString const& getIdentifier() const /*override*/;

    virtual ~EmitterLifetimeEventsComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI EmitterLifetimeEventsComponent(::SharedTypes::v1_20_80::EmitterLifetimeEventsComponent&&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::SharedTypes::v1_20_80::EmitterLifetimeEventsComponent const&) const;

    MCNAPI EmitterLifetimeEventsComponent(::SharedTypes::v1_20_80::EmitterLifetimeEventsComponent const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::SharedTypes::v1_20_80::EmitterLifetimeEventsComponent&
    operator=(::SharedTypes::v1_20_80::EmitterLifetimeEventsComponent const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::SharedTypes::v1_20_80::EmitterLifetimeEventsComponent&
    operator=(::SharedTypes::v1_20_80::EmitterLifetimeEventsComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EmitterLifetimeEventsComponent& operator=(EmitterLifetimeEventsComponent const&);
    EmitterLifetimeEventsComponent();
    EmitterLifetimeEventsComponent(EmitterLifetimeEventsComponent const&);
#endif

#if defined(LL_PLAT_A)
    EmitterLifetimeEventsComponent& operator=(EmitterLifetimeEventsComponent const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& NameID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::EmitterLifetimeEventsComponent&&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::EmitterLifetimeEventsComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::HashedString const& $getIdentifier() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
