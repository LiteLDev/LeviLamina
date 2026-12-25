#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/state/PropertyMetadata.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class ActorDefinitionDiffList;
#endif
#if !defined(LL_PLAT_S)
class EntityOverrides;
#endif
class HashedString;
class PropertyComponent;
class PropertyGroup;
#if !defined(LL_PLAT_S)
struct ActorUniqueID;
#endif
struct MolangScriptArg;
#if !defined(LL_PLAT_S)
struct PropertySyncData;
#endif
// clang-format on

namespace ActorPropertyUtils {

// functions
// NOLINTBEGIN
MCNAPI ::PropertyMetadata const* _getMetadataIfTypeMatches(
    ::PropertyGroup const&            propertyGroup,
    uint64                            propertyNameHash,
    ::PropertyMetadata::ContainedType propertyType
);

MCNAPI void addPendingEventResponseChange(
    ::PropertyComponent const& props,
    ::Actor&                   actor,
    ::HashedString const&      propertyName,
    ::MolangScriptArg const&   molangResult,
    ::std::string const&       displayName
);

LL_PLATVAL_CA(MCAPI, MCNAPI)
bool tryQueueBoolValue(::PropertyComponent const& props, ::Actor& actor, uint64 propertyNameHash, bool value);

MCNAPI bool
tryQueueEnumIndexValueByIndex(::PropertyComponent const& props, ::Actor& actor, uint64 propertyNameHash, uint64 value);

LL_PLATVAL_CA(MCAPI, MCNAPI)
bool tryQueueEnumIndexValueByString(
    ::PropertyComponent const& props,
    ::Actor&                   actor,
    uint64                     propertyNameHash,
    ::std::string const&       value
);

LL_PLATVAL_CA(MCAPI, MCNAPI)
bool tryQueueFloatValue(::PropertyComponent const& props, ::Actor& actor, uint64 propertyNameHash, float value);

LL_PLATVAL_CA(MCAPI, MCNAPI)
bool tryQueueIntValue(::PropertyComponent const& props, ::Actor& actor, uint64 propertyNameHash, int value);

MCNAPI bool tryQueueVariantValue(
    ::PropertyComponent const&                             properties,
    ::Actor&                                               actor,
    uint64                                                 propertyNameHash,
    ::std::variant<int, float, bool, ::std::string> const& value
);

#if !defined(LL_PLAT_S)
MCNAPI void ingestPropertySyncData(
    ::PropertyComponent&      props,
    ::PropertySyncData const& syncData,
    ::ActorUniqueID           id,
    ::EntityOverrides const&  overrides
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool _checkAndQueueEnumIndexValueByString(
    ::PropertyGroup const&     propertyGroup,
    uint64                     enumIndexArrayIndex,
    uint64                     overallIndex,
    ::ActorDefinitionDiffList* actorDiffList,
    ::std::string const&       value
);
#endif
// NOLINTEND

} // namespace ActorPropertyUtils
