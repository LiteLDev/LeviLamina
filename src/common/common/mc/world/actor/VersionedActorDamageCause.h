#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/scripting/Version.h"
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"

class VersionedActorDamageCause {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const                           mName;
    ::SharedTypes::Legacy::ActorDamageCause const mCause;
    ::Scripting::Version const                    mVersion;
    ::std::optional<uchar> const                  mDeprecatedMajorVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI VersionedActorDamageCause(::VersionedActorDamageCause const&);

    MCNAPI VersionedActorDamageCause(::VersionedActorDamageCause&&);

    MCNAPI VersionedActorDamageCause(
        ::std::string                           name,
        ::SharedTypes::Legacy::ActorDamageCause cause,
        ::Scripting::Version                    version,
        ::std::optional<uchar>                  deprecatedMajorVersion
    );
#endif

    MCNAPI ~VersionedActorDamageCause();

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Legacy::ActorDamageCause getCause() const;

    MCNAPI ::std::optional<uchar> getDeprecatedMajorVersion() const;
#endif

    MCNAPI ::Scripting::Version getVersion() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    VersionedActorDamageCause(
        ::std::string                           name,
        ::SharedTypes::Legacy::ActorDamageCause cause,
        ::Scripting::Version                    version,
        ::std::optional<uchar>                  deprecatedMajorVersion
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VersionedActorDamageCause& operator=(VersionedActorDamageCause const&);
    VersionedActorDamageCause();
#endif

#if defined(LL_PLAT_A)
    VersionedActorDamageCause();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::VersionedActorDamageCause const&);

    MCNAPI void* $constructor(::VersionedActorDamageCause&&);

    MCNAPI void* $constructor(
        ::std::string                           name,
        ::SharedTypes::Legacy::ActorDamageCause cause,
        ::Scripting::Version                    version,
        ::std::optional<uchar>                  deprecatedMajorVersion
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
