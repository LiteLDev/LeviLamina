#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/CustomBiomeManagerProvider.h"

// auto generated forward declare list
// clang-format off
class ICustomBiomeSource;
namespace mce { class UUID; }
struct CustomBiomeSourceConfig;
// clang-format on

namespace Editor {

class CustomBiomeManager : public ::Editor::CustomBiomeManagerProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk708fa4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CustomBiomeManager() /*override*/;

    virtual ::WeakRef<::ICustomBiomeSource> buildCustomSource(::CustomBiomeSourceConfig const& config) /*override*/;

    virtual bool destroyCustomSource(::mce::UUID id) /*override*/;

    virtual ::WeakRef<::ICustomBiomeSource> getCustomSource(::mce::UUID const& id) /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CustomBiomeManager& operator=(CustomBiomeManager const&);
    CustomBiomeManager();
    CustomBiomeManager(CustomBiomeManager const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::WeakRef<::ICustomBiomeSource> $buildCustomSource(::CustomBiomeSourceConfig const& config);

    MCNAPI bool $destroyCustomSource(::mce::UUID id);

    MCNAPI ::WeakRef<::ICustomBiomeSource> $getCustomSource(::mce::UUID const& id);
    // NOLINTEND
};

} // namespace Editor
