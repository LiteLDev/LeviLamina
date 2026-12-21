#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#endif
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/CommandPosition.h"
#include "mc/server/commands/standard/StructureActionType.h"
#include "mc/util/AnimationMode.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/levelgen/structure/StructureRedstoneSaveMode.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BlockPos;
class BlockSource;
#endif
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
#if !defined(LL_PLAT_A)
class Level;
class StructureEditorData;
class StructureSettings;
#endif
struct ActorUniqueID;
// clang-format on

class StructureCommand : public ::Command {
public:
    // member variables
    // NOLINTBEGIN
    ::StructureActionType       mAction;
    ::StructureRedstoneSaveMode mSaveMode;
    ::Rotation                  mRotation;
    ::Mirror                    mMirror;
    ::AnimationMode             mAnimationMode;
    float                       mAnimationTimeSeconds;
    ::std::string               mName;
    ::std::string               mSeed;
    ::CommandPosition           mFrom;
    ::CommandPosition           mTo;
    float                       mIntegrity;
    bool                        mSeedSpecified;
    bool                        mIncludeEntities;
    bool                        mIncludeBlocks;
    bool                        mWaterlogged;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~StructureCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _editorLoad(
        ::CommandOrigin const& origin,
        ::CommandOutput&       output,
        ::Level&               level,
        ::std::string const&   fullName,
        ::BlockPos const&      loadPosition,
        ::StructureEditorData& settings
    ) const;
#endif

    MCNAPI uint _generateSeed() const;

    MCNAPI ::std::string _getFullName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID _getPlayerId(::CommandOrigin const& origin) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _editorSave(
        ::CommandOrigin const&     origin,
        ::CommandOutput&           output,
        ::BlockSource&             region,
        ::std::string const&       fullName,
        ::BlockPos                 from,
        ::BlockPos                 to,
        ::StructureSettings const& settings
    );

    MCNAPI static ::ActorUniqueID _getPlayerId(::CommandOrigin const& origin);
#endif

    MCNAPI static void setup(::CommandRegistry& registry, bool isEditorWorld);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
