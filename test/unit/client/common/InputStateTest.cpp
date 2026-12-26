#include "gtest/gtest.h"

#include "ll/content/core/input/InputState.h"

namespace ll::content::core::input {

using client::KeyCombo;
using client::Modifier;

static constexpr KeyCombo ControlU{'U', Modifier::Control};
static constexpr KeyCombo AltI{'I', Modifier::Alt};

TEST(InputStateTest, LeavingAndRejoiningOneClientDoesNotAffectAnother) {
    ClientStates clients;
    auto&        fourth = clients.get(::SubClientId::Client4);
    fourth.contexts.push_back(true);
    fourth.action(0).active = true;
    ASSERT_TRUE(fourth.action(0).held.press(Binding::Combination, ControlU));
    EXPECT_EQ(clients.find(::SubClientId::EditorUI), nullptr);
    auto& editor = clients.get(::SubClientId::EditorUI);
    EXPECT_FALSE(editor.contextActive(0));
    EXPECT_FALSE(editor.actionActive(0));
    editor.contexts.push_back(true);
    editor.action(0).active = true;
    ASSERT_TRUE(editor.action(0).held.press(Binding::Combination, AltI));
    editor.reset();
    auto const& rejoined = clients.get(::SubClientId::EditorUI);
    EXPECT_FALSE(rejoined.contextActive(0));
    EXPECT_FALSE(rejoined.actionActive(0));
    EXPECT_TRUE(rejoined.states[0].held.empty());
    EXPECT_TRUE(fourth.contextActive(0));
    EXPECT_TRUE(fourth.actionActive(0));
    EXPECT_TRUE(fourth.action(0).held.releaseModifier(Modifier::Control));
}

TEST(InputStateTest, AnUntriggeredCombinationCannotReleaseAHeldOne) {
    HeldBindings held;
    ASSERT_TRUE(held.press(Binding::Combination, ControlU));
    EXPECT_FALSE(held.release(Binding::Combination, AltI));
    EXPECT_FALSE(held.releaseModifier(Modifier::Alt));
    EXPECT_FALSE(held.release(Binding::Combination, {'U', Modifier::Shift}));
    EXPECT_TRUE(held.releaseModifier(Modifier::Control));
    EXPECT_FALSE(held.release(Binding::Combination, ControlU));
}

TEST(InputStateTest, EitherTriggeredCombinationReleasesTheSharedBinding) {
    for (auto const firstUp : {ControlU, AltI}) {
        HeldBindings held;
        ASSERT_TRUE(held.press(Binding::Combination, ControlU));
        EXPECT_FALSE(held.press(Binding::Combination, AltI));
        EXPECT_TRUE(held.release(Binding::Combination, firstUp));
        EXPECT_FALSE(held.releaseModifier(Modifier::Control));
        EXPECT_FALSE(held.releaseModifier(Modifier::Alt));
    }
}

TEST(InputStateTest, ACombinationCanEndWhileTheActionIsHeldThroughAnotherBinding) {
    HeldBindings held;
    ASSERT_TRUE(held.press(Binding::Key));
    EXPECT_FALSE(held.press(Binding::Combination, {'I', Modifier::Shift | Modifier::Alt}));
    EXPECT_FALSE(held.releaseModifier(Modifier::Shift));
    EXPECT_TRUE(held.release(Binding::Key));
    EXPECT_TRUE(held.empty());
}

} // namespace ll::content::core::input
