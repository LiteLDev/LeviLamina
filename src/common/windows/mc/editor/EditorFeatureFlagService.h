#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/EditorFeatureFlagServiceProvider.h"
#include "mc/editor/FeatureFlagCategory.h"
#include "mc/editor/FeatureFlagSource.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct FeatureFlagEntry; }
namespace Editor::Network { class FeatureFlagBulkSyncPayload; }
namespace Editor::Network { class FeatureFlagChangedPayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class EditorFeatureFlagService : public ::Editor::Services::IEditorService,
                                 public ::Editor::Services::EditorFeatureFlagServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk1ba068;
    ::ll::UntypedStorage<8, 16> mUnk16b854;
    ::ll::UntypedStorage<8, 16> mUnk8d3f83;
    ::ll::UntypedStorage<8, 48> mUnkdd05f7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorFeatureFlagService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::optional<bool> getFlag(::std::string const& name) const /*override*/;

    virtual ::Scripting::Result_deprecated<void> setFlag(::std::string const& name, bool value) /*override*/;

    virtual ::Scripting::Result_deprecated<void> registerFlag(
        ::std::string const&          name,
        bool                          defaultValue,
        ::Editor::FeatureFlagCategory category,
        ::Editor::FeatureFlagSource   source,
        ::std::string const&          description,
        bool                          readOnly
    ) /*override*/;

    virtual bool hasFlag(::std::string const& name) const /*override*/;

    virtual ::std::unordered_map<::std::string, ::Editor::FeatureFlagEntry> const& getAllFlags() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription listenForFlagChanged(
        ::std::function<void(::std::string const&, bool, ::Editor::FeatureFlagCategory)> func
    ) /*override*/;

    virtual void _handleFeatureFlagChangedPayload(::Editor::Network::FeatureFlagChangedPayload const& payload);

    virtual void _handleFeatureFlagBulkSyncPayload(::Editor::Network::FeatureFlagBulkSyncPayload const& payload);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorFeatureFlagService(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorFeatureFlagService& operator=(EditorFeatureFlagService const&);
    EditorFeatureFlagService();
    EditorFeatureFlagService(EditorFeatureFlagService const&);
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

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::optional<bool> $getFlag(::std::string const& name) const;

    MCNAPI ::Scripting::Result_deprecated<void> $setFlag(::std::string const& name, bool value);

    MCNAPI ::Scripting::Result_deprecated<void> $registerFlag(
        ::std::string const&          name,
        bool                          defaultValue,
        ::Editor::FeatureFlagCategory category,
        ::Editor::FeatureFlagSource   source,
        ::std::string const&          description,
        bool                          readOnly
    );

    MCNAPI bool $hasFlag(::std::string const& name) const;

    MCNAPI ::std::unordered_map<::std::string, ::Editor::FeatureFlagEntry> const& $getAllFlags() const;

    MCNAPI ::Bedrock::PubSub::Subscription
    $listenForFlagChanged(::std::function<void(::std::string const&, bool, ::Editor::FeatureFlagCategory)> func);

    MCNAPI void $_handleFeatureFlagChangedPayload(::Editor::Network::FeatureFlagChangedPayload const& payload);

    MCNAPI void $_handleFeatureFlagBulkSyncPayload(::Editor::Network::FeatureFlagBulkSyncPayload const& payload);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEditorFeatureFlagServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Services
