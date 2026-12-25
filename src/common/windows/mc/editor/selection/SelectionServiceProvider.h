#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ProjectRegion; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Selection { class SelectionContainerEntity; }
namespace Editor::Selection { class SelectionContainerVolume; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class SelectionServiceProvider {
public:
    // SelectionServiceProvider inner types declare
    // clang-format off
    struct ManifestEntry;
    struct ManifestState;
    // clang-format on

    // SelectionServiceProvider inner types define
    struct ManifestEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mUnk10ed5c;
        ::ll::UntypedStorage<8, 8>  mUnkd572a5;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ManifestEntry();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ManifestEntry& operator=(ManifestEntry const&);
        ManifestEntry();
        ManifestEntry(ManifestEntry const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ManifestState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk691cb0;
        ::ll::UntypedStorage<1, 1>  mUnk475da4;
        ::ll::UntypedStorage<4, 4>  mUnk3983d5;
        ::ll::UntypedStorage<8, 8>  mUnk42cc6a;
        ::ll::UntypedStorage<8, 8>  mUnk4205c9;
        ::ll::UntypedStorage<8, 24> mUnk339de6;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ManifestState& operator=(ManifestState const&);
        ManifestState();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SelectionServiceProvider();

    virtual ::Editor::Selection::SelectionContainerVolume const& containerVolume() const = 0;

    virtual ::Editor::Selection::SelectionContainerEntity const& containerEntity() const = 0;

    virtual ::Editor::Selection::SelectionContainerVolume& containerVolumeNonConst() = 0;

    virtual ::Editor::Selection::SelectionContainerEntity& containerEntityNonConst() = 0;

    virtual ::WeakRef<::Editor::ProjectRegion> getVolumeRegion() const = 0;

    virtual uint64 generateManifest() = 0;

    virtual uint64 generateManifestWithCallback(
        ::std::function<
            void(::Scripting::Result_deprecated<::Editor::Services::SelectionServiceProvider::ManifestState> const&)>
            callback
    ) = 0;

    virtual ::Editor::Services::SelectionServiceProvider::ManifestState const& getCurrentManifest() const = 0;

    virtual void deselectBlocksAsync(
        ::std::string const&                                                 blockIdentifier,
        ::std::function<void(::Scripting::Result_deprecated<uint64> const&)> callback
    ) = 0;

    virtual void replaceBlocksAsync(
        ::std::string const&                                                 fromBlockIdentifier,
        ::std::string const&                                                 toBlockIdentifier,
        ::std::function<void(::Scripting::Result_deprecated<uint64> const&)> callback
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SelectionServiceProvider(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectionServiceProvider();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Services
