#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct FullContainerName;
// clang-format on

struct SlotData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mCollectionName;
    int           mCollectionIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SlotData();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) SlotData(::std::string const& collectionName, int collectionIndex);

#if defined(LL_PLAT_A)
    MCNAPI SlotData(::std::string&& collectionName, int collectionIndex);

    MCNAPI SlotData(::FullContainerName const& collectionEnumName, int collectionIndex);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~SlotData();

#if defined(LL_PLAT_A)
    MCNAPI void clear();

    MCNAPI bool isActive() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool matches(::SlotData const& other) const;

    MCNAPI bool operator!=(::SlotData const& other) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SlotData const& other) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void set(::std::string const& collectionName, int collectionIndex);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SlotData() = default;

    SlotData(::std::string&& collectionName, int collectionIndex);

    SlotData(::FullContainerName const& collectionEnumName, int collectionIndex);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SlotData& UNKNOWN_LOCATION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI)
    void* $constructor(::std::string const& collectionName, int collectionIndex);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string&& collectionName, int collectionIndex);

    MCNAPI void* $constructor(::FullContainerName const& collectionEnumName, int collectionIndex);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
