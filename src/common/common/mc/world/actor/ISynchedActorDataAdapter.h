#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DataItem;
class EntityContext;
namespace SynchedActorDataSerializer { struct DeserializeArgs; }
namespace SynchedActorDataSerializer { struct DeserializeResult; }
// clang-format on

struct ISynchedActorDataAdapter {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ISynchedActorDataAdapter() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ISynchedActorDataAdapter();
#endif

    virtual ::std::unique_ptr<::DataItem> serialize(::EntityContext const& from) const = 0;

    virtual ::SynchedActorDataSerializer::DeserializeResult
    deserialize(::DataItem const& from, ::SynchedActorDataSerializer::DeserializeArgs& args) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
