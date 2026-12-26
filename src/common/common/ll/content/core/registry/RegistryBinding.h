#pragma once

#include <atomic>

#include "ll/content/registry/Registry.h"
#include "ll/content/registry/RegistryEntry.h"

namespace ll::content::core {

class RegistryBinding {
public:
    static void bind(RegistryEntry& entry, bool isClientSide, void* object) noexcept {
        entry.mBound[isClientSide].store(object, std::memory_order_release);
    }

    static void bindShared(RegistryEntry& entry, void const* object) noexcept {
        for (auto& bound : entry.mBound) {
            bound.store(const_cast<void*>(object), std::memory_order_release);
        }
    }

    static void unbind(Registry const& registry, bool isClientSide) noexcept {
        for (auto* entry : registry.getEntries()) {
            entry->mBound[isClientSide].store(nullptr, std::memory_order_release);
        }
    }

    static void unbindShared(Registry const& registry) noexcept {
        for (auto* entry : registry.getEntries()) {
            for (auto& bound : entry->mBound) {
                bound.store(nullptr, std::memory_order_release);
            }
        }
    }

    [[nodiscard]] static void* boundObject(RegistryEntry const& entry, bool isClientSide) noexcept {
        return entry.mBound[isClientSide].load(std::memory_order_acquire);
    }
};

} // namespace ll::content::core
