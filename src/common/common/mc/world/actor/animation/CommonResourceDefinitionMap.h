#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationControllerPtr;
class ActorSkeletalAnimationPtr;
struct MolangVariableSettings;
struct NamedMolangScript;
// clang-format on

class CommonResourceDefinitionMap {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::ActorSkeletalAnimationPtr>   mActorAnimationMap;
    ::std::unordered_map<::HashedString, ::ActorAnimationControllerPtr> mActorAnimationControllerMap;
    ::std::vector<::NamedMolangScript>                                  mActorAnimateScriptArray;
    ::std::vector<::MolangVariableSettings>                             mVariableSettings;
    ::std::vector<::HashedString>                                       mQueryableGeometryBoneNames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::NamedMolangScript> const& getAnimateScriptArray() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::HashedString, ::ActorAnimationControllerPtr> const& getAnimationControllers() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) uint64 getQueryableGeometryBoneIndexByNameHash(uint64 boneNameHash) const;

    MCNAPI void initQueryableGeometryBoneNames(::std::vector<::HashedString> geometryDefaultBoneOrientations);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isCommonResourceDefinitionMapEmpty() const;

    MCNAPI bool isQueryableGeometryBoneNameArrayInitialized() const;
#endif

    MCNAPI void mergeActorAnimateScriptArray(::std::vector<::NamedMolangScript> const& actorAnimateScriptArray);

    MCNAPI void mergeAnimation(::HashedString const& name, ::ActorSkeletalAnimationPtr animationPtr);

    MCNAPI void
    mergeAnimationController(::HashedString const& name, ::ActorAnimationControllerPtr animationControllerPtr);

#if !defined(LL_PLAT_S)
    MCNAPI void mergePublicVariable(::HashedString const& variableName);

    MCNAPI void removeActorAnimateScript(::HashedString const& animateScriptName);

    MCNAPI ~CommonResourceDefinitionMap();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
