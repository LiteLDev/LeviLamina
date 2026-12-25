#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Services {

struct PersistenceGroupDataCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk25a696;
    ::ll::UntypedStorage<8, 24> mUnk33254e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PersistenceGroupDataCollection();

    MCNAPI ::Editor::Services::PersistenceGroupDataCollection&
    operator=(::Editor::Services::PersistenceGroupDataCollection&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceGroupDataCollection() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceGroupDataCollection& operator=(PersistenceGroupDataCollection const&);
    PersistenceGroupDataCollection(PersistenceGroupDataCollection const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
