#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/vanilla_systems/IOwnedConstBlockSource.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class IConstBlockSource;
class StrictEntityContext;
struct LocalConstBlockSourceFactoryComponent;
// clang-format on

namespace VanillaSystems {

class SelfOwningLocalConstBlockSource : public ::VanillaSystems::IOwnedConstBlockSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(392, 384)> mUnk840791;
    ::ll::UntypedStorage<8, 8>                       mUnkd217f4;
    ::ll::UntypedStorage<8, 24>                      mUnk23943f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::IConstBlockSource const* updateBlockSourceForEntity(::StrictEntityContext const& entity) /*override*/;

    virtual ~SelfOwningLocalConstBlockSource() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SelfOwningLocalConstBlockSource(::LocalConstBlockSourceFactoryComponent&, ::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelfOwningLocalConstBlockSource& operator=(SelfOwningLocalConstBlockSource const&);
    SelfOwningLocalConstBlockSource();
    SelfOwningLocalConstBlockSource(SelfOwningLocalConstBlockSource const&);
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
    MCNAPI ::IConstBlockSource const* $updateBlockSourceForEntity(::StrictEntityContext const& entity);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace VanillaSystems
