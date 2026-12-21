#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/EntityOperation.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class BlockVolumeBase;
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Transactions {

class PendingTransaction {
public:
    // PendingTransaction inner types declare
    // clang-format off
    struct RetainedBlockRegion;
    // clang-format on

    // PendingTransaction inner types define
    struct RetainedBlockRegion {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk5f6817;
        ::ll::UntypedStorage<8, 16> mUnk18428a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~RetainedBlockRegion();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RetainedBlockRegion& operator=(RetainedBlockRegion const&);
        RetainedBlockRegion();
        RetainedBlockRegion(RetainedBlockRegion const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkedf1f6;
    ::ll::UntypedStorage<8, 8>  mUnk9bdde0;
    ::ll::UntypedStorage<8, 24> mUnk1df4ce;
    ::ll::UntypedStorage<8, 24> mUnk81f630;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _clearRetainedBlockRegions();

    MCNAPI ::Scripting::Result_deprecated<bool>
    addEntityOperation(::Actor* entity, ::Editor::Transactions::EntityOperation::OperationType type);

    MCNAPI ::Scripting::Result_deprecated<void> addPrefabInstanceOperation(
        ::mce::UUID const&             instanceId,
        ::std::optional<::std::string> oldPayload,
        ::std::optional<::std::string> newPayload,
        ::mce::UUID                    eventHandlerId
    );

    MCNAPI ::Scripting::Result_deprecated<bool> addUserDefinedOperation(
        ::std::string        oldPayload,
        ::std::string        newPayload,
        ::std::string const& operationName,
        ::mce::UUID          eventHandlerId
    );

    MCNAPI ::Scripting::Result_deprecated<void> addVolumeListOperation(
        ::std::vector<::Editor::RelativeVolumeListBlockVolume>&& oldVolumes,
        ::std::vector<::Editor::RelativeVolumeListBlockVolume>&& newVolumes,
        ::mce::UUID                                              eventHandlerId
    );

    MCNAPI ::Scripting::Result_deprecated<int> commitTrackedChanges();

    MCNAPI ::Scripting::Result_deprecated<int> discardTrackedChanges();

    MCNAPI ::Scripting::Result_deprecated<bool> trackBlockChangeArea(::BlockPos const& from, ::BlockPos const& to);

    MCNAPI ::Scripting::Result_deprecated<bool> trackBlockChangeList(::std::vector<::BlockPos> const& locations);

    MCNAPI ::Scripting::Result_deprecated<bool> trackBlockChangeVolume(::BlockVolumeBase const& volume);

    MCNAPI ::Scripting::Result_deprecated<bool>
    trackPrefabInstanceChange(::mce::UUID const& instanceId, ::mce::UUID eventHandlerId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PendingTransaction(::Editor::ServiceProviderCollection&, ::std::string const&);

    ~PendingTransaction() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PendingTransaction& operator=(PendingTransaction const&);
    PendingTransaction();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::mce::UUID getId(::WeakRef<::Editor::Transactions::PendingTransaction> weak);

    MCNAPI static bool isValid(::WeakRef<::Editor::Transactions::PendingTransaction> weak);
    // NOLINTEND
};

} // namespace Editor::Transactions
