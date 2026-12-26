#include "ll/core/LeviLamina.h"

#include "ll/api/Versions.h"
#include "ll/api/command/CommandRegistrar.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/io/FileSink.h"
#include "ll/api/io/FileUtils.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/service/GamingStatus.h"
#include "ll/api/utils/ErrorUtils.h"
#include "ll/api/utils/StringUtils.h"

#include "ll/core/Config.h"
#include "ll/core/CrashLogger.h"
#include "ll/core/ServerStart.h"
#include "ll/core/command/BuiltinCommands.h"
#include "ll/core/mod/ModRegistrar.h"
#include "ll/core/tweak/ScreenCloseOnHurtFix.h"
#include "ll/core/tweak/VulnerabilityFixes.h"

#include "ll/content/core/SideSubsystems.h"
#include "ll/content/core/creative/CreativeCategories.h"
#include "ll/content/core/data/DataCollections.h"
#include "ll/content/core/entity/InternalComponents.h"
#include "ll/content/core/registry/RegistryFreeze.h"

#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/MinecraftGame.h"
#include "mc/client/gui/screens/ScreenController.h"
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/string/StringHash.h"
#include "mc/deps/entry/src_gamecore_pc/pc/WndProc_PC.h"
#include "mc/module/VanillaGameModuleClient.h"
#include "mc/resources/CompositePackSource.h"
#include "mc/resources/DirectoryPackSource.h"
#include "mc/resources/IResourcePackRepository.h"
#include "mc/resources/Pack.h"
#include "mc/resources/PackInstance.h"
#include "mc/resources/PackSettingsFactory.h"
#include "mc/resources/PackSourceFactory.h"
#include "mc/resources/RepositorySources.h"
#include "mc/resources/ResourcePack.h"
#include "mc/resources/ResourcePackStack.h"
#include "mc/scripting/ServerScriptManager.h"
#include "mc/scripting/modules/PackManifest.h"
#include "mc/server/module/VanillaGameModuleServer.h"

#include "pl/Config.h"

#include "windows.h"
#include <filesystem>

