#pragma once

#include <string>

#include "ll/content/client/input/InputAction.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/test/Checks.h"

class ClientInstance;
class IClientInstance;

namespace ll::content::test {

struct InputCounts {
    int started{};
    int triggered{};
    int completed{};
};

struct TestInput {
    DeferredRegister<client::InputContext> contexts{"llc_test"};
    DeferredRegister<client::InputAction>  actions{"llc_test"};
    DeferredRegister<client::InputAction>  hotbarActions{"hotbar"};
    Holder<client::InputContext>           casting;
    Holder<client::InputContext>           takeover;
    Holder<client::InputAction>            takeoverKey;
    Holder<client::InputAction>            takeoverChord;
    Holder<client::InputAction>            aim;
    Holder<client::InputAction>            castFocus;
    Holder<client::InputAction>            toolbelt;
    Holder<client::InputAction>            castSpell;
    Holder<client::InputAction>            toggleProbe;
    Holder<client::InputAction>            profileProbe;
    Holder<client::InputAction>            gameNamed;
    Holder<client::InputAction>            llInputNamed;
    Holder<client::InputAction>            sameName;
    Holder<client::InputAction>            sameNameAgain;
    Holder<client::InputAction>            resetProbe;
    Holder<client::InputAction>            growthProbe;
    Holder<client::InputAction>            holdProbe;
    Holder<client::InputAction>            contentLogProbe;
    Holder<client::InputAction>            speechProbe;
    Holder<client::InputContext>           below;
    Holder<client::InputAction>            belowProbe;
    Holder<client::InputAction>            unboundProbe;
    Holder<client::InputAction>            takeoverLlKey;
    Holder<client::InputContext>           textTakeover;
    Holder<client::InputAction>            textTakeoverKey;
    Holder<client::InputContext>           gazeTakeover;
    Holder<client::InputAction>            gazeTakeoverKey;
    Holder<client::InputAction>            gameKeyProbe;
    Holder<client::InputAction>            chordKeyProbe;
    Holder<client::InputAction>            belowKey;
    Holder<client::InputAction>            mouseProbe;
    Holder<client::InputAction>            holdShort;
    Holder<client::InputAction>            holdLong;
    Holder<client::InputAction>            tapProbe;
    Holder<client::InputAction>            doubleTapProbe;
    Holder<client::InputAction>            typingProbe;
    Holder<client::InputAction>            typingBlocked;
    Holder<client::InputAction>            dropCombination;
    Holder<client::InputAction>            fullDropCombination;
    Holder<client::InputAction>            repeatedKey;
    Holder<client::InputAction>            sharedDefault;
    Holder<client::InputAction>            combinationProbe;
    Holder<client::InputAction>            untitledToggle;
    Holder<client::InputAction>            yieldProbe;
    Holder<client::InputAction>            restoreProbe;
    Holder<client::InputAction>            fixedKeyProbe;
    Holder<client::InputAction>            chordSourceProbe;
    Holder<client::InputAction>            mouseCombinationProbe;
    Holder<client::InputAction>            screenKeyProbe;
    InputCounts                            toolbeltCounts;
    InputCounts                            castSpellCounts;
    InputCounts                            toggleCounts;
    InputCounts                            holdCounts;
    InputCounts                            gameNamedCounts;
    InputCounts                            llInputNamedCounts;
    InputCounts                            sameNameCounts;
    InputCounts                            sameNameAgainCounts;
    InputCounts                            aimCounts;
    InputCounts                            belowKeyCounts;
    InputCounts                            mouseCounts;
    InputCounts                            holdShortCounts;
    InputCounts                            holdLongCounts;
    InputCounts                            tapCounts;
    InputCounts                            doubleTapCounts;
    InputCounts                            typingCounts;
    InputCounts                            typingBlockedCounts;
    int                                    triggeredWhenCompleted{-1};
};

[[nodiscard]] TestInput& testInput();

void registerInputActions();

void writeInputProfile(bool corrupt);

void pressButton(::IClientInstance& client, std::string const& button);

[[nodiscard]] bool switchOnToggleProbe(::ClientInstance& client);

void checkInput(Checks& checks, ::ClientInstance& client, bool corruptProfile);

[[nodiscard]] bool checkInputOverFrames(Checks& checks, ::ClientInstance& client);

} // namespace ll::content::test
