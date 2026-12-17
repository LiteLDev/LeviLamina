#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/resources/MinEngineVersion.h"
#include "mc/world/level/block/definition/BlockComponentGroupDescription.h"
#include "mc/world/level/block/definition/BlockDescription.h"

// auto generated forward declare list
// clang-format off
class CerealDocumentUpgrader;
class DefinitionEvent;
#if defined(LL_PLAT_S)
namespace Core { class Path; }
#endif
namespace cereal { struct ReflectionCtx; }
struct BlockPermutationDescription;
// clang-format on

struct BlockDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SemVersion                                           mFormatVersion;
    ::MinEngineVersion                                     mMinEngineVersion;
    ::SemVersion                                           mOriginalJsonVersion;
    ::BlockDescription                                     mDescription;
    ::BlockComponentGroupDescription                       mBaseComponents;
    ::std::vector<::BlockPermutationDescription>           mPermutationDescriptions;
    ::std::unordered_map<::std::string, ::DefinitionEvent> mEventHandlers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BlockDefinition();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) BlockDefinition(::BlockDefinition const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~BlockDefinition();

    MCNAPI ::BlockDefinition& operator=(::BlockDefinition const&);

    MCNAPI ::BlockDefinition& operator=(::BlockDefinition&&);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) BlockDefinition(::BlockDefinition&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::CerealDocumentUpgrader& initCerealDocumentUpgrader(::cereal::ReflectionCtx& ctx);

    MCNAPI static void registerBlockDefinitionTypes(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_S)
    MCNAPI static ::std::pair<bool, ::SemVersion> upgradeJson(
        ::cereal::ReflectionCtx const& ctx,
        ::std::string&                 json,
        ::Core::Path const&            resourceName,
        bool                           betaApis,
        ::std::optional<::SemVersion>  minVersion
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BlockDefinition const&);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BlockDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
