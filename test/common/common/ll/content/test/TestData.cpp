#include "ll/content/test/TestData.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cstddef>
#include <memory>
#include <mutex>
#include <optional>
#include <shared_mutex>
#include <string>
#include <string_view>
#include <thread>
#include <utility>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"
#include "nlohmann/json.hpp"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/ListenerBase.h"
#include "ll/api/event/player/PlayerConnectEvent.h"
#include "ll/api/event/server/ServerStartedEvent.h"
#include "ll/api/mod/Manifest.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/service/Bedrock.h"

#include "ll/content/core/data/DataCollectionsPacket.h"
#include "ll/content/data/DataCollection.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/test/LogCapture.h"
#include "ll/content/test/PackManifests.h"
#include "ll/content/test/TestMod.h"

#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/platform/UUID.h"
#include "mc/resources/Pack.h"
#include "mc/resources/PackInstance.h"
#include "mc/resources/ResourcePack.h"
#include "mc/resources/ResourcePackManager.h"
#include "mc/resources/ResourcePackStack.h"
#include "mc/scripting/modules/PackManifest.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/level/Level.h"

namespace ll::content::test {

struct SpellBook {
    std::string              title;
    int                      pages{10};
    std::vector<std::string> spells;
};

struct SpellBookV1 {
    std::string title;
    int         pageCount{10};
};

static SpellBook upgradeBook(SpellBookV1&& old) { return {.title = std::move(old.title), .pages = old.pageCount}; }

using Json = nlohmann::ordered_json;

static std::string const& dataResourcePack() {
    static auto const id = packIdIn(TestMod::getInstance().getSelf().getResourceDir() / "llc_test_data_resources");
    return id;
}

static std::string const& dataPackA() {
    static auto const id = packIdIn(TestMod::getInstance().getSelf().getBehaviorDir() / "llc_test_data_a");
    return id;
}

static constexpr std::string_view DataPackAName = "LLC test data A";
static constexpr std::string_view ForgedPack    = "0f5a8e27-6c1d-4b3a-9e42-7d18c05b9a61";
static constexpr std::size_t      ServerBooks   = 6;

struct TestCollections {
    DataCollectionHandle<SpellBook> spellBooks;
    DataCollectionHandle<Json>      notes;
    DataCollectionHandle<Json>      stickyNotes;
    DataCollectionHandle<Json>      blankNotes;
    DataCollectionHandle<Json>      forgedNotes;
    DataCollectionHandle<SpellBook> forgedBooks;
    DataCollectionHandle<Json>      dormantNotes;
    DataCollectionHandle<Json>      publicNotes;
    DataCollectionHandle<Json>      otherNotes;
    DataCollectionHandle<Json>      nestedNotes;
};

struct UpdateRecord {
    std::mutex                   mutex;
    DataSnapshot<SpellBook>      lastClientSnapshot;
    std::vector<std::size_t>     clientBooks;
    std::vector<std::size_t>     serverBooks;
    std::vector<std::thread::id> clientThreads;
    std::vector<std::thread::id> serverThreads;
    std::atomic<int>             booksAtServerStart{-1};
};

static std::optional<TestCollections>& testCollections() {
    static std::optional<TestCollections> instance;
    return instance;
}

static std::shared_ptr<mod::Mod> const& dormantMod() {
    static auto const instance = std::make_shared<mod::Mod>(mod::Manifest{.name = "LeviLaminaContentTestDormant"});
    return instance;
}

static UpdateRecord& updates() {
    static UpdateRecord instance;
    return instance;
}

template <class T>
static std::vector<T> recorded(std::vector<T> const& values) {
    std::lock_guard lock{updates().mutex};
    return values;
}

static void recordUpdate(DataCollectionsUpdatedEvent const& event) {
    auto const      isClientSide = event.isClientSide();
    auto const      snapshot     = testCollections()->spellBooks.getSnapshot(isClientSide);
    auto const      books        = snapshot.size();
    auto&           record       = updates();
    std::lock_guard lock{record.mutex};
    if (isClientSide) {
        if (snapshot.isLoaded()) {
            record.lastClientSnapshot = snapshot;
        }
        record.clientThreads.push_back(std::this_thread::get_id());
        record.clientBooks.push_back(books);
    } else {
        record.serverThreads.push_back(std::this_thread::get_id());
        record.serverBooks.push_back(books);
    }
}

static std::string nested(std::size_t depth) {
    return "{\"a\": " + std::string(depth - 1, '[') + std::string(depth - 1, ']') + "}";
}

static std::vector<std::string> keptForgedNotes() {
    return {"levilamina:forged", "llc_test:deepest", "llc_test:kept", "llc_test:mixed_case", "minecraft:forged"};
}

static void sendForgedNotes(::Player const& player) {
    core::DataCollectionsPayload payload;
    payload.packs.push_back({::mce::UUID::fromString(ForgedPack), "1.2.3", "LLC forged pack"});
    payload.packs.push_back({::mce::UUID::fromString(ForgedPack), "not a version", "LLC forged pack"});
    std::vector<core::SyncedDataRecord> notes{
        {"llc_test:not_an_object", 0, "1.26.60",              "[1, 2]"},
        {      "llc_test:deepest", 0, "1.26.60",            nested(64)},
        {     "llc_test:too_deep", 0, "1.26.60",            nested(65)},
        {             "Not An Id", 0, "1.26.60",                  "{}"},
        {              "nameless", 0, "1.26.60",                  "{}"},
        {      "minecraft:forged", 0, "1.26.60",                  "{}"},
        {     "levilamina:forged", 0, "1.26.60",                  "{}"},
        {  "llc_test:bad_version", 0,       "x",                  "{}"},
        {       "llc_test:future", 0,  "99.0.0",                  "{}"},
        {     "llc_test:packless", 2, "1.26.60",                  "{}"},
        {     "llc_test:bad_pack", 1, "1.26.60",                  "{}"},
        {   "LLC_Test:Mixed_Case", 0, "1.26.60",                  "{}"},
        {         "llc_test:kept", 0, "1.26.60", R"({"text": "kept"})"},
    };
    std::vector<core::SyncedDataRecord> books{
        {"llc_test:extra", 0, "1.26.60", R"({"title": "Extra", "pages": 3, "binding": "leather"})"},
    };
    payload.collections.push_back({.id = "llc_test:forged_note", .records = std::move(notes)});
    payload.collections.push_back({.id = "llc_test:forged_book", .records = std::move(books)});
    core::DataCollectionsPacket{payload}.sendTo(player);
}

void registerDataCollections() {
    captureLogs();
    static constinit DeferredRegister<DataCollection> collections{"llc_test"};
    DeferredRegister<DataCollection>                  dormantCollections{"llc_test", dormantMod()};
    auto const upgrade      = [](SpellBookV1&& old) { return upgradeBook(std::move(old)); };
    auto       bookVersions = DataVersions<SpellBookV1>(::SemVersion(1, 0, 0)).then({1, 20, 0}, upgrade);
    auto       spellBooks   = collections.add<SpellBook>(
        "spell_book",
        DataCollectionOptions{.packFolder = "llc_test/spell_books", .sync = DataSync::Clients},
        std::move(bookVersions)
    );
    auto notes =
        collections.add<Json>("note", DataCollectionOptions{.packFolder = "llc_test/notes", .stack = DataStack::All});
    std::string const notesFolder = "llc_test/notes";
    auto              stickyNotes =
        collections.add<Json>("sticky_note", DataCollectionOptions{.packFolder = *PackFolder::parse(notesFolder)});
    auto blankNotes = collections.add<Json>(
        "blank_note",
        DataCollectionOptions{.packFolder = "llc_test/blank_notes", .sync = DataSync::Clients}
    );
    auto forgedNotes = collections.add<Json>(
        "forged_note",
        DataCollectionOptions{.packFolder = "llc_test/forged_notes", .sync = DataSync::Clients}
    );
    auto forgedBooks = collections.add<SpellBook>(
        "forged_book",
        DataCollectionOptions{.packFolder = "llc_test/forged_books", .sync = DataSync::Clients}
    );
    auto dormantNotes =
        dormantCollections.add<Json>("dormant_note", DataCollectionOptions{.packFolder = "shared_notes/two_mods"});
    static constinit DeferredRegister<DataCollection> other{"other"};
    auto                                              otherNotes =
        other.add<Json>("public_note", DataCollectionOptions{.packFolder = "shared_notes", .sync = DataSync::Clients});
    auto nestedNotes = collections.add<Json>("nested_note", DataCollectionOptions{.packFolder = "shared_notes/nested"});
    auto publicNotes = collections.add<Json>(
        "public_note",
        DataCollectionOptions{.packFolder = "shared_notes", .sync = DataSync::Clients, .stack = DataStack::All}
    );
    testCollections().emplace(
        std::move(spellBooks),
        std::move(notes),
        std::move(stickyNotes),
        std::move(blankNotes),
        std::move(forgedNotes),
        std::move(forgedBooks),
        std::move(dormantNotes),
        std::move(publicNotes),
        std::move(otherNotes),
        std::move(nestedNotes)
    );
    auto& bus = event::EventBus::getInstance();
    bus.emplaceListener<DataCollectionsUpdatedEvent>(recordUpdate, event::EventPriority::Highest);
    bus.emplaceListener<event::ServerStartedEvent>(
        [](event::ServerStartedEvent&) {
            updates().booksAtServerStart = static_cast<int>(testCollections()->spellBooks.getSnapshot(false).size());
        },
        event::EventPriority::Highest
    );
    bus.emplaceListener<event::PlayerConnectEvent>(
        [](event::PlayerConnectEvent& event) { sendForgedNotes(event.self()); },
        event::EventPriority::Low
    );
}

template <class T>
static std::vector<std::string> idsOf(DataSnapshot<T> const& records) {
    std::vector<std::string> ids;
    for (auto const& record : records) {
        ids.push_back(record.id.str());
    }
    return ids;
}

static bool followsServerStarts(std::vector<std::size_t> const& books) {
    if (books.empty() || books.size() % 2 != 0) {
        return false;
    }
    for (std::size_t index = 0; index < books.size(); ++index) {
        if (books[index] != (index % 2 == 0 ? 0 : ServerBooks)) {
            return false;
        }
    }
    return true;
}

static std::optional<::mce::UUID> topPackOf(std::vector<::mce::UUID> const& packs) {
    auto level = service::getLevel();
    if (!level) {
        return std::nullopt;
    }
    auto&            manager = *level->getServerResourcePackManager();
    std::shared_lock lock{manager.mFullStackAccess};
    for (auto const& instance : manager.mFullStack->mStack) {
        auto const& id = instance.mPack->mImpl->mPack->mManifest->mIdentity.mId;
        if (std::ranges::find(packs, id) != packs.end()) {
            return id;
        }
    }
    return std::nullopt;
}

static bool serverStackHas(std::string_view packId) {
    auto level = service::getLevel();
    if (!level) {
        return false;
    }
    auto&            manager = *level->getServerResourcePackManager();
    std::shared_lock lock{manager.mFullStackAccess};
    return std::ranges::any_of(manager.mFullStack->mStack, [&](::PackInstance const& instance) {
        return instance.mPack->mImpl->mPack->mManifest->mIdentity.mId.asString() == packId;
    });
}

static bool isReported(std::string_view text) {
    return !testLogLinesWith(text).empty() || !contentLogLinesWith(text).empty();
}

static void checkReports(Checks& checks) {
    static constexpr std::array<std::string_view, 4> NotDataDocuments{
        "stray.json",
        "not_json.json",
        "two_roots.json",
        "too_deep.json",
    };
    static constexpr std::string_view Unnamespaced     = "unnamespaced.json";
    static constexpr std::string_view UnreadEntry      = "llc_test:typo";
    static constexpr std::string_view MisspelledEntry  = "llc_test:description_typo";
    static constexpr std::string_view MisspelledMember = "idenitfier";

    auto const until = std::chrono::steady_clock::now() + std::chrono::seconds{5};
    while ((!std::ranges::all_of(NotDataDocuments, isReported) || !isReported(Unnamespaced)
            || testLogLinesWith(UnreadEntry).empty() || testLogLinesWith(MisspelledMember).empty())
           && std::chrono::steady_clock::now() < until) {
        std::this_thread::sleep_for(std::chrono::milliseconds{10});
    }
    std::vector<std::string_view> elsewhere;
    for (auto const path : NotDataDocuments) {
        if (testLogLinesWith(path).empty() || !contentLogLinesWith(path).empty()) {
            elsewhere.push_back(path);
        }
    }
    checks.expectEqual(
        elsewhere,
        std::vector<std::string_view>{},
        "data: a document that isn't a data document of its folder, or nests more than 64 levels deep, is reported in "
        "the log of the mod that reads the folder, not in LeviLamina Content's"
    );
    checks.expect(
        !testLogLinesWith(Unnamespaced).empty(),
        "data: a document whose identifier has no namespace is reported in the mod's log"
    );
    checks.expect(
        std::ranges::any_of(
            testLogLinesWith(UnreadEntry),
            [](std::string const& line) { return line.contains("llc_test:spell_book"); }
        ),
        "data: an entry that doesn't read is reported with its identifier and its collection"
    );
    checks.expect(
        std::ranges::any_of(
            testLogLinesWith(MisspelledEntry),
            [](std::string const& line) { return line.contains("llc_test:note"); }
        ) && !testLogLinesWith(MisspelledMember).empty(),
        "data: an entry whose description has a member other than identifier is reported with the member, as an "
        "unknown field is"
    );
}

static void checkServerRecords(Checks& checks, ::Level const& level) {
    auto const& collections = *testCollections();
    auto const  notes       = collections.notes.getSnapshot(level);
    auto const  sticky      = collections.stickyNotes.getSnapshot(level);
    checks.expectEqual(
        idsOf(notes),
        std::vector<std::string>{
            "levilamina:borrowed",
            "llc_test:deepest",
            "llc_test:mixed_case",
            "llc_test:shared",
            "llc_test:shared",
            "minecraft:borrowed",
        },
        "data: a collection that stacks all packs keeps the document of every pack, without the one whose identifier "
        "has no namespace, one that nests too deep and one whose description has a member it doesn't know"
    );
    checks.expectEqual(
        idsOf(sticky),
        std::vector<std::string>{"llc_test:sticky"},
        "data: a collection that stacks the top pack keeps one document per identifier"
    );
    std::string const nestedFolder = "notes/archive";
    auto const        nested       = PackFolder::parse(nestedFolder);
    auto const        climbing     = PackFolder::parse("../notes");
    auto const        physical     = PackFolder::parse("subpacks/dark");
    checks.expect(
        PackFolder::parse("notes") && PackFolder::parse("subpacks-old") && PackFolder::parse("smith/subpacks")
            && !PackFolder::parse("") && !PackFolder::parse(".") && !PackFolder::parse("subpacks") && !physical
            && physical.error().message().contains("subpacks/dark"),
        "data: pack folders allow a top-level folder and exclude the pack root and physical subpacks"
    );
    checks.expect(
        nested && nested->str() == nestedFolder && !PackFolder::parse("Notes") && !PackFolder::parse("notes/")
            && !climbing && climbing.error().message().contains("../notes"),
        "data: a folder read from text at run time takes what a folder literal takes and fails for other text, "
        "naming it"
    );
    checks.expect(
        collections.stickyNotes.getHolder().getDefinition().getPackFolder().str() == "llc_test/notes",
        "data: a collection gives its full pack-relative path as a PackFolder, here one read from text at run time"
    );
    checks.expect(
        notes.find("minecraft:borrowed") != nullptr && notes.find("levilamina:borrowed") != nullptr,
        "data: the server reads an entry in any namespace, the game's and LeviLamina Content's too"
    );
    checks.expect(
        notes.find("llc_test:mixed_case") != nullptr
            && notes.find("llc_test:mixed_case")->id.str() == "llc_test:mixed_case",
        "data: the server reads an identifier in lowercase"
    );
    auto const sharedByText = notes.equalRange("LLC_Test:Shared");
    checks.expect(
        notes.find("llc_test:mixed_case") != nullptr
            && notes.find("LLC_Test:Mixed_Case") == notes.find("llc_test:mixed_case")
            && notes.find("minecraft:borrowed") != nullptr && notes.find("borrowed") == notes.find("minecraft:borrowed")
            && !sharedByText.empty() && sharedByText.data() == notes.equalRange("llc_test:shared").data()
            && sharedByText.size() == notes.equalRange("llc_test:shared").size()
            && notes.find("LLC Test:mixed_case") == nullptr,
        "data: find and equalRange read an identifier given as text as Identifier::parse does, with A-Z as a-z and "
        "minecraft when it names no namespace, and find nothing for text that is no identifier"
    );
    checks.expect(
        notes.find("llc_test:deepest") != nullptr && notes.find("llc_test:too_deep") == nullptr,
        "data: the server reads a document nested 64 levels deep and leaves out a deeper one"
    );
    checks.expect(
        notes.find("llc_test:description_typo") == nullptr,
        "data: the server leaves out a document whose description has a member other than identifier"
    );
    auto const shared = notes.equalRange("llc_test:shared");
    auto const top    = shared.size() == 2 ? topPackOf({shared[0].pack->uuid, shared[1].pack->uuid}) : std::nullopt;
    if (top && sticky.size() == 1) {
        auto const& winner = shared[0].pack->uuid == *top ? shared[0] : shared[1];
        checks.expect(
            shared[0].pack->uuid != shared[1].pack->uuid,
            "data: the documents of every pack come from their own packs"
        );
        checks.expect(
            sticky[0].pack->uuid == *top,
            "data: the document of the pack highest on the world's pack stack wins"
        );
        checks.expect(
            shared[1].pack->uuid == *top,
            "data: a collection that stacks all packs lists the highest pack's document last"
        );
        checks.expectEqual(
            sticky[0].value["text"].get<std::string>(),
            winner.value["text"].get<std::string>(),
            "data: the winning document's value comes from the highest pack"
        );
        checks.expect(
            notes.find("llc_test:shared") == &shared.back(),
            "data: find gives the record of the highest pack when a collection stacks all packs"
        );
    } else {
        checks.skip("data: which pack wins", "the notes or the sticky note weren't delivered");
    }
    if (serverStackHas(dataResourcePack())) {
        checks.expect(
            notes.find("llc_test:from_resources") == nullptr,
            "data: the server reads no resource pack, though a behavior pack's dependency puts one on its pack stack"
        );
    } else {
        checks.skip(
            "data: the server reads no resource pack",
            "the resource pack a data pack depends on isn't on the server's pack stack"
        );
    }
    checks.expectEqual(
        idsOf(collections.dormantNotes.getSnapshot(level)),
        std::vector<std::string>{"llc_test:dormant"},
        "data: a collection of a mod that isn't enabled reads its documents, as the mod's other content stays in the "
        "game"
    );
    auto const blank = collections.blankNotes.getSnapshot(level);
    checks.expect(
        blank.isLoaded() && blank.empty(),
        "data: the server has read a collection that no pack has documents for, which has no records"
    );
    auto& record = updates();
    checks.expectEqual(
        record.booksAtServerStart.load(),
        static_cast<int>(ServerBooks),
        "data: the server reads its records while it starts, so ServerStartedEvent listeners see them"
    );
    auto const serverBooks = recorded(record.serverBooks);
    checks.expect(
        followsServerStarts(serverBooks),
        fmt::format(
            "data: the server's DataCollectionsUpdatedEvent follows a reset when it starts initializing and "
            "then a read during startup (got {})",
            serverBooks
        )
    );
    checkReports(checks);
    auto const reads = testLogLinesWith("stray.json").size();
    checks.expect(
        reads > 0 && testLogLinesWith("overlap.json").size() == reads
            && testLogLinesWith("no_namespace.json").size() == reads
            && testLogLinesWith("invalid_root.json").size() == reads,
        "data: each bad document under overlapping folders is reported once per read"
    );
    checks.expect(
        reads > 0 && contentLogLinesWith("ambiguous.json").size() == reads
            && testLogLinesWith("ambiguous.json").empty(),
        "data: a malformed document shared by different owners goes to the content log once"
    );
    checks.expect(
        !isReported("removed_mod.json") && !isReported("no_fallback.json")
            && std::ranges::any_of(
                testLogLinesWith("spelling.json"),
                [](auto const& line) { return line.contains("other:public_not") && line.contains(DataPackAName); }
            ),
        "data: only an unknown root in a namespace reading the folder gets a spelling warning"
    );
    checks.expect(
        testLogHasLine(contentMessage(
            "The document {0} from {1} is left out: {2}",
            "shared_notes/nested_extra/misplaced.json",
            DataPackAName,
            contentMessage(
                "the collection {0} reads only the folder {1}",
                "llc_test:nested_note",
                "shared_notes/nested"
            )
        )),
        "data: a known root in a sibling folder reports its expected folder"
    );
}

static void checkClientRecords(Checks& checks, ::Level const& level, DataSnapshot<SpellBook> const& books) {
    auto const& collections = *testCollections();
    auto const  here        = std::this_thread::get_id();
    checks.expect(
        !collections.notes.getSnapshot(level).isLoaded(),
        "data: a client gets no collection that stays on the server"
    );
    checks.expect(
        !collections.stickyNotes.getSnapshot(level).isLoaded(),
        "data: a client gets no top-pack collection that stays on the server"
    );
    auto const blank = collections.blankNotes.getSnapshot(level);
    checks.expect(
        blank.isLoaded() && blank.empty() && !collections.notes.getSnapshot(level).isLoaded(),
        "data: a client tells a collection the server sent without records from one it didn't send"
    );
    static constexpr std::string_view EachJoin =
        "data: a client's DataCollectionsUpdatedEvent follows each join start, a retried one too, with no records, and "
        "then the server's records";
    auto&      record = updates();
    auto const counts = recorded(record.clientBooks);
    if (counts.size() >= 2 && counts.front() == 0 && counts.back() == ServerBooks
        && std::ranges::all_of(counts, [](std::size_t count) { return count == 0 || count == ServerBooks; })) {
        checks.expect(true, EachJoin);
    } else {
        checks.expect(false, fmt::format("{} (got {})", EachJoin, counts));
    }
    auto const clientThreads = recorded(record.clientThreads);
    checks.expect(
        !clientThreads.empty()
            && std::ranges::all_of(clientThreads, [&](std::thread::id thread) { return thread == here; }),
        "data: every DataCollectionsUpdatedEvent of a client comes on the client thread"
    );
    auto const forgedNotes = collections.forgedNotes.getSnapshot(level);
    checks.expect(
        forgedNotes.find("llc_test:future") == nullptr,
        "data: a client leaves out a document the server sends with a version newer than the game, as the server "
        "does"
    );
    checks.expectEqual(
        idsOf(forgedNotes),
        keptForgedNotes(),
        "data: a client leaves out the documents a server sends that aren't data documents or whose identifier has "
        "no namespace, and keeps the rest, in any namespace"
    );
    checks.expect(
        forgedNotes.find("llc_test:deepest") != nullptr && forgedNotes.find("llc_test:too_deep") == nullptr,
        "data: a client reads a synced document nested 64 levels deep and leaves out a deeper one, as the server does"
    );
    checks.expect(
        forgedNotes.find("llc_test:mixed_case") != nullptr,
        "data: a client reads a synced identifier in lowercase, as the server does"
    );
    checks.expect(
        forgedNotes.find("llc_test:packless") == nullptr && forgedNotes.find("llc_test:bad_pack") == nullptr,
        "data: a client leaves out a synced document whose pack the server didn't list or listed without a version"
    );
    auto const* kept = forgedNotes.find("llc_test:kept");
    checks.expect(
        kept != nullptr && kept->pack->uuid == ::mce::UUID::fromString(ForgedPack)
            && kept->pack->version == ::SemVersion(1, 2, 3) && kept->pack->name == "LLC forged pack",
        "data: a client knows the pack of a synced document by the uuid, version and name the server sends"
    );
    auto const forgedBooks = collections.forgedBooks.getSnapshot(level);
    checks.expect(
        forgedBooks.size() == 1 && forgedBooks[0].id.str() == "llc_test:extra" && forgedBooks[0].value.title == "Extra"
            && forgedBooks[0].value.pages == 3,
        "data: a client reads a typed document the server sends and leaves aside the fields it doesn't know"
    );
    if (auto const server = service::getLevel()) {
        auto const serverBooks = collections.spellBooks.getSnapshot(*server);
        checks.expect(
            serverBooks.size() == ServerBooks && books.size() == ServerBooks && serverBooks.begin() != books.begin(),
            "data: a hosted world's server and its client each keep their own records, so the client's empty start "
            "leaves the server's alone"
        );
        auto const serverThreads = recorded(record.serverThreads);
        checks.expect(
            !serverThreads.empty()
                && std::ranges::none_of(serverThreads, [&](std::thread::id thread) { return thread == here; }),
            "data: a hosted world's server empties and reads its records off the client thread"
        );
    }
}

void checkDataCollections(Checks& checks, ::Level const& level) {
    auto const& collections  = *testCollections();
    auto const  isClientSide = level.isClientSide();
    auto const  books        = collections.spellBooks.getSnapshot(level);
    auto const  name         = [side = isClientSide ? "a client" : "the server"](std::string_view what) {
        return fmt::format("data: {} {}", side, what);
    };
    checks.expectEqual(
        idsOf(books),
        std::vector<std::string>{
            "llc_test:fire",
            "llc_test:layered",
            "llc_test:layered_too",
            "llc_test:numeric",
            "llc_test:water",
            "llc_test:wide",
        },
        name(
            "reads the documents of a collection, without the broken ones, the ones with an unknown field and the ones "
            "with a version it doesn't read"
        )
    );
    auto const               notes  = collections.publicNotes.getSnapshot(level);
    auto const               other  = collections.otherNotes.getSnapshot(level);
    auto const               shared = notes.equalRange("expansion:shared");
    std::vector<std::string> texts;
    for (auto const& note : shared) {
        texts.push_back(note.value.value("text", ""));
    }
    checks.expect(
        notes.size() == 4
            && (texts == std::vector<std::string>{"first", "a", "z", "other pack"}
                || texts == std::vector<std::string>{"other pack", "first", "a", "z"})
            && notes.find("expansion:shared") == &shared.back() && shared.front().pack != shared.back().pack,
        name("keeps each pack path once in pack and path order across overlapping folders")
    );
    checks.expect(
        other.size() == 1 && other[0].id.str() == "expansion:shared"
            && other[0].value.value("text", "") == "other collection",
        name("keeps a separate top record for a second namespace in the same pack folder")
    );
    auto const nested = collections.nestedNotes.getSnapshot(level);
    if (isClientSide) {
        checks.expect(!nested.isLoaded(), "data: a client receives only the synced collections in a shared folder");
    } else {
        checks.expect(
            nested.size() == 1 && nested[0].value.value("text", "") == "child",
            "data: a nested collection only matches complete path segments and its own root"
        );
    }
    auto const* fire       = books.find("llc_test:fire");
    auto const* water      = books.find("llc_test:water");
    auto const* layered    = books.find("llc_test:layered");
    auto const* layeredToo = books.find(Identifier::parse("llc_test:layered_too").value());
    auto const* numeric    = books.find("llc_test:numeric");
    auto const* wide       = books.find("llc_test:wide");
    checks.expect(
        fire != nullptr && fire->id.str() == "llc_test:fire" && books.equalRange("llc_test:fire").size() == 1
            && books.find("llc_test:missing") == nullptr && books.equalRange("llc_test:missing").empty(),
        name("finds a record by its identifier")
    );
    if (numeric == nullptr || wide == nullptr) {
        checks.skip(name("reads format_version as the game does"), "the numeric or wide book wasn't delivered");
    } else {
        checks.expect(
            numeric->sourceFormatVersion.asString() == "1.12.0" && numeric->value.pages == 6,
            name("reads a bare number in format_version as the text it's written with, as the game does")
        );
        checks.expectEqual(
            wide->sourceFormatVersion.asString(),
            std::string{"1.20.0"},
            name("reads three numbers in format_version as the game does, which keeps the low 16 bits of each")
        );
    }
    if (fire == nullptr || water == nullptr) {
        checks.skip(name("reads the values of the spell books"), "the fire or water book wasn't delivered");
    } else {
        checks.expectEqual(fire->value.title, std::string{"Fire"}, name("reads typed values with snake_case keys"));
        checks.expectEqual(fire->value.pages, 10, name("keeps the defaults of absent fields"));
        checks.expectEqual(
            fire->value.spells,
            std::vector<std::string>{"llc_test:fireball"},
            name("reads a list of a typed value")
        );
        checks.expectEqual(water->value.title, std::string{"Water"}, name("reads an older document"));
        checks.expectEqual(water->value.pages, 4, name("upgrades an older document with the format of its version"));
        checks.expectEqual(
            water->sourceFormatVersion.asString(),
            std::string{"1.12.0"},
            name("knows each document's format version, read the way the game reads it")
        );
        checks.expect(
            water->pack != nullptr && water->pack->uuid == ::mce::UUID::fromString(dataPackA())
                && water->pack->version == ::SemVersion(1, 0, 0) && water->pack->name == DataPackAName,
            name("knows each document's pack by the uuid and version of its manifest, and its name")
        );
        checks.expect(
            fire->pack != nullptr && fire->pack == water->pack,
            name("shares one BehaviorPackInfo among the records of a pack")
        );
    }
    if (layered == nullptr || layeredToo == nullptr) {
        checks.skip(name("keeps a lower pack's document"), "a layered book wasn't delivered");
    } else {
        checks.expectEqual(
            layered->value.title,
            std::string{"Layered"},
            name("keeps the document of a lower pack when the upper pack's document doesn't read")
        );
        checks.expectEqual(
            layeredToo->value.title,
            std::string{"Layered too"},
            name("keeps the document of a lower pack when the upper pack's document doesn't read, either way round")
        );
        checks.expect(
            layered->pack->uuid != layeredToo->pack->uuid,
            name("reads the two layered books from different packs")
        );
    }
    if (isClientSide) {
        checkClientRecords(checks, level, books);
    } else {
        checkServerRecords(checks, level);
    }
}

void checkDataAfterLeaving(Checks& checks) {
    auto const& collections = *testCollections();
    checks.expect(
        !collections.spellBooks.getSnapshot(true).isLoaded() && !collections.blankNotes.getSnapshot(true).isLoaded()
            && !collections.forgedNotes.getSnapshot(true).isLoaded(),
        "data: a client's records go once it leaves the server"
    );
    auto&           record = updates();
    std::lock_guard lock{record.mutex};
    checks.expect(
        record.lastClientSnapshot.isLoaded() && record.lastClientSnapshot.size() == ServerBooks
            && record.lastClientSnapshot.find("llc_test:water"),
        "data: a snapshot retained before leaving still owns its records"
    );
}

void checkDataAfterRejoining(Checks& checks) {
    auto const& collections = *testCollections();
    checks.expect(
        collections.spellBooks.getSnapshot(true).size() == ServerBooks
            && idsOf(collections.forgedNotes.getSnapshot(true)) == keptForgedNotes(),
        "data: a client gets the server's records again when it joins the server again"
    );
}

} // namespace ll::content::test
