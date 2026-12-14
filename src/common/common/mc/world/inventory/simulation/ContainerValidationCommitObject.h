#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ContainerScreenContext;
// clang-format on

class ContainerValidationCommitObject {
public:
    // ContainerValidationCommitObject inner types define
    enum class Type : int {
        DropItem         = 0,
        ExperienceCost   = 1,
        ExperienceReward = 2,
        AnvilDamage      = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ContainerValidationCommitObject::Type mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ContainerValidationCommitObject() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ContainerValidationCommitObject();
#endif

    virtual bool append(::ContainerValidationCommitObject* other) = 0;

    virtual bool canCommit(::ContainerScreenContext const& screenContext) const = 0;

    virtual void commit(::ContainerScreenContext const& screenContext) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerValidationCommitObject() = default;
#endif

#if defined(LL_PLAT_A)
    ContainerValidationCommitObject();
#endif

    explicit ContainerValidationCommitObject(::ContainerValidationCommitObject::Type);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void append(
        ::std::shared_ptr<::ContainerValidationCommitObject>                 commitObject,
        ::std::vector<::std::shared_ptr<::ContainerValidationCommitObject>>& objectList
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
