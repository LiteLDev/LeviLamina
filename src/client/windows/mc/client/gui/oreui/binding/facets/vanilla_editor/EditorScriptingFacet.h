#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/editor/datastore/EventType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class IClientInstance;
namespace Editor::DataStore { struct PayloadDescription; }
namespace Json { class Value; }
// clang-format on

namespace OreUI {

class EditorScriptingFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::EditorScriptingFacet> {
public:
    // EditorScriptingFacet inner types declare
    // clang-format off
    class EditorRay;
    // clang-format on

    // EditorScriptingFacet inner types define
    class EditorRay {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 mLocation;
        ::Vec3 mDirection;
        ::Vec3 mCursorBlockLocation;
        bool   mRayHit;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> mClientInstance;
    ::Bedrock::PubSub::Subscription                  mDataStoreEvent;
    ::std::vector<::std::function<void()>>           mCleanupMessages;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorScriptingFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorScriptingFacet(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance);

    MCNAPI void _handleDataStoreEvent(
        ::HashedString const&                          dataTag,
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );

    MCNAPI void addCleanupMessage(::std::string const& id, ::std::string const& payload);

    MCNAPI void attachDebugger();

    MCNAPI void dispatchDataStoreEvent(
        ::std::string const&                                     dataTag,
        ::Editor::DataStore::EventType                           eventType,
        ::std::optional<::std::string>                           payload,
        ::std::optional<::Editor::DataStore::PayloadDescription> desc
    );

    MCNAPI ::OreUI::EditorScriptingFacet::EditorRay getMouseRayCastActionPayload() const;

    MCNAPI void reload();

    MCNAPI void sendLifecycleEvent();

    MCNAPI void sendMessage(::std::string const& id, ::std::string const& payload);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorScriptingFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND
};

} // namespace OreUI
