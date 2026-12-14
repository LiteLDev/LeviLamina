#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/world/level/levelgen/structure/JigsawJointType.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class DataLoadHelper;
// clang-format on

class JigsawEditorData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mName;
    ::std::string                  mTarget;
    ::std::string                  mTargetPool;
    ::std::string                  mFinalBlock;
    ::SharedTypes::JigsawJointType mJointType;
    int                            mPlacementPriority;
    int                            mSelectionPriority;
    bool                           mJointTypeVisible;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI JigsawEditorData();
#endif

    MCNAPI JigsawEditorData(::JigsawEditorData const&);

    MCNAPI JigsawEditorData(
        ::std::string const&           name,
        ::std::string const&           target,
        ::std::string const&           targetPool,
        ::std::string const&           finalBlockName,
        ::SharedTypes::JigsawJointType jointType,
        int                            placement,
        int                            selection
    );

    MCNAPI ~JigsawEditorData();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getFinalBlock() const;

    MCNAPI ::SharedTypes::JigsawJointType const& getJointType() const;

    MCNAPI bool getJointTypeVisible() const;

    MCNAPI int getPlacementPriority() const;

    MCNAPI int getSelectionPriority() const;

    MCNAPI ::std::string const& getTarget() const;

    MCNAPI ::std::string const& getTargetPool() const;
#endif

    MCNAPI void load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

#if !defined(LL_PLAT_A)
    MCNAPI ::JigsawEditorData& operator=(::JigsawEditorData const&);
#endif

#if defined(LL_PLAT_S)
    MCNAPI ::JigsawEditorData& operator=(::JigsawEditorData&&);
#endif

    MCNAPI void save(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void setFinalBlock(::std::string const& finalBlock);

    MCNAPI void setJointType(::SharedTypes::JigsawJointType const& jointType);

    MCNAPI void setJointTypeFromName(::std::string const& name);

    MCNAPI void setJointTypeVisible(bool visible);

    MCNAPI void setName(::std::string const& name);

    MCNAPI void setPlacementPriority(int priority);

    MCNAPI void setSelectionPriority(int priority);

    MCNAPI void setTarget(::std::string const& target);

    MCNAPI void setTargetPool(::std::string const& targetPool);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JigsawEditorData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    JigsawEditorData& operator=(JigsawEditorData const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<int, ::std::string> const& JOINT_TYPE_TO_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::JigsawEditorData const&);

    MCNAPI void* $constructor(
        ::std::string const&           name,
        ::std::string const&           target,
        ::std::string const&           targetPool,
        ::std::string const&           finalBlockName,
        ::SharedTypes::JigsawJointType jointType,
        int                            placement,
        int                            selection
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
