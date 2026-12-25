#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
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
    ::OreUI::Property<int, int>   mMajor;
    ::OreUI::Property<int, int>   mMinor;
    ::OreUI::Property<int, int>   mPatch;
    ::OreUI::Property<int, int>   mRevision;
    ::OreUI::Property<bool, bool> mIsBeta;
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
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
