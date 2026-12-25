#include "ll/api/service/TargetedBedrock.h"
#include "ll/api/service/Bedrock.h"

#include <atomic>
#include <memory>

#include "ll/api/memory/Hook.h"

#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/MinecraftGame.h"
#include "mc/deps/application/AppPlatform.h"
#include "mc/deps/core/utility/ServiceLocator.h"
#include "mc/deps/entry/src_gamecore_pc/pc/WndProc_PC.h"
#include "mc/deps/raknet/RakPeer.h"
#include "mc/network/ClientNetworkSystem.h" // IWYU pragma: keep
#include "mc/network/ServerNetworkHandler.h"
#include "mc/network/ServerNetworkSystem.h"
#include "mc/resources/ResourcePackRepository.h"
#include "mc/server/ServerInstance.h"
#include "mc/server/commands/CommandRegistry.h"
#include "mc/server/commands/MinecraftCommands.h"
#include "mc/world/Minecraft.h"
#include "mc/world/item/registry/ItemRegistry.h"

namespace ll::service::inline bedrock {


static std::atomic<ServerInstance*> serverInstance;
static std::atomic<ClientInstance*> clientInstance;

// ServerInstance
LL_TYPE_INSTANCE_HOOK(
    ServerInstanceConstructor,
    HookPriority::High,
    ServerInstance,
    &ServerInstance::$constructor,
    void*,
    ServerInstanceArguments&& args
) {
    auto res       = origin(std::move(args));
    serverInstance = this;
    return res;
}

// Exiting from local world will trigger this hook twice, exiting from multiplayer game will trigger this hook
// But there're no better functions to hook
LL_TYPE_INSTANCE_HOOK(ServerInstanceDestructor, HookPriority::High, ItemRegistry, &ItemRegistry::shutdown, void) {
    serverInstance = nullptr;
    origin();
}

// ClientInstance
LL_TYPE_INSTANCE_HOOK(
    ClientInstanceConstructor,
    HookPriority::High,
    ClientInstance,
    &ClientInstance::$constructor,
    void*,
    ClientInstanceArguments&& args
) {
    auto res       = origin(std::move(args));
    clientInstance = this;
    return res;
}

LL_TYPE_INSTANCE_HOOK(
    ClientInstanceDestructor,
    HookPriority::High,
    MainGameCore::WndProc_PC,
    &MainGameCore::WndProc_PC::$onDestroy,
    std::optional<int64>,
    MainGameCore::WndProc::WndProcParams params
) {
    clientInstance = nullptr;
    return origin(params);
}

optional_ref<AppPlatform> getAppPlatform() { return ServiceLocator<AppPlatform>::get().get().get(); }

optional_ref<ServerInstance> getServerInstance() { return serverInstance.load(); }

optional_ref<ClientInstance> getClientInstance() { return clientInstance.load(); }

optional_ref<Minecraft> getMinecraft(bool isClientSide) {
    if (isClientSide) {
        if (auto ins = getClientInstance()) {
            return *ins->getServerData();
        }
    } else {
        if (auto ins = getServerInstance()) {
            return ins->mMinecraft.get();
        }
    }
    return nullptr;
}

optional_ref<Level> getLevel() {
    if (auto minecraft = getMinecraft(false)) {
        return minecraft->getLevel();
    }
    return nullptr;
}

optional_ref<Level> getMultiPlayerLevel() {
    if (auto minecraft = getMinecraft(true)) {
        return minecraft->getLevel();
    }
    return nullptr;
}

optional_ref<ServerNetworkHandler> getServerNetworkHandler(bool isClientSide) {
    if (auto minecraft = getMinecraft(isClientSide)) {
        return minecraft->getServerNetworkHandler().get();
    }
    return nullptr;
}

optional_ref<RakNet::RakPeer> getRakPeer() { return nullptr; }

optional_ref<ResourcePackRepository> getResourcePackRepository(bool isClientSide) {
    if (isClientSide) {
        if (auto ins = getClientInstance()) {
            return reinterpret_cast<ResourcePackRepository&>(ins->getResourcePackRepository());
        }
    }
    return nullptr;
}

optional_ref<NetworkSystem> getNetworkSystem(bool isClientSide) {
    if (isClientSide) {
        if (auto ins = getClientInstance()) {
            return ins->getClientNetworkSystem();
        }
    } else {
        if (auto mc = getMinecraft(isClientSide)) {
            if (auto res = std::get_if<std::reference_wrapper<ServerNetworkSystem>>(&mc->mNetwork.get()); res) {
                return res->get();
            }
        }
    }
    return nullptr;
}

optional_ref<CommandRegistry> getCommandRegistry(bool isClientSide) {
    if (auto mc = getMinecraft(isClientSide)) {
        if (mc->mCommands) {
            return mc->mCommands->mRegistry.get();
        }
    }
    return nullptr;
}

using HookReg = memory::HookRegistrar<
    ServerInstanceConstructor,
    ServerInstanceDestructor,
    ClientInstanceConstructor,
    ClientInstanceDestructor>;

static HookReg hookRegister;

} // namespace ll::service::inline bedrock
