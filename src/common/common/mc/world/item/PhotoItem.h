#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class CompoundTag;
struct ActorUniqueID;
#endif
// clang-format on

class PhotoItem : public ::Item {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PhotoItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PhotoItem(::std::string const& name, int id);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PhotoItem(::std::string const& name, int id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PhotoItem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ActorUniqueID getPhotoId(::CompoundTag const& tag);

    MCNAPI static ::std::string const& getPhotoName(::CompoundTag const& tag);

    MCNAPI static ::ActorUniqueID getPhotoOwner(::CompoundTag const& tag);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const& TAG_PHOTO_NAME();

    MCNAPI static ::std::string const& TAG_PHOTO_OWNER();

    MCNAPI static ::std::string const& TAG_PHOTO_UUID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name, int id);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
