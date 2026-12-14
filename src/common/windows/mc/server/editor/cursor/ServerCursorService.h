#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"
#include "mc/server/editor/serviceproviders/ServerCursorServiceProvider.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class HashedString;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ProjectRegion; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Cursor { class ServerCursor; }
namespace Editor::Cursor { struct AttachmentProperties; }
namespace Editor::Cursor { struct CursorState; }
namespace Editor::Cursor { struct Position; }
namespace Editor::Cursor { struct Ray; }
namespace Editor::Network { class CursorServicePositionChangePayload; }
namespace Editor::Network { class CursorServiceViewDistanceChangePayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Cursor {

class ServerCursorService : public ::Editor::Services::IEditorService,
                            public ::Editor::Cursor::ServerCursorServiceProvider,
                            public ::Editor::Services::PayloadStoreHelper {
public:
    // ServerCursorService inner types define
    using CursorStateWithId = ::std::pair<::HashedString, ::Editor::Cursor::CursorState>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc2b90d;
    ::ll::UntypedStorage<8, 16> mUnk30c0d7;
    ::ll::UntypedStorage<8, 16> mUnk29ca4b;
    ::ll::UntypedStorage<8, 24> mUnk864177;
    ::ll::UntypedStorage<4, 4>  mUnk7239b6;
    ::ll::UntypedStorage<4, 64> mUnk6ab364;
    ::ll::UntypedStorage<8, 24> mUnkcea2ab;
    ::ll::UntypedStorage<8, 56> mUnkdcaf0a;
    ::ll::UntypedStorage<8, 48> mUnk7fdc9c;
    ::ll::UntypedStorage<8, 48> mUnk40f15f;
    ::ll::UntypedStorage<8, 48> mUnk4080c8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerCursorService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::StackRefResult<::Editor::Cursor::ServerCursor> getCursor() const /*override*/;

    virtual ::StackRefResult<::Editor::Cursor::Ray> getRay() const /*override*/;

    virtual ::Scripting::Result_deprecated<::Editor::Cursor::CursorState> getCursorState() const /*override*/;

    virtual ::Scripting::Result_deprecated<::Editor::Cursor::AttachmentProperties> getAttachmentProperties() const
        /*override*/;

    virtual ::Scripting::Result_deprecated<void> setCursorState(::Editor::Cursor::CursorState&& state) /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    setAttachmentProperties(::Editor::Cursor::AttachmentProperties&& properties) /*override*/;

    virtual ::Scripting::Result_deprecated<::BlockPos> moveBy(::glm::ivec3 const& offset) /*override*/;

    virtual ::Scripting::Result_deprecated<int> getMaxViewBlockDistance() const /*override*/;

    virtual ::Editor::Cursor::CursorState getDefaultProperties() const /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    pushCursorStateById(::Editor::Cursor::CursorState const& state, ::HashedString const& identifier) /*override*/;

    virtual ::Scripting::Result_deprecated<void> popCursorStateById(::HashedString const& identifier) /*override*/;

    virtual ::Scripting::Result_deprecated<void> updateCursorStateById(
        ::Editor::Cursor::CursorState const&  state,
        ::std::optional<::HashedString> const identifier
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<::Editor::Cursor::CursorState>
    getCursorStateById(::std::optional<::HashedString> const& identifier) /*override*/;

    virtual ::std::optional<::HashedString> const& getActiveCursorStateId() const /*override*/;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription> listenForCursorStateChanges(
        ::std::function<void(::Editor::Cursor::CursorState const&, ::Editor::Cursor::CursorState const&)> callback
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription listenForCursorPositionChanges(
        ::std::function<void(::std::optional<::Editor::Cursor::Position> const&, ::Editor::Cursor::CursorState const&)>
            callback
    ) /*override*/;

    virtual ::WeakRef<::Editor::ProjectRegion> getRegion() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ServerCursorService(::Editor::ServiceProviderCollection& providers);

    MCNAPI void _createOrUpdateRegion(::BlockPos const& pos);

    MCNAPI void _handleMaxViewDistanceChange(::Editor::Network::CursorServiceViewDistanceChangePayload const& payload);

    MCNAPI void _handlePayloadPositionChange(::Editor::Network::CursorServicePositionChangePayload const& payload);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerCursorService& operator=(ServerCursorService const&);
    ServerCursorService();
    ServerCursorService(ServerCursorService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::StackRefResult<::Editor::Cursor::ServerCursor> $getCursor() const;

    MCNAPI ::StackRefResult<::Editor::Cursor::Ray> $getRay() const;

    MCNAPI ::Scripting::Result_deprecated<::Editor::Cursor::CursorState> $getCursorState() const;

    MCNAPI ::Scripting::Result_deprecated<::Editor::Cursor::AttachmentProperties> $getAttachmentProperties() const;

    MCNAPI ::Scripting::Result_deprecated<void> $setCursorState(::Editor::Cursor::CursorState&& state);

    MCNAPI ::Scripting::Result_deprecated<void>
    $setAttachmentProperties(::Editor::Cursor::AttachmentProperties&& properties);

    MCNAPI ::Scripting::Result_deprecated<::BlockPos> $moveBy(::glm::ivec3 const& offset);

    MCNAPI ::Scripting::Result_deprecated<int> $getMaxViewBlockDistance() const;

    MCNAPI ::Editor::Cursor::CursorState $getDefaultProperties() const;

    MCNAPI ::Scripting::Result_deprecated<void>
    $pushCursorStateById(::Editor::Cursor::CursorState const& state, ::HashedString const& identifier);

    MCNAPI ::Scripting::Result_deprecated<void> $popCursorStateById(::HashedString const& identifier);

    MCNAPI ::Scripting::Result_deprecated<void> $updateCursorStateById(
        ::Editor::Cursor::CursorState const&  state,
        ::std::optional<::HashedString> const identifier
    );

    MCNAPI ::Scripting::Result_deprecated<::Editor::Cursor::CursorState>
    $getCursorStateById(::std::optional<::HashedString> const& identifier);

    MCNAPI ::std::optional<::HashedString> const& $getActiveCursorStateId() const;

    MCNAPI ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription> $listenForCursorStateChanges(
        ::std::function<void(::Editor::Cursor::CursorState const&, ::Editor::Cursor::CursorState const&)> callback
    );

    MCNAPI ::Bedrock::PubSub::Subscription $listenForCursorPositionChanges(
        ::std::function<void(::std::optional<::Editor::Cursor::Position> const&, ::Editor::Cursor::CursorState const&)>
            callback
    );

    MCNAPI ::WeakRef<::Editor::ProjectRegion> $getRegion() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForServerCursorServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Cursor
