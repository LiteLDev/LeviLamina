#pragma once

#include <memory>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

#include "magic_enum/magic_enum_all.hpp" // IWYU pragma: keep

#include "ll/api/Expected.h"
#include "ll/api/base/Macro.h"
#include "ll/api/base/StdInt.h"
#include "ll/api/command/EnumName.h"
#include "ll/api/command/SoftEnum.h"
#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/mod/NativeMod.h"

#include "mc/deps/core/utility/typeid_t.h"
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandOutput.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandRegistry.h"
#include "mc/server/commands/CurrentCmdVersion.h"

namespace ll::mod {
class Mod;
}

namespace ll::command {

class CommandHandle;

class CommandRegistrar {
    friend CommandHandle;
    struct Impl;
    std::unique_ptr<Impl> impl;
    bool                  isClient;

    CommandRegistrar(bool isClient);

    void disableModCommands(std::string_view modName);

    char const* addText(CommandHandle&, std::string_view);

    [[nodiscard]] CommandRegistry& getRegistry() const;

public:
    LLNDAPI static CommandRegistrar& getInstance(bool isClientSide);
#ifndef LL_PLAT_S
    [[nodiscard]] static CommandRegistrar& getClientInstance() { return getInstance(true); }
#endif
    [[nodiscard]] static CommandRegistrar& getServerInstance() { return getInstance(false); }

    void clear();

    LLNDAPI CommandHandle& getOrCreateCommand(
        std::string const&      name,
        std::string const&      description = {},
        CommandPermissionLevel  requirement = CommandPermissionLevel::Any,
        CommandFlag             flag        = CommandFlagValue::NotCheat,
        std::weak_ptr<mod::Mod> mod         = mod::NativeMod::current()
    );

    LLNDAPI Expected<std::unique_ptr<::Command>> compileCommand(
        std::string_view    commandStr,
        ::CommandOrigin&    origin,
        ::CurrentCmdVersion version = CurrentCmdVersion::Latest
    ) const noexcept;

    LLAPI CommandOutput executeCommand(
        std::string_view    commandStr,
        ::CommandOrigin&    origin,
        ::CommandOutputType outputType = CommandOutputType::AllOutput,
        ::CurrentCmdVersion version    = CurrentCmdVersion::Latest
    ) const noexcept;

    LLAPI bool hasEnum(std::string const& name);

    LLAPI bool tryRegisterEnum(
        std::string const&                          name,
        std::vector<std::pair<std::string, uint64>> values,
        Bedrock::typeid_t<CommandRegistry>          type,
        CommandRegistry::ParseFunction              parser
    );
    LLAPI bool addEnumValues(
        std::string const&                          name,
        std::vector<std::pair<std::string, uint64>> values,
        Bedrock::typeid_t<CommandRegistry>          type
    );

    LLAPI bool tryRegisterRuntimeEnum(std::string const& name, std::vector<std::pair<std::string, uint64>> values);
    LLAPI bool addRuntimeEnumValues(std::string const& name, std::vector<std::pair<std::string, uint64>> values);

    LLAPI bool hasSoftEnum(std::string const& name);

    LLAPI bool tryRegisterSoftEnum(std::string const& name, std::vector<std::string> values);

    LLAPI bool addSoftEnumValues(std::string const& name, std::vector<std::string> values);

    LLAPI bool removeSoftEnumValues(std::string const& name, std::vector<std::string> values);

    LLAPI bool setSoftEnumValues(std::string const& name, std::vector<std::string> values);

    template <concepts::Require<std::is_enum> T>
    inline bool tryRegisterEnum() {
        static std::vector<std::pair<std::string, uint64>> values{[] {
            std::vector<std::pair<std::string, uint64>> vals;
            if constexpr (magic_enum::enum_count<T>() > 0) {
                magic_enum::enum_for_each<T>([&](T enumVal) {
                    vals.emplace_back(magic_enum::enum_name(enumVal), (uint64)enumVal);
                });
            }
            return vals;
        }()};
        return tryRegisterEnum(
            ::ll::command::enum_name_v<T>,
            values,
            Bedrock::type_id<CommandRegistry, T>(),
            &CommandRegistry::parse<T>
        );
    }
    template <concepts::Require<std::is_enum> T>
    inline bool tryRegisterRuntimeEnum() {
        static std::vector<std::pair<std::string, uint64>> values{[] {
            std::vector<std::pair<std::string, uint64>> vals;
            if constexpr (magic_enum::enum_count<T>() > 0) {
                magic_enum::enum_for_each<T>([&](T enumVal) {
                    vals.emplace_back(magic_enum::enum_name(enumVal), (uint64)enumVal);
                });
            }
            return vals;
        }()};
        return tryRegisterRuntimeEnum(::ll::command::enum_name_v<T>, values);
    }

    template <concepts::Specializes<SoftEnum> T>
    inline bool tryRegisterSoftEnum() {
        static std::vector<std::string> values{[] {
            std::vector<std::string> vals;
            using enum_type = remove_soft_enum_t<T>;
            if constexpr (magic_enum::enum_count<enum_type>() > 0) {
                magic_enum::enum_for_each<enum_type>([&](enum_type enumVal) {
                    vals.emplace_back(magic_enum::enum_name(enumVal));
                });
            }
            return vals;
        }()};
        return tryRegisterSoftEnum(::ll::command::enum_name_v<T>, values);
    }
};
} // namespace ll::command
