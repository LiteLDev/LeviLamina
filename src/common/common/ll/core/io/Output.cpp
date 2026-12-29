#include "ll/core/io/Output.h"
#include "ll/api/event/EventBus.h"
#include "ll/api/event/io/ConsoleOutputEvent.h"

namespace ll::io {

void defaultOutputImpl(std::string_view, LogLevel);

void defaultOutput(std::string str, LogLevel level) {
    auto event = event::ConsoleOutputtingEvent{str};
    event::EventBus::getInstance().publish(event);
    if (!event.isCancelled()) defaultOutputImpl(str, level);
    event::EventBus::getInstance().publish(event::ConsoleOutputtedEvent{str, event.isCancelled()});
}

} // namespace ll::io
