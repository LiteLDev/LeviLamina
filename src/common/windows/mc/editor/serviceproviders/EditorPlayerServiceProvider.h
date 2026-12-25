#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
struct DimensionType;
// clang-format on

namespace Editor {

class EditorPlayerServiceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorPlayerServiceProvider() = default;

    virtual ::Player* getPlayer() const = 0;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription>
    registerTickSubscriber(::std::function<void(::Editor::ServiceProviderCollection&)> fnTick) = 0;

    virtual ::Bedrock::PubSub::Subscription
    registerDimensionChange(::std::function<void(::DimensionType, ::DimensionType)> fn) = 0;
    // NOLINTEND
};

} // namespace Editor
