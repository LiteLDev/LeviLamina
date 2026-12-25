#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/util/Reference.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct TransformationComponentDefinition {
public:
    // TransformationComponentDefinition inner types declare
    // clang-format off
    struct AddComponents;
    struct TransformationDelay;
    // clang-format on

    // TransformationComponentDefinition inner types define
    struct AddComponents {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::string> mComponentGroups;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool operator==(::SharedTypes::v1_26_60::TransformationComponentDefinition::AddComponents const&) const;

#if defined(LL_PLAT_A)
        MCNAPI ~AddComponents();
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

    struct TransformationDelay {
    public:
        // member variables
        // NOLINTBEGIN
        float                        mValue;
        float                        mRangeMin;
        float                        mRangeMax;
        float                        mBlockAssistChance;
        int                          mBlockRadius;
        int                          mBlockMax;
        float                        mBlockChance;
        ::std::vector<::std::string> mBlockTypes;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool
        operator==(::SharedTypes::v1_26_60::TransformationComponentDefinition::TransformationDelay const&) const;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Reference<(::SharedTypes::AssetType)1>                           mInto;
    ::std::vector<::SharedTypes::Legacy::LevelSoundEvent>                           mBeginTransformSound;
    ::std::vector<::SharedTypes::Legacy::LevelSoundEvent>                           mTransformationSound;
    bool                                                                            mDropEquipment;
    bool                                                                            mDropInventory;
    bool                                                                            mPreserveEquipment;
    bool                                                                            mKeepOwner;
    bool                                                                            mKeepLevel;
    ::SharedTypes::v1_26_60::TransformationComponentDefinition::AddComponents       mAdd;
    ::SharedTypes::v1_26_60::TransformationComponentDefinition::TransformationDelay mDelay;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransformationComponentDefinition(::SharedTypes::v1_26_60::TransformationComponentDefinition const&);

    MCNAPI ~TransformationComponentDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_60::TransformationComponentDefinition&
    operator=(::SharedTypes::v1_26_60::TransformationComponentDefinition const&);
#endif

    MCNAPI ::SharedTypes::v1_26_60::TransformationComponentDefinition&
    operator=(::SharedTypes::v1_26_60::TransformationComponentDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_60::TransformationComponentDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI TransformationComponentDefinition(::SharedTypes::v1_26_60::TransformationComponentDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    TransformationComponentDefinition& operator=(TransformationComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::TransformationComponentDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::TransformationComponentDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
