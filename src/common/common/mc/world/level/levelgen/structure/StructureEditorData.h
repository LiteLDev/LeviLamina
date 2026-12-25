#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/safety/RedactableString.h"
#if defined(LL_PLAT_A)
#include "mc/util/AnimationMode.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#endif
#include "mc/world/level/block/StructureBlockType.h"
#include "mc/world/level/levelgen/structure/StructureRedstoneSaveMode.h"
#include "mc/world/level/levelgen/structure/StructureSettings.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class CompoundTag;
class DataLoadHelper;
#if defined(LL_PLAT_A)
class Vec3;
struct ActorUniqueID;
#endif
// clang-format on

class StructureEditorData {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Safety::RedactableString mStructureName;
    ::std::string                       mDataField;
    bool                                mIncludePlayers;
    bool                                mShowBoundingBox;
    ::StructureRedstoneSaveMode         mRedstoneSaveMode;
    ::StructureBlockType                mType;
    ::StructureSettings                 mSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI StructureEditorData();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI StructureEditorData(::StructureEditorData const&);

    MCNAPI StructureEditorData(::StructureEditorData&&);
#endif

    MCNAPI ~StructureEditorData();

#if defined(LL_PLAT_A)
    MCNAPI ::AnimationMode getAnimationMode() const;

    MCNAPI ::std::string getAnimationModeAsString() const;

    MCNAPI float getAnimationSeconds() const;

    MCNAPI bool getIgnoreBlocks() const;

    MCNAPI bool getIgnoreEntities() const;

    MCNAPI bool getIncludePlayers() const;

    MCNAPI uint getIntegritySeed() const;

    MCNAPI float getIntegrityValue() const;

    MCNAPI bool getIsWaterLogged() const;

    MCNAPI ::Mirror getMirror() const;

    MCNAPI ::Vec3 const& getPivot() const;

    MCNAPI ::StructureRedstoneSaveMode getRedstoneSaveMode() const;

    MCNAPI ::Rotation getRotation() const;

    MCNAPI bool getShowBoundingBox() const;

    MCNAPI ::StructureBlockType getStructureBlockType() const;

    MCNAPI ::std::string const& getStructureDataField() const;

    MCNAPI ::BlockPos const& getStructureOffset() const;

    MCNAPI ::StructureSettings const& getStructureSettings() const;

    MCNAPI ::BlockPos const& getStructureSize() const;
#endif

    MCNAPI void load(::CompoundTag const& base, ::DataLoadHelper& dataLoadHelper);

#if !defined(LL_PLAT_A)
    MCNAPI ::StructureEditorData& operator=(::StructureEditorData&&);
#endif

    MCNAPI bool operator==(::StructureEditorData const& rhs) const;

    MCNAPI void save(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void setAllowNonTickingPlayerAndTickingAreaChunks(bool allowNonTickingPlayerAndTickingAreaChunks);

    MCNAPI void setAnimationMode(::AnimationMode animationMode);

    MCNAPI void setAnimationSeconds(float animationSeconds);

    MCNAPI void setAnimationTicks(uint animationTicks);
#endif

    MCNAPI void setFilteredStructureName(::std::string const& filteredName);

#if defined(LL_PLAT_A)
    MCNAPI void setIgnoreBlocks(bool ignoreBlocks);

    MCNAPI void setIgnoreEntities(bool ignoreEntities);

    MCNAPI void setIncludePlayers(bool includePlayers);

    MCNAPI void setIntegritySeed(uint integritySeed);

    MCNAPI void setIntegrityValue(float integrityValue);

    MCNAPI void setIsWaterLogged(bool waterLogged);

    MCNAPI void setLastTouchedByPlayerID(::ActorUniqueID lastTouchedByPlayerID);

    MCNAPI void setMirror(::Mirror mirror);

    MCNAPI void setRedstoneSaveMode(::StructureRedstoneSaveMode redstoneSaveMode);

    MCNAPI void setRotation(::Rotation rotation);

    MCNAPI void setShowBoundingBox(bool showBoundingBox);

    MCNAPI void setStructureBlockType(::StructureBlockType structureBlockType);

    MCNAPI void setStructureDataField(::std::string const& dataField);

    MCNAPI void setStructureName(::Bedrock::Safety::RedactableString const& name);

    MCNAPI void setStructureOffset(::BlockPos const& offset);

    MCNAPI void setStructureSize(::BlockPos const& size);

    MCNAPI void validateOffset(::BlockPos const& structurePosition, short minHeight, short maxHeight);

    MCNAPI void validateSize(::BlockPos const& structurePosition, short minHeight, short maxHeight);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    StructureEditorData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructureEditorData& operator=(StructureEditorData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BlockPos getOrientedBounds(::BlockPos const& size, ::Rotation rotation);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const& DEFAULT_EXPORT_NAME();
#endif

    MCNAPI static ::std::string const& DEFAULT_STRUCTURE_NAMESPACE();

    MCNAPI static ::std::string const& NAME_PREFIX();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::StructureEditorData const&);

    MCNAPI void* $constructor(::StructureEditorData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
