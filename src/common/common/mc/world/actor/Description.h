#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ActorDocumentDataParams;
struct DeserializeDataParams;
// clang-format on

struct Description {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual char const* getJsonName() const = 0;

#if !defined(LL_PLAT_A)
    virtual ~Description() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~Description();
#endif

    virtual void deserializeData(::DeserializeDataParams deserializeDataParams);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool parseDescription(::ActorDocumentDataParams actorDocumentDataParams);

    MCNAPI bool parseDescription(::DeserializeDataParams deserializeDataParams);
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
    MCNAPI void $deserializeData(::DeserializeDataParams deserializeDataParams);
    // NOLINTEND
};
