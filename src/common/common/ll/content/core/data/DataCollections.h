#pragma once

#include <atomic>
#include <memory>

#include "ll/content/core/data/DataCollectionsPacket.h"
#include "ll/content/data/DataCollection.h"

class ResourcePackManager;

namespace ll::content::core {

class DataCollections {
public:
    static DataCollections& getInstance();

    void resetServer();

    void load(::ResourcePackManager& manager);

    void receive(DataCollectionsPayload const& payload) const;

    void resetClient() const;

    [[nodiscard]] std::shared_ptr<DataCollectionsPacket const> packet() const noexcept {
        return mPacket.load(std::memory_order_acquire);
    }

    [[nodiscard]] static detail::DataStore& storeOf(Holder<DataCollection> const& collection) noexcept {
        return *collection.getDefinition().mStore;
    }

private:
    std::atomic<std::shared_ptr<DataCollectionsPacket const>> mPacket;
};

void installDataCollections();

} // namespace ll::content::core
