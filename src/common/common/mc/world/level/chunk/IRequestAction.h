#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class Dimension;
class ServerLevel;
// clang-format on

class IRequestAction {
public:
    // IRequestAction inner types define
    enum class RequestActionType : uchar {
        FunctionAction                   = 0,
        TestAction                       = 1,
        StructureAnimationAction         = 2,
        JigsawStructurePostprocessAction = 3,
        MultiBlockDelayedPlacement       = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::IRequestAction::RequestActionType mActionType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IRequestAction() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IRequestAction();
#endif

    virtual void execute(::ServerLevel& level, ::Dimension& dimension) = 0;

    virtual void serialize(::CompoundTag& tag);

    virtual bool operator==(::IRequestAction const& action) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit IRequestAction(::IRequestAction::RequestActionType const& actionType);

    MCNAPI ::IRequestAction::RequestActionType getActionType() const;

    MCNAPI bool operator!=(::IRequestAction const& action) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit IRequestAction(::IRequestAction::RequestActionType const& actionType);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IRequestAction();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isValidTag(::CompoundTag const& tag);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IRequestAction::RequestActionType const& actionType);
#endif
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
    MCNAPI void $serialize(::CompoundTag& tag);

    MCNAPI bool $operator_eq(::IRequestAction const& action) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
