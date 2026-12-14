#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

class PhotoItemSavedData {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mPhotoId;
    ::std::string   mPhotoName;
    ::ActorUniqueID mPhotoOwner;
    bool            mDirty;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID getId() const;

    MCNAPI ::std::string const& getPhotoName() const;

    MCNAPI ::ActorUniqueID getPhotoOwner() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PhotoItemSavedData(::ActorUniqueID const, ::ActorUniqueID const, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PhotoItemSavedData();
    // NOLINTEND
};