namespace ll {

void setGamingStatus(GamingStatus);

namespace i18n {
std::string& defaultLocaleCode();
}

// appmanifest.xml has broken on 26.32, fuck Mojang
void AppManifestFix() {
    auto xmlPath = std::filesystem::path("appxmanifest.xml");
    auto content = ll::file_utils::readFile(xmlPath);
    if (content) {
        ll::file_utils::writeFile(
            xmlPath,
            ll::string_utils::replaceAll(
                content.value(),
                "<uap:VisualElements DisplayName=\"Minecraft for Windows\"",
                "<uap:VisualElements DisplayName=\"Minecraft\""
            ),
            false
        );
    }
}

void leviLaminaMain() {
    AppManifestFix();

    if (auto res = i18n::getInstance().load(getSelfModIns()->getLangDir()); !res) {
        getLogger().error("i18n load failed");
        res.error().log(getLogger());
    }

    auto& config = getLeviConfig();

    io::FileSink::getDefault()->setPolicy(config.logRotate);

    if (config.language != "system") {
        i18n::defaultLocaleCode() = config.language;
    }

    printWelcomeMsg();

    CrashLogger::init();

    command::registerCommands();

    content::core::installRegistries();
    content::core::installCreativeCategories();
    content::core::installDataCollections();
    content::core::installInternalComponents();
    content::core::installSideSubsystems();

    mod::ModRegistrar::getInstance().loadAllMods();

    if (config.targeted.vulnerabilityFixes.enable) {
        vulnerability_fixes::enableFixes();
    }
    if (config.targeted.screenCloseOnHurtFix.enable) {
        screen_close_on_hurt_fix::enable();
    }
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    LanguageChangeHook,
    HookPriority::High,
    MinecraftGame,
    &MinecraftGame::$onLanguageChanged,
    void,
    std::string const& code,
    bool               languageSystemInitializing
) {
    auto& config = getLeviConfig();
    if (config.language == "system") {
        i18n::defaultLocaleCode() = code;
    }
    origin(code, languageSystemInitializing);
}

LL_AUTO_TYPE_INSTANCE_HOOK(EnableAllModsHook, HookPriority::High, MinecraftGame, &MinecraftGame::_InitComplete, void) {
    mod::ModRegistrar::getInstance().enableAllMods();
    setGamingStatus(GamingStatus::Running);
    origin();
}

void prepareServerStart(ServerInstance&) {}

void finishServerStart() {}

LL_AUTO_TYPE_INSTANCE_HOOK(
    InitPacksHook,
    HookPriority::High,
    RepositorySources,
    &RepositorySources::initializePackSource,
    void,
    ::PackSourceFactory& packSourceFactory
) {
    origin(packSourceFactory);
    auto& resourcePackSourceMain = packSourceFactory.createDirectoryPackSource(
        ll::getSelfModIns()->getResourceDir(),
        PackType::Resources,
        PackOrigin::User,
        false
    );
    mPackSource->mPackSources.push_back(&resourcePackSourceMain);
    auto& behaviorPackSourceMain = packSourceFactory.createDirectoryPackSource(
        ll::getSelfModIns()->getBehaviorDir(),
        PackType::Behavior,
        PackOrigin::User,
        false
    );
    mPackSource->mPackSources.push_back(&behaviorPackSourceMain);
    for (auto& mod : ll::mod::ModManagerRegistry::getInstance().mods()) {
        auto& resourcePackSource =
            packSourceFactory
                .createDirectoryPackSource(mod.getResourceDir(), PackType::Resources, PackOrigin::User, false);
        mPackSource->mPackSources.push_back(&resourcePackSource);
        auto& behaviorPackSource =
            packSourceFactory
                .createDirectoryPackSource(mod.getBehaviorDir(), PackType::Behavior, PackOrigin::User, false);
        mPackSource->mPackSources.push_back(&behaviorPackSource);
    }
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    InitPacksHook2,
    HookPriority::High,
    VanillaGameModuleClient,
    &VanillaGameModuleClient::$initializeResourceStack,
    void,
    ::Experiments const*                                            experiments,
    ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& repo,
    ::ResourcePackStack&                                            stack,
    ::BaseGameVersion const&                                        baseGameVersion,
    ::GameModuleClient::ResourceLoadingPhase                        loadingPhase,
    bool                                                            includeEditorPacks,
    ::IEducationOptions const*                                      educationOptions
) {
    repo->forEachPack([&](::ResourcePack const& pack) {
        if (pack.mImpl->mPack->mManifest->mPackType == PackType::Resources) {
            auto packPath = pack.mImpl->mPack->mManifest->mLocation.mPath.value;
            if (packPath.find(pl::pl_mods_path) != std::string::npos) {
                auto& identity = pack.mImpl->mPack->mManifest->mIdentity;
                auto  newPack  = repo->getResourcePackForPackId(identity);
                if (newPack) {
                    PackSettingsFactory& factory  = repo->getPackSettingsFactory();
                    auto&                manifest = newPack->mImpl->mPack->mManifest;
                    PackSettings*        settings = factory.getPackSettings(*manifest, {});
                    stack.add({newPack, -1, false, settings}, repo, false);
                }
            }
        }
    });
    origin(experiments, repo, stack, baseGameVersion, loadingPhase, includeEditorPacks, educationOptions);
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    InitPacksHook3,
    HookPriority::High,
    VanillaGameModuleServer,
    &VanillaGameModuleServer::$initializeBehaviorStack,
    void,
    Experiments const&                                            experiments,
    Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& repo,
    ResourcePackStack&                                            stack,
    BaseGameVersion const&                                        baseGameVersion,
    bool                                                          includeEditorPacks,
    std::optional<::std::string>                                  worldId
) {
    repo->forEachPack([&](::ResourcePack const& pack) {
        if (pack.mImpl->mPack->mManifest->mPackType == PackType::Behavior) {
            auto packPath = pack.mImpl->mPack->mManifest->mLocation.mPath.value;
            if (packPath.find(pl::pl_mods_path) != std::string::npos) {
                auto& identity = pack.mImpl->mPack->mManifest->mIdentity;
                auto  newPack  = repo->getResourcePackForPackId(identity);
                if (newPack) {
                    PackSettingsFactory& factory  = repo->getPackSettingsFactory();
                    auto&                manifest = newPack->mImpl->mPack->mManifest;
                    PackSettings*        settings = factory.getPackSettings(*manifest, {});
                    stack.add({newPack, -1, false, settings}, repo, false);
                }
            }
        }
    });
    origin(experiments, repo, stack, baseGameVersion, includeEditorPacks, worldId);
}

LL_AUTO_STATIC_HOOK(
    LeviLaminaMainHook,
    HookPriority::High,
    "wWinMain"_sym,
    int,
    HINSTANCE instance,
    HINSTANCE previousInstance,
    wchar_t*  commandLine,
    int       showCommand
) {
    setGamingStatus(GamingStatus::Default);
    try {
        leviLaminaMain();
    } catch (...) {
        error_utils::printCurrentException(getLogger());
    }
    setGamingStatus(GamingStatus::Starting);
    return origin(instance, previousInstance, commandLine, showCommand);
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    DisableAllModsHook,
    HookPriority::High,
    MainGameCore::WndProc_PC,
    &MainGameCore::WndProc_PC::$onDestroy,
    std::optional<int64>,
    MainGameCore::WndProc::WndProcParams params
) {
    setGamingStatus(GamingStatus::Stopping);
    mod::ModRegistrar::getInstance().disableAllMods();
    content::core::freezeRegistries();
    setGamingStatus(GamingStatus::Default);
    return origin(params);
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    PatchVersionBinding,
    HookPriority::Normal,
    ScreenController,
    &ScreenController::bindString,
    void,
    StringHash const&                                bindingName,
    brstd::move_only_function<::std::string() const> callback,
    brstd::move_only_function<bool() const>          condition
) {
    static auto hash = StringHash("#version");
    if (bindingName == hash) {
        origin(
            bindingName,
            []() -> auto {
                auto gameVer   = getGameVersion();
                auto loaderVer = getLoaderVersion();
                return fmt::format(
                    "v{}.{}/LeviLamina-{}.{}.{}",
                    gameVer.minor,
                    gameVer.patch,
                    loaderVer.major,
                    loaderVer.minor,
                    loaderVer.patch
                );
            },
            []() -> auto { return true; }
        );
    } else {
        origin(bindingName, std::move(callback), std::move(condition));
    }
}
} // namespace ll
