#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/editor/IHotbarPayloadHandler.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor { class HotbarElementBase; }
namespace Editor { class IHotbarCollection; }
namespace Editor::Network { class HotbarCollectionElementChangedPayload; }
namespace Editor::Network { class HotbarCollectionHotbarDisplayNameChangedPayload; }
namespace Editor::Network { class HotbarCollectionHotbarElementDisplayNameChangedPayload; }
// clang-format on

namespace Editor {

class Hotbar : public ::Editor::IHotbarPayloadHandler, public ::EnableGetWeakRef<::Editor::Hotbar> {
public:
    // Hotbar inner types define
    using ElementList = ::std::array<::OwnerPtr<::Editor::HotbarElementBase>, 9>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>  mUnk6a4abd;
    ::ll::UntypedStorage<8, 48>  mUnk37279a;
    ::ll::UntypedStorage<8, 144> mUnk6495fb;
    ::ll::UntypedStorage<8, 40>  mUnk8679e7;
    ::ll::UntypedStorage<1, 1>   mUnkdd6abb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Hotbar() = default;

    virtual void _handleHotbarCollectionElementChangedPayload(
        ::Editor::Network::HotbarCollectionElementChangedPayload const&
    ) /*override*/;

    virtual void _handleHotbarCollectionHotbarDisplayNameChangedPayload(
        ::Editor::Network::HotbarCollectionHotbarDisplayNameChangedPayload const&
    ) /*override*/;

    virtual void _handleHotbarCollectionHotbarElementDisplayNameChangedPayload(
        ::Editor::Network::HotbarCollectionHotbarElementDisplayNameChangedPayload const&
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Hotbar(::Editor::Hotbar const&) = default;

    Hotbar(
        ::Bedrock::NotNullNonOwnerPtr<::Editor::IHotbarCollection>,
        ::HashedString,
        ::std::array<::OwnerPtr<::Editor::HotbarElementBase>, 9>,
        ::std::optional<::std::string>
    );

    ::Editor::Hotbar& operator=(::Editor::Hotbar const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Hotbar();
    // NOLINTEND
};

} // namespace Editor
