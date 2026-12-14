#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class CompoundTag;
#endif
class PhotoItemSavedData;
// clang-format on

class PhotoItemSavedDataCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ActorUniqueID, ::std::unique_ptr<::PhotoItemSavedData>> mPhotoData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PhotoItemSavedDataCollection();

    MCNAPI ~PhotoItemSavedDataCollection();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::PhotoItemSavedData*
    _loadPhotoData(::ActorUniqueID const& id, ::ActorUniqueID const& owner, ::std::string const& name);

    MCNAPI ::PhotoItemSavedData* getPhotoSavedData(::CompoundTag const* instance);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PhotoItemSavedDataCollection() = default;

    ~PhotoItemSavedDataCollection() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
