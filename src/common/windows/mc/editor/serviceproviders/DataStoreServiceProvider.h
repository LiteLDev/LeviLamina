#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/datastore/EventType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor::DataStore { class IContentBadgeContainer; }
namespace Editor::DataStore { class IModalToolContainer; }
namespace Editor::DataStore { struct PayloadDescription; }
namespace Json { class Value; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class DataStoreServiceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataStoreServiceProvider() = default;

    virtual ::Editor::DataStore::IContentBadgeContainer& getContentBadgeContainer() = 0;

    virtual ::Editor::DataStore::IModalToolContainer& getModalToolContainer() = 0;

    virtual ::Scripting::Result_deprecated<void> dispatchEvent(
        ::HashedString const&                          dataTag,
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    ) = 0;

    virtual ::Json::Value
    getPayload(::HashedString const& dataTag, ::Editor::DataStore::PayloadDescription const& desc) const = 0;

    virtual ::Bedrock::PubSub::Subscription listenForEvent(
        ::std::function<void(
            ::HashedString const&,
            ::Editor::DataStore::EventType,
            ::Json::Value const&,
            ::Editor::DataStore::PayloadDescription const&
        )> callback
    ) = 0;
    // NOLINTEND
};

} // namespace Editor::Services
