#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/IWorldTemplateHandler.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class FileArchiver;
class IContentKeyProvider;
class ILevelListCache;
class WorldTemplateManager;
class WorldTemplateProvider;
namespace Social { class IUserManager; }
namespace World { struct WorldID; }
struct LevelSummary;
struct WorldTemplateInfo;
// clang-format on

namespace World {

class WorldTemplateHandler : public ::World::IWorldTemplateHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::WorldTemplateProvider>                 mWorldTemplateProvider;
    ::ILevelListCache&                                         mLevelListCache;
    ::Social::IUserManager&                                    mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> mKeyProvider;
    ::Bedrock::NotNullNonOwnerPtr<::FileArchiver>              mFileArchiver;
    ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager>      mWorldTemplateManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldTemplateHandler() /*override*/;

    virtual void loadTemplate(
        ::std::string const&                                                                            templateId,
        ::std::function<void(::std::variant<::World::WorldID, ::World::IWorldTemplateHandler::Result>)> onComplete
    ) /*override*/;

    virtual ::std::optional<::World::IWorldTemplateHandler::WriteTemplateError>
    saveTemplate(::LevelSummary const& levelSummary) const /*override*/;

    virtual bool isTemplateExportEnabled() const /*override*/;

    virtual ::std::vector<::std::unique_ptr<::WorldTemplateInfo const>> const& getLocalTemplates() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldTemplateHandler(
        ::ILevelListCache&,
        ::Social::IUserManager&,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const&,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> const&,
        ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTemplateHandler& operator=(WorldTemplateHandler const&);
    WorldTemplateHandler();
    WorldTemplateHandler(WorldTemplateHandler const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $loadTemplate(
        ::std::string const&                                                                            templateId,
        ::std::function<void(::std::variant<::World::WorldID, ::World::IWorldTemplateHandler::Result>)> onComplete
    );

    MCNAPI ::std::optional<::World::IWorldTemplateHandler::WriteTemplateError>
    $saveTemplate(::LevelSummary const& levelSummary) const;

    MCNAPI bool $isTemplateExportEnabled() const;

    MCNAPI ::std::vector<::std::unique_ptr<::WorldTemplateInfo const>> const& $getLocalTemplates() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World
