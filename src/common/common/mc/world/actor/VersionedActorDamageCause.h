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
    MCNAPI VersionedActorDamageCause(
        ::std::string                           name,
        ::SharedTypes::Legacy::ActorDamageCause cause,
        ::Scripting::Version                    version,
        ::std::optional<uchar>                  deprecatedMajorVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Legacy::ActorDamageCause getCause() const;

    MCNAPI ::std::optional<uchar> getDeprecatedMajorVersion() const;
#endif

    MCNAPI ::Scripting::Version getVersion() const;

#if defined(LL_PLAT_A)
    MCNAPI ~VersionedActorDamageCause();
#endif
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
    VersionedActorDamageCause();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
