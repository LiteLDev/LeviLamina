#include "ll/content/registry/RegistryEntry.h"

#include <memory>
#include <utility>

namespace ll::content {

struct RegistryEntry::Impl {
    detail::EntryLink       link;
    Identifier              id;
    std::weak_ptr<mod::Mod> owner;
    std::weak_ptr<mod::Mod> source;
    bool                    registered{};
};

RegistryEntry::RegistryEntry(Identifier id, std::weak_ptr<mod::Mod> owner, std::weak_ptr<mod::Mod> source)
: mImpl(std::make_shared<Impl>(detail::EntryLink{this}, std::move(id), std::move(owner), std::move(source))) {}

RegistryEntry::~RegistryEntry() = default;

detail::EntryHandle RegistryEntry::handle() const noexcept { return {mImpl, &mImpl->link}; }

Identifier const& RegistryEntry::getId() const noexcept { return mImpl->id; }

std::shared_ptr<mod::Mod> RegistryEntry::getOwner() const noexcept { return mImpl->owner.lock(); }

bool RegistryEntry::isRegistered() const noexcept { return mImpl->registered; }

void RegistryEntry::markRegistered() noexcept { mImpl->registered = true; }

void RegistryEntry::markUnregistered() noexcept {
    mImpl->registered = false;
    mImpl->link.entry = nullptr;
}

std::shared_ptr<mod::Mod> RegistryEntry::getSource() const noexcept { return mImpl->source.lock(); }

static bool isGone(std::weak_ptr<mod::Mod> const& mod) noexcept {
    std::weak_ptr<mod::Mod> const none;
    return mod.expired() && (mod.owner_before(none) || none.owner_before(mod));
}

bool RegistryEntry::isOrphaned() const noexcept { return isGone(mImpl->owner) || isGone(mImpl->source); }

} // namespace ll::content
