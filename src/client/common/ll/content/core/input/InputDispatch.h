#pragma once

#include <chrono>
#include <cstddef>
#include <memory>

#include "ll/content/client/input/InputAction.h"

class ClientInputMappingFactory;
class IClientInstance;

namespace ll::content::core::input {

struct ClientState;

using InputClock = std::chrono::steady_clock;

#ifdef LL_TESTS
LLNDAPI std::shared_ptr<InputClock::time_point> useTestInputClock();
#endif

[[nodiscard]] ClientState const* factoryClient(::ClientInputMappingFactory const& factory) noexcept;

[[nodiscard]] bool contextActive(::IClientInstance const& client, std::size_t context) noexcept;

void registerNewHandlers();

void mappingsRebuilt() noexcept;

[[nodiscard]] bool actionActive(::IClientInstance const& client, std::size_t action) noexcept;

void setContextFlag(::IClientInstance& client, std::size_t context, bool active);

} // namespace ll::content::core::input
