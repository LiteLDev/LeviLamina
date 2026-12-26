#pragma once

#include <cstddef>
#include <string>
#include <string_view>
#include <thread>

class Actor;
class BlockSource;
class Level;
class Vec3;

namespace ll::content::test {

struct PersistedValues {
    int              mark{};
    std::string_view note;
};

struct PersistedSaves {
    std::size_t onServerThread{};
    std::size_t offServerThread{};
};

void registerPersistence();

[[nodiscard]] ::Actor*
spawnPersistedItem(::Level& level, ::BlockSource& region, ::Vec3 const& position, PersistedValues const& values);

[[nodiscard]] bool setPersistedValues(::Actor& actor, PersistedValues const& values);

[[nodiscard]] std::string describePersisted(::Actor& actor);

[[nodiscard]] std::string describePersisted(PersistedValues const& values);

void countPersistedSaves(std::thread::id serverThread);

[[nodiscard]] PersistedSaves countedPersistedSaves();

} // namespace ll::content::test
