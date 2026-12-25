#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEffectComponent.h"
#include "mc/deps/shared_types/v1_20_80/particle/VectorEvents.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
#endif
// clang-format on

namespace SharedTypes::v1_20_80 {

struct ParticleLifetimeEventsComponent : public ::SharedTypes::v1_20_80::ParticleEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_20_80::VectorEvents                                               mCreationEvents;
    ::SharedTypes::v1_20_80::VectorEvents                                               mExpirationEvents;
    ::std::optional<::std::unordered_map<float, ::SharedTypes::v1_20_80::VectorEvents>> mTimelineEvents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HashedString const& getIdentifier() const /*override*/;

    virtual ~ParticleLifetimeEventsComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_20_80::ParticleLifetimeEventsComponent const&) const;

    MCNAPI ::SharedTypes::v1_20_80::ParticleLifetimeEventsComponent&
    operator=(::SharedTypes::v1_20_80::ParticleLifetimeEventsComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ParticleLifetimeEventsComponent& operator=(ParticleLifetimeEventsComponent const&);
    ParticleLifetimeEventsComponent();
    ParticleLifetimeEventsComponent(ParticleLifetimeEventsComponent const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& NameID();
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
