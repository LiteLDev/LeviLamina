#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class GameVersion;
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct GameVersionObject : public ::OreUI::PropertyObject<::OreUI::GameVersionObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mMajor;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mMinor;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPatch;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mRevision;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsBeta;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameVersionObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameVersionObject(::std::string name, ::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void set(::BaseGameVersion const& version);

    MCNAPI void set(::GameVersion const& version);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameVersionObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* parent);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
