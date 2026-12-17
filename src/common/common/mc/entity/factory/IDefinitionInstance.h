#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class DataLoadHelper;
class EntityContext;
// clang-format on

class IDefinitionInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8890bd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _initialize(::EntityContext& entity) const = 0;

    virtual void _uninitialize(::EntityContext& entity) const = 0;

    virtual void _save(::EntityContext const& entity, ::CompoundTag& tag) const = 0;

    virtual void _load(::EntityContext& entity, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) const = 0;

    virtual void _reload(::EntityContext& entity) const = 0;

    virtual ~IDefinitionInstance();

    virtual ushort getDefinitionTypeId() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IDefinitionInstance() = default;

    explicit IDefinitionInstance(::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IDefinitionInstance& operator=(IDefinitionInstance const&);
    IDefinitionInstance(IDefinitionInstance const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
