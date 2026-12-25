#pragma once

#include "ll/api/event/client/ClientEvent.h"

namespace ll::event::inline client {

class ClientUpdateEvent : public ClientEvent {
protected:
    constexpr explicit ClientUpdateEvent(ClientInstance& clientInstance) : ClientEvent(clientInstance) {}
};

class BeforeClientUpdateEvent final : public ClientUpdateEvent {
public:
    constexpr explicit BeforeClientUpdateEvent(ClientInstance& clientInstance) : ClientUpdateEvent(clientInstance) {}
};

class AfterClientUpdateEvent final : public ClientUpdateEvent {
public:
    constexpr explicit AfterClientUpdateEvent(ClientInstance& clientInstance) : ClientUpdateEvent(clientInstance) {}
};

} // namespace ll::event::inline client
