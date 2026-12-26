#include "gtest/gtest.h"

#include "ll/api/command/ParamTraits.h"
#include "mc/server/commands/CommandRegistry.h"

namespace ll::command::test {

template <class T>
concept HasLoadRemoteCommands =
    requires { static_cast<void (T::*)(AvailableCommandsPacket const&)>(&T::loadRemoteCommands); };

#ifdef LL_PLAT_S
static_assert(!HasLoadRemoteCommands<CommandRegistry>);
#else
static_assert(HasLoadRemoteCommands<CommandRegistry>);
#endif

TEST(CommandRegistryTest, IntegerRuleUsesNativeParserAndSymbol) {
    auto const* rule = ParamTraits<int>::parseRule();
    ASSERT_NE(rule, nullptr);
    EXPECT_EQ(rule->parse, &CommandRegistry::parse<int>);
    EXPECT_EQ(rule->symbol, CommandRegistry::Symbol{CommandRegistry::HardNonTerminal::Int});
}

} // namespace ll::command::test
