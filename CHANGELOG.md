# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]

### Added

- Added `LL_VIRTUAL_THIS_BASE`, which records that a virtual function overridden from a secondary base is called with `this` pointing at that base
- `hash_utils::combineHash64(seed, value)` combines two 64-bit values at full width on every platform.
- `string_utils::toLowerAscii` lowercases ASCII letters in a byte without changing other bytes or consulting the locale.
- `ModManagerRegistry::preventUnload` keeps a mod loaded for the rest of the process: unloading or reloading it
  fails with the reasons given, for mods whose code the game still holds, such as content they registered
- `network::PayloadPacket<Derived, Payload>` sends a reflectable struct as a packet: the payload goes over the
  network as NBT through LeviLamina's reflection, and a payload that doesn't read back is a malformed packet. The
  payload outlives the packet it is read from, so it holds its text in `std::string`: a payload type with a
  `std::string_view` doesn't compile
- `reflection::borrows_text_v<T, J>` tells whether reading a `T` from `J` through LeviLamina's reflection would leave
  `std::string_view`s pointing into the source, for values that outlive what they are read from
- `data::WorldData<T>` keeps a reflectable value per world as the game's own saved data: it loads when a mod first
  reads it, `update` marks it changed, and the world writes it at its save points, with the game's other world data.
  An id is `<namespace>:<name>`, and a value saved before its type gained fields reads back with the new fields at
  their defaults. A saved value that doesn't read back stays as it was saved, and `tryGet` and `update` refuse it.
  When the mod that declares a value unloads, changes the world hasn't written yet stay with the world until its next
  save point, and a declaration of the same id takes them back, so `/ll reload` keeps them. An id that other saved
  data of a world already holds is reported once, and the declaration holds nothing in that world. The value outlives
  the saved data it is read from, so it holds its text in `std::string`: a value type with a `std::string_view`
  doesn't compile
- `reflection::AuthoredKeys` reads hand-written documents: keys in snake_case, absent fields keep their default
  values, and an unknown field is an error that names it. Key formatters opt into either rule with
  `keepsAbsentFields` and `rejectsUnknownFields`
- `reflection::SavedKeys` reads data saved earlier, perhaps by an older version of its types: keys are the field
  names, absent fields keep their default values and unknown fields are ignored
- `SemVersion` is made from its major, minor and patch numbers, and `Bedrock::StaticOptimizedString` starts empty and
  reads its text with `get`, `length` and `view` or as a `std::string_view`, so versions compare the way the game
  compares them
- `BeforeClientUpdateEvent` and `AfterClientUpdateEvent` fire around every update of a client instance, once a frame,
  in menus too
- `ModManagerRegistry::checkUnload` tells whether a mod may be unloaded, with the reasons when it may not
- `Settings::OptionData` is made from its value, label, description and whether it is disabled, and copied, so a mod's
  `Settings::IOptionsDataProvider` can list its choices for a setting, also in a vector
- `ItemTag` compares and hashes like the game's, so `ItemRegistry`'s map of tags can be searched by tag
- `brstd::flat_map` and `brstd::flat_set` have the game's `contains`, `lower_bound`, `size` and `empty`, `flat_map`
  has `insert_or_assign`, and `find`, `contains`, `lower_bound` and `insert_or_assign` take any type that a
  transparent comparator compares with the keys, such as a `std::string_view` with `std::less<void>`
- The game's item and block components and its other document types that mods build, such as entity components and
  goals, biomes, structures and particles, start with the game's default values, so a designated initializer only has to
  name the fields it changes: a durability component without a damage chance wears down like the game's instead of
  never, and friction, light dampening and the food saturation modifier are the game's instead of 0, and a dimension's
  height starts at -64 and spans 384 blocks. Members whose game default is zero start at zero instead of an
  indeterminate value. Goals whose game constructor changes what they inherit, such as the 16-block search range of
  `HarvestFarmBlockGoalDefinition`, the goal radius of 0.5 that every move-to-block goal starts with or
  `OwnerHurtTargetGoalDefinition` only going after targets it can see, have that constructor too, so they are no
  longer aggregates; the members of their bases could not be named in a designated initializer anyway. The target
  goals, such as `HurtByTargetGoalDefinition`, can be destroyed, so mods can build them. The block placer and entity
  placer item components can be built and copied, the entity placer also compared, and the deprecated block trigger
  components, such as `DeprecatedQueuedTickingComponent`, built and copied
- `GameControllerButtonBinding` and `GameControllerTriggerBinding` start with the game's defaults, a button that
  doesn't repeat and isn't exclusive and a trigger that fires halfway, and `Puv::Logger` and
  `cereal::SerializerContext` start as the game's do, so a mod can run the game's document checks with them
- `Bedrock::EnumSet` starts empty and, as in the game, is made from a list (`EnumSet{a, b}`) or a mask; `all()` gives
  the full set
- `LL_LIFETIMEBOUND` marks a parameter that the result or the constructed object refers to, so clang warns when it
  outlives a temporary passed there, and MSVC does under code analysis
- `SharedTypes::Legacy::ExpressionNode` is made from a constant value, as the game's is
- `ItemInstance` can be default-constructed and copy-assigned in mods, and `Bedrock::PubSub::Subscription`
  default-constructed and move-constructed, as the game's inline versions are
- `ChordButtonMapping` can be default-constructed and copy-assigned, so mods add key combinations to the game's input
  mappings and take them out again
- `PlayerJoinWorldContext` can be default-constructed and `ServerSupportedAuthenticationTypes` copied, so a mod can
  join a server from the game's server lists, such as a LAN game, the way the game joins it
- `ServerReadyEvent` follows `ServerStartedEvent` on each server start, once every mod is enabled and before the
  server's first tick, so a listener that a mod adds in `enable` hears it on a dedicated server too, where LeviLamina
  enables mods after `ServerStartedEvent`
- `PacketRegistrar::getOwnedPacket(id)` names what holds a runtime id and the mod that registered it, with the mod's
  version: the packet's `name`, which has no value only when a handler alone holds the id, so a packet registered with
  an empty name still reads as a packet. `OwnedPacket::describe()` puts the holder in the words of LeviLamina's own
  messages, translated: the packet's name followed by the mod and its version, or a packet handler of the mod
- `PacketRegistrar::setOptional(id, optional)` makes a registered packet required or optional later, for a mod that
  learns only after registering it whether the other side needs it; each join checks the packets required by then
- `ServiceLocator<T>::mService()` and `mMutex()` reach a service the game registers and the lock that guards it, for
  services whose locator the game keeps but doesn't give `get()`; take the lock shared while using the service. They
  are open for `ContentLog` only, and for any other service they don't link
- `PuvLoadData::LoadResultWithTiming` names its parse, upgrade and validation times and whether the load succeeded,
  and starts as the game's does, as a successful load that took no time, so a load result a mod makes, such as one a
  hook returns to the game, reads as a load that succeeded. It can be default-constructed and copied

### Changed

- On Windows, instance hooks on functions recorded with `LL_VIRTUAL_THIS_BASE` receive `this` as the whole object, and `origin` passes the base pointer back; `thisFor<T>()` is unaffected, but hooks that offset `this` by hand must stop doing so
- Declared the client game `github.com/LiteLDev/minecraft` 1.26.60 as a dependency of the client build in `lip.toml`
- **Redesigned** the Minecraft headers
- A refused join names each mod the other side lacks with its version, and says whether that side has another version of
  the mod, has it without a version or has the same version that doesn't match; each side names the mods it needs on
  the other in a new optional packet, and the other side answers with its versions of the named mods it has loaded and
  of no others, so neither side tells the other about a mod it wasn't asked about, and a mod that is loaded there but
  registers nothing on that side is named with its version too; a peer without these packets still gets the names. A
  server refuses a client that lacks mods it needs before it sends the client any of the world's resource packs,
  instead of when its player would spawn: a client with LeviLamina as soon as it answers the LeviLamina handshake, any
  other client when it answers the offer of the packs. The server writes each refusal into its log, with the player's
  name and the reason in the server's language
- A packet type or packet handler type that a mod registers through `PacketBase` or `PacketHandlerBase` and that can't
  be registered, because something else holds its runtime id or the packet already has a handler on that side, is
  reported in the log of that mod, naming what holds the id, instead of failing silently
- `TypedStorage` members of container type take brace lists the way the container does: `{1, 2}` gives a vector member
  two elements, and `{5}` gives one element where it gave five
- A `TypedStorage` member refuses to compile where it is used when its type is larger than the game's member it stands
  for, and so does `UntypedStorage::as` with such a type, so a header or a mod that gets a game type wrong fails to
  build instead of writing past the member; `UntypedStorage::as` still takes a type that is only declared where it is
  used, and checks its size where the type is complete
- `WeightedRandomList` holds its items in the game's `std::tuple` of value and weight instead of a `std::pair` and
  starts with no total weight, so `Biome`'s lists of mobs read right; an `erase_if` predicate reads an item with
  `std::get`
- `ServerStartedEvent` and, on a dedicated server, the enabling of mods follow every listener of the game that handles
  the start of the server thread, where they ran inside the script manager's, so a mod's hook on
  `ServerScriptManager::$onServerThreadStarted` now runs entirely before them; work that has to follow the enabling of
  mods belongs in a `ServerReadyEvent` listener
- Reflection reads NBT in place: the members and list elements of a `CompoundTagVariant` or `UniqueTagPtr` are read
  where they are instead of copying every compound, list and string at each level, so a `std::string_view` member reads
  from an NBT source that outlives the read, as from JSON. A field of NBT or JSON is looked up once, and fields that
  `SavedKeys` and `AuthoredKeys` leave at their defaults take them from one default-constructed value per read instead
  of one per field
- A reflection read builds its value, and the defaults of absent fields, where they end up instead of moving them
  there; a key format without state, such as `AuthoredKeys`, formats a type's field names once instead of on every
  read, and keeps them for every later read with that key format, so the key it gives a field must depend on the
  field's name alone, and the check for unknown fields searches the formatted names instead of comparing each field
  with every name. Writing NBT reserves the elements of each list and adds every member and map entry without first
  inserting an empty tag

### Fixed

- Fixed several headers related issues
- `hash_utils::doHash` and `_h` use unsigned bytes for 64-bit FNV-1a regardless of the compiler's `char` mode.
  ASCII hashes are unchanged. Rebuild mods that share non-ASCII event, service or packet IDs together.
  The first half of `mce::UUID::fromStringHash` can also change for non-ASCII text.
- Versioned packet IDs now combine the full 64-bit name hash with the version even on 32-bit targets.
- A mod that fails to load leaves the way an unloaded mod does: the unload callbacks run before its library is freed, so
  the event listeners, packets, services and mod callbacks it registered while loading go with it instead of pointing
  into the freed library. This includes a mod refused for not using the unified memory allocation operator, whose static
  initializers have run by then
- `Bedrock::EnumSet` stores its bits in the smallest unsigned type that holds them, as the game's does, instead of the
  enum's underlying type, and `brstd::bitset` picks that type when none is given, so a set in the game's structs, such
  as `RedstoneProducerComponent`'s connected faces, no longer writes over the member after it, and vectors of sets have
  the game's elements
- `WeightedRandomList::erase_if` takes off the weights of the items it erases; it took off those of the items at the end
  of the list, so erasing a mob from a biome's list left a wrong total weight and the other mobs spawned at the wrong
  odds
- `ll::input` keys bound to a mouse button work: their bindings use the button numbers the game's own mouse bindings
  use, instead of the key code players see in the settings
- `TextToIconMapper::preprocessText` and other functions that take a parameter by value declare the `const` that lets
  mods call and hook them
- `ll::input` keys join only the keyboard layouts: they were also added to the controller layout, where their keyboard
  and mouse codes stand for other buttons, so the Controller settings listed them on buttons such as the right trigger
  or the left stick button, where they conflicted with the game's own controls
- Script object handles (`Scripting::ObjectHandleValue`) have the game's entity traits and plain storages, so
  `LifetimeRegistry`'s registry has the game's layout also where entt's signal mixins are on, as in LeviLamina's own
  build
- `Core::FileStream` and the input and output file streams derived from it are 296 bytes like the game's instead of
  400, so they fit the members that hold them, such as `ProfilerLite`'s log files: their last member also counted the
  virtual `std::ios` base that follows it
- A client that leaves a world answers the next server's LeviLamina handshake again: it used to forget a server only
  when the connection dropped, so after leaving a server on purpose, joining any world whose mods need packets of the
  client, the same server included, was refused as a client without LeviLamina
- Versions that differ only in their pre-release compare by its text instead of the bytes of the string objects
- Pre-release versions compare part by part the way the game compares them: numeric parts by their value, a part too
  long for a number as text, and the first part that differs decides; parts too long for an `int` used to throw
- Unsigned integers with their highest bit set read back from NBT, which keeps them in the signed tag of their width
- `GlobalThreadPauser` lists the threads first and suspends them while it holds the process heap lock, so a paused
  thread can't hold that lock and hang every allocation made during the pause, such as installing hooks
- Components of the game's entities are stored without EnTT's signal mixin, as the game stores them, so adding one
  that an entity doesn't have yet no longer writes past the game's storage, and LeviLamina's registry type has the
  game's size
- Every component of the game's entities that holds data, a game type or a mod's, is removed in place, as the game
  removes components: removing a component or an entity leaves the components of the other entities where they are,
  so a reference to one stays valid while another entity loses its own, and a view of a single component skips the
  removed ones instead of handing them out. A mod's own component types get this when the mod is rebuilt, and keep a
  page size they set with EnTT's `page_size`
- `Bedrock::Threading::PrioritizeSharedOwnership`, the lock that guards the game's service locators, works like the
  game's: a reader comes in while a writer waits instead of waiting for the writer while it holds the lock, which hung
  a thread that took the lock shared a second time and could hang the game's writer; `lock()` and `try_lock()` keep
  the lock until `unlock()`, so readers stay out until then; and `try_lock_shared()` takes the lock shared.
  `PrioritySharedMutex` has `try_lock_shared()` too
- `SharedTypes::CreativeItemCategory` hashes like the game's, so `CreativeItemRegistry`'s map of categories finds
  every category
- `brstd::flat_set` gives iterators, so `begin`, `end` and `find` compile, and `cereal::internal::OverrideState`
  compares with other states and with type ids like the game's, so a member's overriding types can be searched by a
  type's id
- A cascaded unload or reload fails before unloading anything when one of the mods it would unload can't be unloaded,
  instead of unloading the mods that depend on it first
- The settings components (`Settings::ActionComponent` and the rest) have the game's layout, with the 480-byte
  `Settings::Component` base and `NumberComponent`'s members, so a setting read through `Settings::IRegistry::getSetting`
  holds the component it says it holds
- `ChunkKey` is packed like the game's, 12 bytes instead of 16, so containers and members of it have the game's layout
- Screens that close when their player is hurt, such as chests, close on the first hit instead of never closing for the
  rest of a session: the game never sets the cooldown between two such closes, so it started from whatever the memory
  held. Setting `targeted.screenCloseOnHurtFix.enable` to false in the client's config turns the fix off
- The dedicated server's translations include the language files of mods' resource packs, so text the server writes in
  its own language, such as the names in selector results and command output, names mods' content too
- `BidirectionalUnorderedMap::erase`, `eraser` and `erasel` remove both sides of the pair; they used to remove the key
  and then the reverse entry of a default value, leaving the key's own reverse entry behind
- `BlockTypeRegistry::registerBlock` gives the block the registry's shape registry, as the game does, and a block
  registered under a name that is taken replaces the old one instead of being deleted while its reference is returned
- `memory::getVtableIndex` finds the slot of a class's first sixteen virtual functions too; clang-cl encodes their
  offset in a single byte, and only longer offsets were read
- `mc/world/actor/AnimationScriptsDescription.h` and the tag headers that use `UniqueTagPtr`, such as
  `mc/deps/nbt/ListTag.h`, can be included on their own
- A `cereal::SchemaReader` or `cereal::SchemaWriter` a mod builds starts with no serialization traits, as the game's
  do; they were left uninitialized
- `Block::tryGetFromRegistry` with a name and states gives the block with those states; it used to give the default
  state of blocks that are not legacy aliases, and to skip every state of the others
- `DividedPos2d` built from a position divides the position's z for its z instead of its x
- `Actor::isClientSide` is true for the actors of a client's level, like the game's; it used to be true only for actors
  without a level
- `ExpressionNode::evalGeneric` evaluates constant expressions to a float like the game; it used to stop the game
- Indexing a const vector such as `Vec3 const` with `operator[]` compiles
- Changing the damage in `ActorHurtEvent` marks the game's hurt event as modified, so the invulnerability check after it
  uses the new damage; a listener that set a fixed damage used to hurt a mob again during its invulnerability
- Servers publish `ActorHurtEvent`, `PlayerDestroyBlockEvent` and `PlayerPlacedBlockEvent` with scripting on or off,
  including dedicated servers with `enable-script=false`. These events cover actors in server levels only.
  Cancelling `PlayerDestroyBlockEvent` prevents the player from breaking the block.
- The player and level gameplay event variants include crafting, cursor, command, attack and world clock events
  in the same order as their notifications.
- `MutableActorGameplayEvent<CoordinatorResult>` and `ActorGameplayEvent<void>` hold the game's events in the game's
  order, with the taming events they lacked (`BeforeTamingEvent`, `BeforeMountTamingEvent` and `TamingEvent`), so an
  event the game sends through them is visited as the event it is: a taming event and the events after it were read as
  another event or past the end of the variant
- A LeviLamina packet whose content doesn't read is dropped instead of reaching its handler with what was read before
  the error
- `NewType` copies trivially like the game's, so a `NewType` such as `Brightness`, `GameRuleId` or `NewBlockID` passed by
  value to a game function, or received by a hook, carries its value; it used to pass the address of a copy
- `UIItemRenderInfo` can be made from its flags, and a mod that calls a function returning it by value, such as the
  static `InventoryItemRenderer::getItemRenderInfo`, gets the value the game returns
- `SynchedActorData::set` and `SynchedActorDataEntityWrapper::set` set any data item type and mark it for sending, like
  the game's inline templates; they were declared as game functions the game does not export, so calls did not link
- `GameInput::v2::IGameInput` is declared with the game's class key everywhere, so functions that take it name the
  game's symbols
- An `ll::input` key registered without default keys gets an unbound one, as the game's settings pages expect of
  every mapping; they read the first key of an empty list
- `StringHash`, `HashedString` and `ScreenController::_getNameId` hash the bytes of a text as unsigned values like the
  game, so their hashes of text beyond ASCII match the game's; `HashedString` hashes up to the first null character,
  like the game's
- `BlockChangeContext` schedules block ticks by default and takes the current command version, like the game's;
  `LoopingSoundState` names its position, pitch and volume; `IBlockWorldGenAPI` has its default chunk functions, so
  mods can derive from it; and `IFeature::PlacementContext` is an aggregate
- `ILayoutServiceProvider` and `IDlcBatcher` declare their interfaces, so `MinecraftGame` and the other classes that
  derive from them have the game's layout
- `Factory` has the game's map of creators with `create` and `registerFactory`, so `EventResponseFactory` and the block
  component and trait factories have the game's layout
- `Bedrock::type_id` takes the next id from the game's counter the way the game does; it skipped one and handed out the
  id the game took next, so a command parameter type registered by a mod could share its id with one the game
  registered later
- `TypedStorage` moves without exceptions, so vectors of engine structs move their elements when they grow
- `Bedrock::NonOwnerPointer<Base>` can be made from a derived object
- `Bedrock::NonOwnerPointer` orders with `<`, `<=>` and the rest, which didn't compile, and compares with `==` as a
  const object too
- `Experiments::isExperimentEnabled` reads the game's whole table of experiments; the last three were read past the end
  of LeviLamina's shorter copy
- `ClientExitLevelEvent::self()` is the client instance itself: `ClientInstance::onLevelExit` overrides
  `GameCallbacks::onLevelExit`, so the game calls it with its `GameCallbacks` part, which the event handed out as the whole
  client instance
- A server without scripting, such as a dedicated server with `enable-script=false`, enables its mods, publishes
  `ServerStartedEvent` and gives its level to `service::getLevel()`.

## [26.60.14] - 2026-12-07

### Changed

- Bumped bedrock-runtime-data versions

## [26.60.13] - 2026-12-04

### Changed

- Bumped bedrock-runtime-data versions
- Moved sources and headers to `src/<side>/<platform>` and tests to `test/` @OEOTYAN

## [26.60.12] - 2026-11-30

### Changed

- Bumped bedrock-runtime-data to v26.60.5-client.20

## [26.60.11] - 2026-11-30

### Changed

- Bumped bedrock-runtime-data versions

## [26.60.10] - 2026-11-28

### Changed

- Bumped bedrock-runtime-data versions

## [26.60.9] - 2026-11-22

### Changed

- Bumped bedrock-runtime-data versions

## [26.60.8] - 2026-11-17

### Added

- Enhanced `function_traits` @zimuya4153
- Added the member serializer @zimuya4153

### Changed

- Migrated the lip package file from tooth.json to lip.toml (format 4)
- `lip install github.com/LiteLDev/LeviLamina` on the client side now installs the client build (it installed the server build before)
- Removed the variant `client`: the default variant holds the client build, so from this release on install and depend on `github.com/LiteLDev/LeviLamina` on both sides (LeviLauncher resolves `#client` dependencies declared in tooth.json to it)
- Bumped bedrock-runtime-data versions

### Fixed

- Fixed the Bedrock::Application::ThreadOwner @zimuya4153
- Fixed the coroutine test @zimuya4153
- Fixed an issue where spear attacks did not trigger the player attack event (#1872) @zimuya4153

## [26.60.7] - 2026-11-12

### Changed

- Bumped bedrock-runtime-data versions

## [26.60.6] - 2026-11-10

### Changed

- Bumped bedrock-runtime-data versions

## [26.60.5] - 2026-11-08

### Changed

- Bumped bedrock-runtime-data versions

### Fixed

- Fixed the issue where the service automatically unregisters and update the documentation @zimuya4153
- Fixed constructor of SerializedSkinRef
- Fixed ServerInstance lifecycle on client, broken lifecycle will cause crash

## [26.60.4] - 2026-11-07

### Changed

- Bumped bedrock-runtime-data versions

### Fixed

- Fixed client crashes on exit [#1869]

## [26.60.3] - 2026-11-06

### Changed

- Bumped bedrock-runtime-data versions

### Fixed

- Fixed DBStorage related log blocking @zimuya4153

## [26.60.2] - 2026-11-05

### Changed

- The server checks the packets a client handles before creating its player instead of holding back StartGame, so a client lacking required packets is disconnected before `PlayerConnectEvent`
- Bumped bedrock-runtime-data versions

### Fixed

- Fixed a player joining near other players never loading some chunks, not seeing those players and being unable to move when client-side chunk generation is on [#1868]
- Fixed size of ResourcePointer [#1867]

## [26.60.1] - 2026-11-05

### Changed

- Bumped bedrock-runtime-data versions

### Removed

- Removed `targeted.netherNetPatch.singlePort` in configuration file, because on 26.60.6 server, NetherNet use single udp port in server.properties by default.
- Removed `targeted.netherNetPatch.serverIP` in configuration file, because users can configure server's public address by `server-udp-ports=IP:public port:local port`(e.g. `server-udp-ports=12.19.20.18:19489:19489`) in server.properties

## [26.60.0] - 2026-11-03

### Added

- Packets can declare a compile-time `CustomPacketId` instead of relying on their type name, and a `PacketVersion`
- `Packet::canSendTo` and `Packet::canSendToServer` tell whether the other side handles an optional packet
- `PacketBase<T>::canSendTo` / `canSendToServer` are static, and `Packet` has overloads taking a `PacketRuntimeId`, so the check needs no packet instance; `getPacketRuntimeId<T>` gives the runtime id of a packet type
- Packets declare the side that handles them with `Side`, and are required unless they declare `Optional`; a client or server lacking a required packet is disconnected during login with a message listing it
- `PacketRegistrar` can unregister packets and handlers at runtime, and drops those of a mod when it is unloaded
- Added `ll::coro::ConditionVariable`, supporting multiple waiters, predicates, timeouts and `notifyOne` / `notifyAll`
- Added `ll::data::IntrusiveList`
- Implemented `Bedrock::Threading::InstancedThreadLocal` and `InstancedThreadLocalValue`

### Changed

- Adapted to Minecaft 26.60.5(client) and 26.60.6(server)
- Packet handlers receive the `PacketSide` they are called on, as a new parameter before the packet

### Removed

- `ll/api/network/packet/runtime/RuntimePacket.h` is internal now; send and handle packets through `ll::network::Packet`
- Removed `ll::coro::InterruptableSleep`, use `ll::coro::ConditionVariable` instead

## [26.51.9] - 2026-10-27

### Added

- Added the values method to the associative_adapter @zimuya4153

### Changed

- Bumped bedrock-runtime-data versions

### Fixed

- Fixed `CommandPosition::getBlockPos` implementation @OEOTYAN
- Fixed build with LL_I18N_COLLECT_STRINGS enabled @zimuya4153

## [26.51.8] - 2026-10-24

### Changed

- Enhanced reflection @zimuya4153
- Enhanced function_traits @zimuya4153
- Point the translation link at Crowdin @futrime

### Fixed

- Fixed non-HAS_CXX23 compilation @zimuya4153
- Fixed IAsyncGetResult @killcerr

## [26.51.7] - 2026-10-12

### Added

- Filled `Util::NameIdStore`
- Added `std::hash<DimensionIdType>` and `std::hash<BiomeIdType>`

### Changed

- Bumped bedrock-runtime-data versions
- Bumped PreLoader to 1.16.5
- Rewrited the reflection (#1842) @zimuya4153 @OEOTYAN
- `reflection::Dispatcher` now requires its listener to be movable, and moves it when a dispatcher is handed over instead of quietly rebuilding a fresh one
- Removed the `ll::io::Pipe`

### Fixed

- Fixed `/tpdim` landing on the wrong coordinates when the target dimension is not the overworld
- Fixed preserve input line and abnormal character output @zimuya4153
- Fixed entt page size @kuangby
- Corrected RuntimePacket owned packet accessor name @OEOTYAN

## [26.51.6] - 2026-09-29

### Changed

- Bumped bedrock-runtime-data versions

### Fixed

- Let the memory operators accept a null pointer (#1841)

## [26.51.5] - 2026-09-22

### Fixed

- Fixed wrong bedrock-runtime-data versions in tooth.json

## [26.51.4] - 2026-09-21

### Added

- Added NetherNetPatch
  Now LeviLamina servers use single port on NetherNet by default
  And you can also configure stun servers in configuration file
  This feature can be configured at `plugins/LeviLamina/config/Config.json`

  ```jsonc
  "netherNetPatch": {
    "enable": true,
    "singlePort": true, // Use single port instead of opening new port for each player.
    "serverIP": "", // The server's public IP address, this could also be configured by SERVER_IP environmental variable. For hosting, you can also configure server port by SERVER_PORT environmental variable. In most cases, there's no need to configure this.
    "stunServers": [ // Custom stun servers, so a server behind NAT can tell clients its public address.
        "stun:stun.l.google.com:19302",
        "stun:stun.miwifi.com:3478"
    ]
  }
  ```

### Changed

- Bumped bedrock-runtime-data versions

### Fixed

- Synced `std::hash<ActorUniqueID>` with latest Minecraft

## [26.51.3] - 2026-09-20

### Added

- Added NetherNet support for `NetworkIdentifier::getIPAndPort`

## [26.51.2] - 2026-09-20

### Added

- Added log file rotation, configurable under `logRotate` in `Config.json`: `logs/latest.log` is now
  rotated by size and by date, archives are gzip compressed except for the newest few, and old
  archives are removed by count, age and total size @OEOTYAN
- Added `ll::io::ConsoleSink` and `ll::io::RotatePolicy`, along with `getDefaultFileSink` and
  `makeDefaultSinks` in `ll/api/io/DefaultSinks.h` @OEOTYAN
- Added `ll/api/utils/CompressUtils.h`: `Compressor` and `Decompressor` for streaming, plus
  `compress`, `decompress`, `compressFile` and `decompressFile` for one-shot use. Supports gzip,
  zlib framing @OEOTYAN
- Complated `ResourcePointer`, `ClientResourcePointer`, `ServerResourcePointer`, and `ResourceBlock` @qiuzhizhe

### Changed

- `ll::io::FileSink` now takes a `RotatePolicy` in place of its open mode, defaulting to no rotation,
  writes in binary mode so its size accounting matches the bytes on disk, and applies its flush level
  to the file @OEOTYAN
- `logs/latest.log` is no longer appended to across restarts; each run archives the previous file @OEOTYAN
- Bumped bedrock-runtime-data versions

### Removed

- Removed `ll::io::DefaultSink`, which mixed console and file output into one sink and left
  `setFormatter` and `setFlushLevel` without effect on the log file. Use `ConsoleSink` together with
  `getDefaultFileSink`, or `makeDefaultSinks` for both

### Fixed

- Fixed the duplicate-instance prompt spinning forever when stdin is closed or redirected, as it is
  under a service wrapper or CI: `getchar` returned EOF, which matched none of the answers, so the
  question was re-asked as fast as the log could be written @OEOTYAN
- Fixed the crash report upload failing on envelopes that do not compress: its gzip buffer was sized
  at the input length, which a deflate stream can exceed. It now shares the compression utilities
  rather than carrying its own copy @OEOTYAN
- Regenerated Windows headers with verified parameter projections @Lovelylavender4
- Solved the compatibility issue between sapi and simulatedPlayer @kuangby

## [26.51.1] - 2026-09-19

### Added

- Added functions needed by [LeviStone](https://github.com/LiteLDev/LeviStone)

### Changed

- Bumped bedrock-runtime-data versions

## [26.51.0] - 2026-09-18

### Changed

- Adapted to Minecraft 26.51.1
- Removed ProtocolCompatibility because it is unneeded
- Bumped entt to v4.0.0

## [26.40.6] - 2026-09-18

### Added

- Keep input line visible during console output @zimuya4153

### Fixed

- Added const mark for VariantParameterList's operator
- Fixed missing include in ServerInfo.h @zimuya4153

## [26.40.5] - 2026-09-17

### Added

- Readded ServerInstanceDestructor and ClientInstanceDestructor @kuangby
- Implemented `BlockDescriptor::anyMatch`
- Added conversation operator of VariantParameterListConst for VariantParameterList
- Added missing destructor hooks for some services
- Added constructor for `AddPlayerPacket` and `SetScorePacket`
- Added constructor for `PlayerListPacketPayload::AddEntry`
- Filled `MPMCQueue` and `BackgroundTask`

  #### Camera & Matrix
- Implemented `mce::Camera::getProjectionMatrix`
- Implemented `MatrixStack::getTop`
- Implemented `MatrixStack::top`

  #### Actor
- Implemented `Actor::getEquippedSlot`

  #### Threading & Task System
- Implemented `BackgroundTaskBase::isOrphaned`
- Implemented `BackgroundWorker::getLocal`
- Implemented `TaskGroup::getCurrentTaskGroup`
- Implemented `Bedrock::Threading::SharedAsync`
- Implemented `Bedrock::Threading::Async`

  #### Content & Resources
- Implemented `std::hash<ContentIdentity>`
- Implemented `ContentIdentity::operator==`
- Implemented `PackInstance::getResource`
- Implemented `PacksInfoData::collectKeys`

  #### Networking & Serialization
- Implemented `ReadOnlyBinaryStream::ensureReadCompleted`
- Implemented `SaveContextFactory::createNetworkSaveContext`
- Implemented `ClientLevel::addSubChunkPacketHandler`
- Implemented `ClientNetworkHandler::_respondBlobCacheStatusForSubChunk`
- Implemented `ClientNetworkHandler::_handleSubChunkData`

  #### Dimensions & Chunks
- Implemented `Dimension::getHeightInSubchunks`
- Implemented `LevelChunk::serializeBiomes`
- Implemented `LevelChunk::deserializeBorderBlocks`
- Implemented `SubChunk::isUniform`
- Implemented `ChunkSource::getAvailableChunk`

  #### Block System
- Implemented `BlockDefinitionGroup::registerDataDrivenBlock`
- Implemented `BlockDefinitionGroup::initializeBlocks`
- Implemented `BlockDefinitionGroup::initBlockTypeFromDefinition`
- Implemented `BlockType::forEachBlockPermutation`
- Implemented `BlockPalette::initFromBlockDefinitions`
- Implemented `Block::cacheComponentData`
- Implemented `Block::_getBlockOcclusionType`

  #### Block Components
- Implemented `BlockComponentStorage::ComponentInstance`
- Implemented `BlockComponentStorage::_addStatefulComponent`
- Implemented `BlockComponentStorage::_findComponentTyped`
- Implemented `BlockComponentGroupDescription::getComponentDescription`
- Implemented `BlockComponentStorageFinalizer::finalizeComponentData`
- Implemented `BlockTypeComponentStorageFinalizer::finalizeComponentData`

  #### Animation
- Implemented `HardcodedAnimationSystem::computeMovementThisTick`

  #### UI
- Implemented `ScreenController::registerButtonPressedHandler`

### Changed

- Bumped bedrock-runtime-data version to 26.40.5-client.9 and 26.40.8-server.9

### Fixed

- Fixed `Mob::getItemSlot`
- Fixed `RuntimeSerializationLookup` type
- Added missing virtual function for `SubChunkStorage` and `SubChunkStoragePaletted`

## [26.40.4] - 2026-09-14

### Fixed

- Removed redundant extend for EventCoordinatorPimpl

## [26.40.3] - 2026-09-14

### Fixed

- Moved absl::hash_internal::Hash definition to avoid namespace redefinition
- Removed redundant filler which breaks the class size for BlockDescriptor

## [26.40.2] - 2026-09-13

### Added

- Implemented Material::operator==
- Implemented EventCoordinator and EventCoordinatorPimpl::_processEvent
- Implemented BlockEventPublishingExecutor and BlockEventExecutor
- Added constructor for BlockEvents::BlockEventBase and BlockRedstoneUpdateEvent

### Changed

- Bumped bedrock-runtime-data version

## [26.40.1] - 2026-09-12

### Added

- Added getMaterial method to Block [#1835] @yangyangzhong82
- Added getPosition and getType methods to BlockActor [#1836] @yangyangzhong82
- Restored some inlined methods [#1837] @LordBombardir

### Changed

- Bumped bedrock-runtime-data version

### Fixed

- Restore the server advertisement when BDS leaves it unset

## [26.40.0] - 2026-09-08

### Added

- Added protocol compatibility for 2168-2169 @Milvona

### Changed

- Adapted to Minecraft 26.40.5 & 26.40.8 @ShrBox @Lovelylavender4 @KawaiiNahida

### Fixed

- Fixed PlayerJumpEvent serialize

## [26.32.2] - 2026-09-07

### Changed

- Bumped bedrock-runtime-data version

## [26.32.1] - 2026-09-06

### Fixed

- Fixed lip installaion

## [26.32.0] - 2026-09-06

### Added

- Added ll::Stacktrace::fromThread @zimuya4153
- Added ll::Stacktrace::fromThreadId @zimuya4153
- Implemented a bunch of inlined but useful functions @ShrBox

### Changed

- Adapted to Minecraft 26.32.2 @OEOTYAN @ShrBox @Lovelylavender4 @KawaiiNahida
- Allowed non-finite numeric values for DDUI @OEOTYAN
- Optimized the `ll::Stacktrace` @zimuya4153
- Fixed logger output level @zimuya4153
- Removed `ll::symbol::Symbol::fromAddress` because it has long been deprecated
- Disabled mimalloc on client because it crashes

### Fixed

- Fixed RuntimePacket issue @zimuya4153
- Fixed SAPI event template @zimuya4153

## [26.20.7] - 2026-08-01

### Added

- LeviLamina client's default language now follows the client's language
- Added CoroTask::via executor switching @OEOTYAN
- feat: Implement DDUI with session architecture and enhanced safety features [#1824] @OEOTYAN @LordBombardir

### Changed

- Bumped bedrock-rumtime-data to v26.20.5-server.7 and v26.20.4-client.7
- Replaced ATL smart pointers in FontUtils @OEOTYAN

### Fixed

- Fixed DisableAllMods on client

## [26.20.6] - 2026-07-29

### Added

- Added semantic version ranges and mod load planning @OEOTYAN
- Added batched writes to KeyValueDB @OEOTYAN
- Added constructor for SubChunkPacket::SubChunkPacketData
- Added constructor for MobEquipmentPacket
- Added `BinaryStream::write(char const* origin, uint64 num)`

### Changed

- Reverted modification for Player::getLocaleCode
- Supported named arguments in I18nStringError @zimuya4153

### Fixed

- Fixed KeyValueDB::empty() [#1822]
- Initialize mSerializationMode for some packets's constructor

## [26.20.5] - 2026-07-27

### Fixed

- Fixed security shutdown @zimuya4153
- Fixed hash of ActorUniqueID
- Fixed TypeWrapper.h

## [26.20.4] - 2026-07-14

### Changed

- Bumped bedrock-runtime-data to v26.20.5-server.6 and v26.20.4-client.6

## [26.20.3] - 2026-07-13

### Added

- Implemented SemVersionBase operator @ShrBox
- Completed `ServerResourcePointer`, `ResourcePointer` class @Qiuzhizhe
- Supported multi-version API registration for the same service @zimuya4153
- Added ScopedValue for temporary value restoration @OEOTYAN

### Changed

- Bumped bedrock-runtime-data to v26.20.5-server.5 and v26.20.4-client.5

### Fixed

- Fixed some issues related to nbt @zimuya4153
- Use a duplicated process handle for DbgHelp sessions @OEOTYAN
- Preserve GameTest provenance for simulated player creation @OEOTYAN
- Enable chunk loading for simulated players @OEOTYAN
- Fixed `DataItem::setData` @zimuya4153

## [26.20.2] - 2026-07-07

### Fixed

- Fixed network protocol version [#1815]

## [26.20.1] - 2026-07-04

### Fixed

- Fixed Bedrock Dedicated Server version in tooth.json

## [26.20.0] - 2026-07-04

### Changed

- Adapted to 26.20.4(client) and 26.20.5(server) @OEOTYAN @ShrBox
- Use DbgHelp for Windows stacktrace symbols @OEOTYAN
- Switched compiler to clang-cl
- Use mimalloc on client

### Fixed

- Fixed `DefaultSink::flush` @zimuya4153
- Added calling convention macros @OEOTYAN

## [26.10.14] - 2026-06-07

### Added

- Added implementation for `DenseEnumMap` (#1810) @Qiuzhizhe

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.17 and v26.10.4-client.17

## [26.10.13] - 2026-06-04

### Added

- Implemented `BlockDataFetchResult, ChunkVolume::SubVolumeViewOf, ChunkVolume::VolumeOf, ISubChunkStoragePaletted, AppendOnlyAtomicLookupTable, and SubChunkStoragePaletted`
- Updated `SubChunkStorage` to 26.10.4

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.16 and v26.10.4-client.16

## [26.10.12] - 2026-06-04

### Added

- Enhanced the `ll::traits::function_traits` @zimuya4153
- Added constructor for `HumanoidArmorItem`

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.15 and v26.10.4-client.15

## [26.10.11] - 2026-05-09

### Added

- Added the console output event @zimuya4153

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.14 and v26.10.4-client.14

## [26.10.10] - 2026-05-03

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.13 and v26.10.4-client.13
- Removed constexpr from makeI18nStringError @OEOTYAN

### Fixed

- Disable overload factory and clear alloc on mod unload @OEOTYAN

## [26.10.9] - 2026-04-22

### Fixed

- Fixed the ambiguity in function calls(`Block::tryGetFromRegistry` and `BlockType::tryGetFromRegistry`) @zimuya4153
- Fixed KeyInputEvent [#1807] @dreamguaxiang

## [26.10.8] - 2026-04-18

### Added

- Enhanced i18n support and error handling across modules, finish [#1806] @OEOTYAN
- Added mayPrintCommandError function for improved error handling in command execution @OEOTYAN

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.12 and v26.10.4-client.12
- Updated Error message handling and parameter types for better clarity @OEOTYAN
- Updated nbt at() method @OEOTYAN

### Fixed

- Fixed `ll::getWorldDataRoot()` and `ll::getWorldConfigRoot()` crash @OEOTYAN
- Fixed missing include in TypeTraits.h @zimuya4153

## [26.10.7] - 2026-04-13

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.11 and v26.10.4-client.11

### Fixed

- Corrected block placing trigger and add BlockPos tests @OEOTYAN

## [26.10.6] - 2026-04-12

### Added

- Added code coverage test @OEOTYAN

### Changed

- Synced MCPE-228407 fix to client @ShrBox
- Bumped bedrock-runtime-data to v26.10.4-server.10 and v26.10.4-client.10

### Fixed

- Fixed Generator ElementsOf @OEOTYAN

## [26.10.5] - 2026-04-11

### Added

- Added ElementsOf for Generator @OEOTYAN
- Use gtest @OEOTYAN
- Added command execution helpers and gtest coverage @OEOTYAN

### Fixed

- Modified FileReference, Identifier, and Reference's template parameter to int because of the MC header @ShrBox

## [26.10.4] - 2026-04-10

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.8 and v26.10.4-client.8

### Fixed

- Fixed virtual function matching @OEOTYAN

## [26.10.3] - 2026-04-09

### Added

- Added constructor for `VillageFeature` on server @ShrBox
- Added constructor for `PoolElementStructurePiece` @ShrBox
- Implemented `FileReference`, `Identifier`, and `Reference` in `mc/deps/shared_types/util/` @ShrBox
- Added removable mod lifecycle callbacks @OEOTYAN
- Added `AABB::shrink(Vec3 const& offset)` @zimuya415

### Changed

- Updated `DefaultEntitySystemsCollection` to 26.0 @ShrBox
- Bumped bedrock-runtime-data to v26.10.4-server.7 and v26.10.4-client.7
- Updated Minecraft headers

### Fixed

- Fixed the `uncachedResolve` method crash @zimuya415

## [26.10.2] - 2026-04-08

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.5 and v26.10.4-client.5
- Updated Minecraft headers

### Fixed

- Fixed Minecraft version in statistics

## [26.10.1] - 2026-04-07

### Changed

- Bumped bedrock-runtime-data to v26.10.4-server.3 and v26.10.4-client.3

## [26.10.0] - 2026-04-07

### Added

- Added commonly used utility functions @zimuya4153
- Added symbol cache @zimuya4153
- Added default constructors for `ActorDamageSource` and `RedactableString` @ShrBox
- Added `CommandRegistrar` instance getter shortcuts @OEOTYAN

### Changed

- Adapted to `26.10` @ShrBox @OEOTYAN @Lovelylavender4 @Esczvefs
- Moved built-in command registration to events and realigned its lifecycle @Esczvefs
- Modified client enable/disable timing [#1785] @ShrBox

### Fixed

- Fixed `ActorHurtEvent` [#1747] @ShrBox
- Synced and optimized the MCPE-228407 workaround @ShrBox
- Fixed `ll::getGameVersion()` and game version display @ShrBox @OEOTYAN
- Fixed client-side coroutines [#1791] @zimuya4153

## [1.9.9] - 2026-04-02

### Added

- Added modify method to RuntimeOverload @OEOTYAN

### Changed

- Removed undefined unimplemented for ResourceDropsContext @zimuya4153
- Bumped bedrock-runtime-data to v1.21.132-server.10 & v1.21.132-client.11
- Updated Minecraft headers

### Fixed

- Fixed an issue where compiling failed after including certain header files due to legacy header files @Lovelylavender4

## [1.9.8] - 2026-03-09

### Changed

- Bumped bedrock-runtime-data to v1.21.132-server.9
- Bumped bedrock-runtime-data to v1.21.132-client.10
- Updated Minecraft headers

## [1.9.7] - 2026-02-27

### Added

- Added a constructor to PlayerShootArrowEvent @Lovelylavender4
- Added a constructor to ActorUseItemEvent @Lovelylavender4

### Fixed

- Fixed `NetworkIdentifier::getIPAndPort()` [#1789] @ShrBox
- Fixed WeakPtr and SharedPtr [#1792] @OneFeiFan

## [1.9.6] - 2026-02-25

### Added

- Added loading of packages from the corresponding directory under the server-side mods @Lovelylavender4

### Changed

- Bumped bedrock-runtime-data to v1.21.132-server.8
- Bumped bedrock-runtime-data to v1.21.132-client.9
- Updated Minecraft headers
- Adjusted compiler macro and name prefix handling @OEOTYAN
- Bumped gsl to v4.2.0

### Fixed

- Avoided null dereference in MolangVariable copy @OEOTYAN
- Work around MCPE-228407 crash caused by Mojang's RakNet modifications @wu-vincent
  Mojang's modified RakNet adds handlers for packet types 0x86-0x8A that don't exist in upstream RakNet. The 0x86
  handler reads a SystemAddress without validating packet length, allowing a crafted undersized packet to trigger a
  buffer over-read and crash the server. Drop these malformed packets before they reach the vulnerable code path.

## [1.9.5] - 2026-02-07

### Changed

- Bumped bedrock-runtime-data to v1.21.132-server.7
- Bumped bedrock-runtime-data to v1.21.132-client.8
- Updated Minecraft headers

### Fixed

- Fixed ChunkGeneratorStructureState.h
- Added missing export for some functions

## [1.9.4] - 2026-02-03

### Fixed

- Fixed a vulnerability of SubChunkRequestPacket

## [1.9.3] - 2026-02-03

### Changed

- Bumped bedrock-runtime-data to v1.21.132-server.5
- Bumped bedrock-runtime-data to v1.21.132-client.6
- Updated Minecraft headers

### Fixed

- Fixed a crash of Certificate::validate(Mojang's issue)

## [1.9.2] - 2026-01-26

### Changed

- Bumped bedrock-runtime-data to v1.21.132-server.3
- Bumped bedrock-runtime-data to v1.21.132-client.4
- Removed server/client only constructor and operator in headers

## [1.9.1] - 2026-01-25

### Fixed

- Fixed protocol version
- Removed client only `operator!=` in `mce::UUID`
- Fixed getResourcePackRepository

## [1.9.0] - 2026-01-25

### Added

- Added client support @OEOTYAN @dreamguxiang @ShrBox
- Added MouseInputEvent @dreamguxiang
- Added KeyInputEvent @dreamguxiang
- Added custom shortcut key support @dreamguxiang @OEOTYAN
- Added `mce::Color::toARGB` @Lovelylavender4
- Added packs support for mods @dreamguxiang
- Added `ll::isClient` @ShrBox
- Added `ll::service::getDBStorage` @ShrBox
- Added `Mod::getWorldDataDir, Mod::getWorldConfigDir, ll::getWorldPath, ll::getWorldDataRoot, ll::getWorldConfigRoot`
  @ShrBox
- Added ClientExitLevelEvent @ShrBox
- Added ClientStartJoinLevelEvent @ShrBox
- Added ClientCancelJoinLevelEvent @ShrBox
- Added ClientJoinLevelEvent @ShrBox
- Removed `Player::getCertificate`
- Added custom packet @dreamguxiang @OEOTYAN

### Changed

- Supported Minecraft 1.21.132.1 and Bedrock Dedicated Server 1.21.132.3 @OEOTYAN @ShrBox @dreamguxiang
- Bumped PreLoader to v1.15.7
- Bumped bedrock-runtime-data to v1.21.132-server.2
- Bumped bedrock-runtime-data to v1.21.132-client.3
- Bumped levilamina-loc to 1.6.*

## [1.8.0-rc.2] - 2026-01-17

### Changed

- Bumped bedrock-runtime-data to v1.21.124-server.5
- Bumped bedrock-runtime-data to v1.21.124-client.3
- Updated headers

### Fixed

- Removed ThreadOwnerBehavior [#1776] to fix compilation errors

## [1.8.0-rc.1] - 2026-01-16

### Added

- Added client support @OEOTYAN @dreamguxiang @ShrBox
- Added MouseInputEvent @dreamguxiang
- Added KeyInputEvent @dreamguxiang
- Added custom shortcut key support @dreamguxiang @OEOTYAN
- Added `mce::Color::toARGB` @Lovelylavender4
- Added packs support for mods @dreamguxiang
- Added `ll::isClient` @ShrBox
- Added `ll::service::getDBStorage` @ShrBox
- Added `Mod::getWorldDataDir, Mod::getWorldConfigDir, ll::getWorldPath, ll::getWorldDataRoot, ll::getWorldConfigRoot`
  @ShrBox
- Added ClientExitLevelEvent @ShrBox
- Added ClientStartJoinLevelEvent @ShrBox
- Added ClientCancelJoinLevelEvent @ShrBox
- Added ClientJoinLevelEvent @ShrBox

### Changed

- Bumped PreLoader to v1.15.7
- Bumped bedrock-runtime-data to v1.21.124-server.4
- Bumped bedrock-runtime-data to v1.21.124-client.2
- Bumped levilamina-loc to 1.6.*

### Fixed

- Fixed the error when the template parameter of BlockType::getState is an enum class @Lovelylavender4

## [1.7.7] - 2025-12-03

### Changed

- Improved VulnerabilityFixes to fix [LegacyScriptEngine#336](https://github.com/LiteLDev/LegacyScriptEngine/issues/336)
- Bumped bedrock-runtime-data to v1.21.124-server.2

## [1.7.6] - 2025-11-25

### Changed

- Generated new packet declare @OEOTYAN
- Bumped bedrock-runtime-data to v1.21.124-server.1
- Updated header to 1.21.124.2

## [1.7.5] - 2025-11-19

### Added

- Enable packet rate limiting by default to prevent packet flooding. @wu-vincent
- Enable RakNet's connection frequency limiting. @wu-vincent

### Changed

- Bumped bedrock-runtime-data to v1.21.120-server.7

### Fixed

- Patched a vulnerability that allows malicious clients to continue sending packets after the connection is closed.
  @wu-vincent

## [1.7.4] - 2025-11-18

### Changed

- Bumped PreLoader to v1.15.6
- Bumped bedrock-runtime-data to v1.21.120-server.6

### Fixed

- Patched a vulnerability where a crafted `LoginPacket` with an excessively long certificate chain could crash the
  server. @wu-vincent
- Patched a vulnerability where a malformed `InventoryTransactionPacket` could freeze the server. @wu-vincent

## [1.7.3] - 2025-11-09

### Changed

- Bumped bedrock-runtime-data to v1.21.120-server.4

### Fixed

- Fixed some header files missing closing brackets errors @Lovelylavender4
- Fixed the warning that the keyword 'template' should appear before the dependency template name @Lovelylavender4

## [1.7.1] - 2025-11-06

### Added

- Added constructor for BlockRandomTickEvent @Lovelylavender4

### Changed

- Bumped bedrock-runtime-data to v1.21.120-server.3

### Fixed

- Fixed BlockStateVariant.h
- Fixed the length issue of motd modify @zimuya4153
- Enhanced NonOwnerPointer constructor overloads for better type conversion @OEOTYAN
- Fixed DerivedDimensionArguments

## [1.7.0] - 2025-11-04

### Changed

- Adapted to Minecraft 1.21.120.4 @Lovelylavender4 @ShrBox

### Fixed

- Fixed the issue where `UniqueTagPtr::emplace` lacked a return value @Lovelylavender4
- Updated svtobool to accept with 5 characters @OEOTYAN
- Fixed actor::traceRay [#1759] @8848yyds

## [1.6.2] - 2025-10-15

### Fixed

- Fixed getResourcePackRepository is nullptr @ShrBox

## [1.6.1] - 2025-10-14

### Added

- Added move constructors for std::u8string and std::string in Path class @OEOTYAN
- Implemented WeightedRandomList @OEOTYAN
- Updated TypeWrapper.h [#1750] @LordBombardir

### Changed

- Bumped bedrock-runtime-data to v1.21.111-server.3
- Updated headers

## [1.6.0] - 2025-10-04

### Added

- Enhanced SimulatedPlayer functionality with movement and interaction methods @OEOTYAN

### Changed

- Adapted to Minecraft 1.21.111.1 @OEOTYAN @ShrBox @Dofes

### Fixed

- Use float literals for velocity in simulateStopMoving @OEOTYAN
- Fixed optionalDependencies [#1672] @OEOTYAN
- Enhanced loadMod to handle dependencies and optionalDependencies, fixed [#1728] @OEOTYAN

## [1.5.2] - 2025-09-26

### Added

- Implemented hash function for ChunkBlockPos @OEOTYAN

### Changed

- Updated Block and BlockType registry methods to use HashedString @OEOTYAN

### Fixed

- Fixed ActorHurtEvent temporarily [#1747] @ShrBox

## [1.5.1] - 2025-09-23

### Fixed

- Fixed TransferPacket.h @ShrBox
- Added missing constructor for SetTitlePacket and PlaySoundPacket.h @ShrBox

## [1.5.0] - 2025-09-23

### Added

- Added the getLocaleCode method to CommandOrigin [#1739] @zimuya4153
- Added some ChunkBlockPos api @OEOTYAN

### Changed

- Adapted to Minecraft 1.21.102.1 @OEOTYAN @ShrBox

## [1.4.4] - 2025-08-27

### Added

- Added display of extra mod info for mod manage command [#1722] @zimuya4153

### Changed

- Updated StringHash implementation and improve hasCategory logic @OEOTYAN
- Bumped bedrock-runtime-data to v1.21.93-server.6
- Updated headers

### Fixed

- Fallback to fwrite when stdout not a console @OEOTYAN

## [1.4.3] - 2025-08-07

### Added

- Added data and size function for ll::FixedString (#1720) @killcerr

### Changed

- Bumped bedrock-runtime-data to v1.21.93-server.5
- Updated headers
- Use CommandPermissionLevel in Player::isOperator @ShrBox

### Fixed

- Fixed the simulated player using Player::getRealName (#1716) @zimuya4153

## [1.4.2] - 2025-07-23

### Added

- Completed MutableServerNetworkGameplayEvent [#1706]

### Changed

- Bumped bedrock-runtime-data to v1.21.93-server.4
- Updated headers

## [1.4.1] - 2025-07-15

### Changed

- Adapted to Minecraft 1.21.93.1 @OEOTYAN @ShrBox @xiaoqch

## [1.3.4] - 2025-07-13

### Added

- Added explicit keyword to mce::UUID constructors @xiaoqch
- Added assignment operators for WeakEntityRef @xiaoqch

### Changed

- Bumped bedrock-runtime-data to v1.21.80-server.8
- Updated headers

### Fixed

- Corrected reference types to avoid unnecessary copies @xiaoqch
- Player::setAbility no longer resets AdventureSettings [#1684] @xiaoqch

## [1.3.3] - 2025-06-30

### Changed

- Bumped bedrock-runtime-data to v1.21.80-server.7
- Updated headers

## [1.3.2] - 2025-06-23

### Changed

- Bumped bedrock-runtime-data to v1.21.80-server.6
- Updated headers
- Replaced buildir with builddir to be compatible with xmake 3.0.0

## [1.3.1] - 2025-06-12

### Added

- Added hash and operator== for PackIdVersion @ShrBox
- Completed SemVersionBase @ShrBox

### Fixed

- Added missing <expected> include @xiaoqch

## [1.3.0] - 2025-06-11

### Added

- Added new hash combiner & fix [#1673] @OEOTYAN
- Added early return to event publish, resolve [#1668] @OEOTYAN
- Added enum flags reflection, resolve [#1669] @OEOTYAN
- Added hookEx and hookOptions (#1676) @ShrBox

### Changed

- Updated to Minecraft 1.21.80.3 @OYOTYAN @ShrBox @xiaoqch
- Removed unused hook @xiaoqch

### Fixed

- Added new mc color format code convertion, fix [#1671] @OEOTYAN
- Fixed [#1670] @OEOTYAN
- Fixed Logger @xiaoqch
- Fixed CommandParameterData @xiaoqch
- Fixed StdMemoryAllocator @xiaoqch
- Include <expected> only when C++23 is supported @xiaoqch

## [1.2.1] - 2025-06-05

### Changed

- Updated headers

## [1.2.0] - 2025-05-31

### Added

- Completed IAsyncResult @Dofes
- Completed NetworkedItemComponent @Dofes

### Changed

- Removed unnecessary [[nodiscard]] attributes from HashedString assignment operators @xiaoqch
- Removed constructor for ChunkPos @ShrBox
- Removed constructor prevention for FullPlayerInventoryWrapper @RimuruChan
- Update headers @RimuruChan

### Fixed

- Fixed the performance issue in 1.2.0-rc.2
- Corrected type check in ll::Expected::isA method @xiaoqch
- Fixed ll::concepts::TupleLike for zero-size tuple @xiaoqch
- Fixed NetworkItemStackDescriptor align @Dofes
- Improved ActorHurtEvent [#1664] @ShrBox

## [1.2.0-rc.2] - 2025-05-20

### Added

- Added more MCAPI functions and member variables (@RimuruChan)
- Added tranparent register saver for hooking in PreLoader (Fixed ABI broken due to Ob3 optimize)
- Added `Actor::getVelocity` (@xiaoqch)
- Added static functions `Form::sendRawTo` and `Form::sendRawUpdate` (@xiaoqch)
- Added `CustomForm::getFormData` (@xiaoqch)
- Added constructor for `ServerSettingsResponsePacket` (@xiaoqch)
- Added form update methods: `ModalForm::sendUpdate`, `SimpleForm::sendUpdate` and `CustomForm::sendUpdate` (@xiaoqch)
- Added more constructors to `NewType` (@OEOTYAN)
- Added default constructor for `LevelSoundEventPacket` (@RimuruChan)
- Added form update guide documentation (@xiaoqch)

### Changed

- Updated protocol version (@ShrBox)
- Refactored CustomForm Elements (@xiaoqch)
- Bumped Bedrock data version (@RimuruChan)
- Improved config syntax (@OEOTYAN)
- CI now includes version in release package names (@RimuruChan)

### Fixed

- Fixed hashing for `PlayerScoreboardId` (@xiaoqch)
- Fixed output format of `NetworkIdentifier::getIPAndPort` (@xiaoqch)
- Fixed offsets in `StructureTemplate::placeInWorld` (@xiaoqch)
- Fixed vtbl and static variable inconsistencies (@RimuruChan)
- Fixed handling of empty CustomForms (@xiaoqch)
- Fixed `Actor::getPosDeltaPerSecLength` (#1654) (@xiaoqch)
- Fixed `PlayerInfo::fromName` (#1655) (@xiaoqch)
- Fixed `ll:coro::InterruptableSleep::sleepUntil` (@xiaoqch)

## [1.2.0-rc.1] - 2025-05-07

### Added

- Adapted to `1.21.70` @ShrBox @OEOTYAN @RimuruChan

## [1.1.2] - 2025-05-22

### Added

- Added `Actor::getVelocity` (@xiaoqch)
- Added more constructors to `NewType` (@OEOTYAN)

### Changed

- CI now includes version in release package names (@RimuruChan)

### Fixed

- Fixed hashing for `PlayerScoreboardId` (@xiaoqch)
- Fixed output format of `NetworkIdentifier::getIPAndPort` (@xiaoqch)
- Fixed offsets in `StructureTemplate::placeInWorld` (@xiaoqch)
- Fixed `Actor::getPosDeltaPerSecLength` (#1654) (@xiaoqch)
- Fixed `PlayerInfo::fromName` (#1655) (@xiaoqch)
- Fixed `ll:coro::InterruptableSleep::sleepUntil` (@xiaoqch)

## [1.1.1] - 2025-03-15

### Fixed

- Added default constructor for SubChunkPacketData @ShrBox
- Added missing operator== for InventorySource @ShrBox
- Fixed mod not loaded when it dependencies is an empty array (#1633) @killcerr
- Fixed mce::UUID::fromStringHash and SimulatedPlayer::tryGetFromEntity (#1634) @xiaoqch
- Fixed CustomFormResult for dropdown element(#1637) @xiaoqch
- Fixed wrong type of IDType @ShrBox
- Replaced ServerInstanceEventCoordinator::sendServerInitializeEnd with ServerScriptManager::$onServerThreadStarted to
  fix [#1636] @ShrBox

## [1.1.0] - 2025-02-28

### Added

- Added template class IDType, TagsComponent and TagRegistry @ShrBox
- Added nbt iterators @OEOTYAN
- Added some missing functions in AABB @OEOTYAN
- Added operator== and hash for PlayerScoreboardId @ShrBox
- Fixed Core::Observer @OEOTYAN
- Added block state getter and setter @Dofes

### Changed

- Exported serialize<::CompoundTag> @OEOTYAN
- Updated BinaryStream::writeType @ShrBox
- Modified EntityId's initial value to -1 @ShrBox

### Fixed

- Fixed CommandSelectorBase constructor @OEOTYAN
- Fixed ChunkPos alignment @OEOTYAN
- Fixed enum for command [#1631] @OEOTYAN
- Fixed ScorePacketInfo @ShrBox
- Added missing constructor for CommandOrigin and ServerCommandOrigin @ShrBox
- Fixed CompoundTag::erase @OEOTYAN

## [1.1.0-rc.1] - 2025-02-22

### Added

- Adapted to 1.21.60 @OEOTYAN @ShrBox
- Added coro::InterruptableSleep @OEOTYAN
- Added constructor for SaveContext @OEOTYAN
- Added coro::CallbackTransformer @OEOTYAN
- Added copyable_function && move_only_function @OEOTYAN
- Added some event related templates @ShrBox

### Changed

- Updated cpr to 1.11.1
- Refactored GameRefs @OEOTYAN
- Updated parallel-hashmap to v2.0.0

### Fixed

- Added missing operators (#1620) @killcerr
- Fixed CoroTask::tryGet @OEOTYAN
- Fixed ActorDataIDs [#1622] @OEOTYAN
- Fixed some vec bugs @OEOTYAN

## [1.0.1] - 2025-02-01

### Added

- Added Sentry uploading for mods in built-in CrashLogger @ShrBox @OEOTYAN
- Added available memory display for built-in CrashLogger @ShrBox @OEOTYAN
- Added some mutex details for MC headers @OEOTYAN

### Changed

- Removed seh_translator and initExceptionTranslator @OEOTYAN

### Fixed

- Fixed NetworkBlockPosition constructor @OEOTYAN
- Fixed MC headers' NewType @OEOTYAN
- Fixed array storage type @OEOTYAN

## [1.0.0] - 2025-01-25

### Added

- Added uncheck hook option and fix test @RimuruChan
- Added Sentry support @dreamguxiang @Dofes @OEOTYAN @ShrBox

### Changed

- Release function when event cancelled @OEOTYAN

### Fixed

- Fixed hook origin type check @RimuruChan
- Reorganized CompoundTagVariant member layout @Dofes
- Fixed default copyers generator @OEOTYAN @RimuruChan

## [1.0.0-rc.3] - 2025-01-11

### Added

- Added more nbt operator @OEOTYAN
- Added some api to logger @OEOTYAN
- Added itemstack ctor default param @Dofes
- Added some mc class members [#1611]
- Added an issue template for requesting complementary mc class member variables @Lovelylavender4

### Fixed

- Fixed [#1610] @Dofes
- Fixed command @OEOTYAN
- Fixed version prelease parse @OEOTYAN

## [1.0.0-rc.2] - 2025-01-06

### Added

- Add block state setter and getter @Dofes

### Changed

- Remove some internal functions from api header @OEOTYAN
- Add member functions for some template @OEOTYAN
- Change some weird concept @OEOTYAN
- Remove some explicit @OEOTYAN

### Fixed

- Fix Player::sendMessage broadcast @OEOTYAN
- Fix MolangScriptArg @OEOTYAN

## [1.0.0-rc.1] - 2025-01-04

### Added

- **Adapted to BDS version *1.21.50*** @OEOTYAN @ddf8196 @Dofes @dreamguxiang @futrime @KawaiiNahida @Lovelylavender4
  @PA733 @Pd233 @RimuruChan @ShrBox @wu-vincent
- Added the missing field to CommandRegistry::Overload @wu-vincent
- Added StdoutRedirector @OEOTYAN
- Added imgui and some relate codes @ddf8196 @OEOTYAN
- Added function definitions for ItemStackBase::getTypeName, ItemStackBase::getDescriptionName, ItemStackBase::
  getDamageValue to the source file @Dofes
- Added some headers for ui @Dofes
- Added clang/gcc virtualDetector @OEOTYAN
- Added hints for double enable/disable @OEOTYAN
- Added new signature resolver @OEOTYAN
- Added ll::memory::IndirectValue @OEOTYAN
- Added tight pair @OEOTYAN
- Added pl config to formatter @OEOTYAN
- Added default tick pool @OEOTYAN
- Added TypeTraits, AnyFunction @OEOTYAN
- Added ConcurrentPriorityQueue and try_pop_if @OEOTYAN
- Added addTaskAfter to Executer @OEOTYAN
- Added coroutine support @OEOTYAN
- Added keepThis keep lambda lifetime @OEOTYAN
- Added getNonOwnerRef to EnableNonOwnerReferences @OEOTYAN
- Added param traits to custom command param @OEOTYAN
- Added thunk to all types @OEOTYAN
- Added LoggerRegistry [#1582] @OEOTYAN
- Added UntypedStorage @OEOTYAN
- Added TypedStorage @OEOTYAN
- Added initializer_list for CompoundTagVariant @OEOTYAN
- Adaptted to new preloader @OEOTYAN
- Completes some class member @Lovelylavender4 @zimuya4153 @KobeBryant114514 @OEOTYAN
- Moved concepts to internal @OEOTYAN
- Filled sim::LookDuration @ShrBox
- Resolved [#1519] @OEOTYAN
- Initially drafted the EULA and user guidelines @Lovelylavender4

### Changed

- Refactorred splitByPattern @OEOTYAN
- Refactorred mc header file format and location, etc @OEOTYAN
- Refactorred Logger system @OEOTYAN
- Refactorred stacktrace @OEOTYAN
- Refactorred i18n @OEOTYAN
- Refactorred StdoutRedirector @OEOTYAN
- Refactorred filehandle/expected @OEOTYAN
- Refactorred virtual memory alloc @OEOTYAN
- Refactorred event system @OEOTYAN
- Refactorred literals @OEOTYAN
- Refactorred TaskPool @OEOTYAN
- Refactorred Scheduler @OEOTYAN
- Refactorred Closure @OEOTYAN
- Removed some function deps @OEOTYAN
- Removed useless convert @OEOTYAN
- Removed Logger player output @OEOTYAN
- Removed some internal deps @OEOTYAN
- Removed function jump in queue @OEOTYAN
- Removed crypto utils @OEOTYAN
- Replaced some containers @OEOTYAN
- Rewrited log info @OEOTYAN
- Reseted enum parser to keep reload dll working @OEOTYAN
- Changed some api file locations @OEOTYAN
- Changed locale code name @OEOTYAN
- Changed param to string_view @OEOTYAN
- Updated quickstart.zh.md docs @ShrBox
- Outputed demangle symbol @OEOTYAN
- Made command param checker into compile time @OEOTYAN
- Made param option and praser into traits @OEOTYAN
- Finished [#1172] @OEOTYAN
- Made mod manager auto release @OEOTYAN
- Used dual mapping replace virtual protect @OEOTYAN
- Relaxed virtual clone requires @OEOTYAN

### Fixed

- Fixed Dispatcher::operator= @OEOTYAN
- Fixed FixedBiomeSource::getBiomeArea @OEOTYAN
- Fixed quickstart docs @ShrBox
- Fixed SubChunk define bugs @OEOTYAN
- Fixed linux self maps reader @OEOTYAN
- Fixed NativeModManager::load wrong error type @OEOTYAN
- Fixed [#1574] @OEOTYAN
- Fixed dll reload @OEOTYAN
- Fixed libhat compile @OEOTYAN
- Fixed custom form empty dropdown crash @Dofes
- Fixed dataitem constexpr @OEOTYAN
- Fixed AllExperiments enum missed @Dofes
- Removed optional_ref wrong static cast @OEOTYAN
- Replaced invoke tag with elide for latest msstl @OEOTYAN

## [0.13.5] - 2024-08-04

### Added

- Completes the member variables of the ItemStackRequestActionTransferBase class

### Changed

- Remove cstring error

### Fixed

- Fix mod dependency [#1559]
- Ensure valid reference return in FeatureRegistry

## [0.13.4] - 2024-07-23

### Added

- Adapted to BDS version 1.21.3 @Lovelylavender4
- Added abi compatibility to mods @OEOTYAN
- Completes the member variables of ISurfaceBuilder::BuildParameters,BiomeArea,SpikeFeature @Lovelylavender4
- Completes the member variables of ClimateParameters,BiomeDecorationFeature,ScatterParams::CoordinateRange @killcerr

### Changed

- Move levilamina to standard folder @OEOTYAN
- Rename plugin to mod @OEOTYAN
- Refactored nbt @OEOTYAN
- Make the naming of Bounds and GridArea member variables more standardized @Lovelylavender4

### Fixed

- Fixed a bug where optional would not compile under C++20 @OEOTYAN
- Fixed the size of HardcodedSpawnAreaRegistry @Lovelylavender4
- Fixed hash with size_t @OEOTYAN
- Fixed the parent class of MultidimensionalArray @Lovelylavender4

## [0.13.3] - 2024-06-24

### Added

- Adapted to BDS version 1.21.1 @Lovelylavender4

### Changed

- Adjusted the position of UpdateSubChunkBlocksChangedInfo and UpdateSubChunkNetworkBlockInfo. @Lovelylavender4

### Fixed

- Fixed missing include in memory.h @ShrBox
- Fixed UpdateSubChunkBlocksPacket. @Lovelylavender4

## [0.13.2] - 2024-06-23

### Changed

- Remove PatchHelper
- Use libhat search signature
- Update header to 1.21.1.03
- Refactoring list snbt parse

### Fixed

- Fix optional_ref at c++20
- Fix unload
- Fix empty numarray parse [#1552]
- Fix initializer_list invoke

## [0.13.1] - 2024-06-19

### Fixed

- Fix exception while shutting down

## [0.13.0] - 2024-06-19

### Added

- Adapted to BDS version 1.21.0x @Lovelylavender4

### Changed

- Fix Concepts (#1547)
- Add vector helper operators

## [0.12.4] - 2024-05-31

### Changed

- Allow copy SpawnParticleEffectPacket
- Update MaterialType.h (#1529)
- Remove useless check in plugin manager
- Refactoring winapis
- Fill LogArea (#1535)
- Fix Dimension vtable (#1538)

## [0.12.3] - 2024-05-03

### Added

- Add helper function for optional_ref
- Add convertion in Pos2d
- Update header to 1.20.81.

### Changed

- Forward bad_expected_access

### Fixed

- Fix number range of CompoundTag::fromSnbt

## [0.12.2] - 2024-05-01

### Changed

- Remove biome accessor

### Fixed

- Fix fake Intellisense error
- Fix [#1520]
- Fix StructureTemplate

## [0.12.1] - 2024-04-29

### Added

- Add i18n getter

### Changed

- Refactoring resolveSymbol

### Fixed

- Fix serialize_to return value
- Remove constexpr to fix clang-tidy
- Fix plugin dependency

## [0.12.0] - 2024-04-28

### Added

- Adapted to BDS version 1.20.8x @Lovelylavender4

### Changed

- Refactoring Expected
- Refactoring Command system
- Refactoring Plugin system
- Refactoring Closure
- Refactoring Nbt
- Refactoring Reflection

## [0.11.1] - 2024-04-13

### Fixed

- Fix getEnderChestContainer
- Add missing export for ServiceManager::getInstance (#1506)

## [0.11.0] - 2024-04-13

### Added

- Add ll::concepts::is_in_types
- Add ItemLockMode struct
- Add peers structure
- Add event::getId
- Add CompoundTagVariant::emplace
- Rewrite snbt to add error message
- Add param names from 1.16.201

### Changed

- Refactoring HookRegistrar
- A more standard way of naming member variables has been adopted
- Refactoring forEachPos
- Update enum ContainerEnumName (#1503)
- Update enum ContainerType (#1504)
- Refactoring multilistener
- Refactoring TickSyncTaskPool
- Update ActorDataIDs
- Refactoring printDependencyError
- Refactoring bedrock service
- Add static_assert message in serialize associative container
- Refactoring MemoryAllocator
- Remove to_underlying in DataItem

### Fixed

- Fix LoopbackPacketSender member
- Fix the member order of PlayerAuthInputPacket
- Fix RakNetNetworkPeer
- Fix Bedrock::Threading namespace
- Fix PlayerActionType enum
- Fix wrong packet send logic
- Move PlayerInfoEntry to public
- Fix StructureTemplate::create

## [0.10.5] - 2024-04-01

### Fixed

- Fix CustomFormHandler [#1502]

## [0.10.4] - 2024-03-31

### Added

- Complete `DividedPos2d`
- Add memory operator detect
- Add optional to form result and add cancel result

### Changed

- Refactoring Core::Path

### Fixed

- Fix Dimension, BiomeSource, Generator vtable
- Fix uname enum bugs
- Fix allocator bugs
- Fix plugin ptr bugs
- Fix soft enum register
- Fix send packet

## [0.10.2] - 2024-03-28

### Changed

- Make event diagnostic clear

### Fixed

- Fix IConstBlockSource [#1499]

## [0.10.1] - 2024-03-26

### Added

- Add member to GenerateMessageResult

### Fixed

- Fix vec3 bugs

## [0.10.0] - 2024-03-26

### Added

- **Adapted to BDS version `1.20.7x`** @Lovelylavender4

### Changed

- Make NativeClosure safer @OEOTYAN
- Refactored visitIndex @OEOTYAN

### Fixed

- Fixed [#1492] @OEOTYAN

## [0.9.5] - 2024-03-18

### Added

- Support runtime command registration

### Fixed

- Fix plugin disable callback is not called

## [0.9.4] - 2024-03-14

### Fixed

- Fix logic error in TickSyncSleep
- Fix Actor::traceRay [#1481]

## [0.9.3] - 2024-03-11

### Added

- Add Randomize and VariableMaxAutoStepComponent struct
- Add mvs
- Add visitIndex
- Add plugin register helper
- Add `PostprocessingManager::LockedChunk`,`buffer_span` , `DividedPos2d`add some member (#1484)

### Changed

- Add catch in TickSyncTaskPool
- Refactoring TickSyncTaskPool
- Refactoring CommandHandle
- Refactoring TickSyncSleep

### Fixed

- Fix missing dllexport in `SimpleForm::appendButton`
- Fix missing include in file_utils
- Fix string utils
- Fix [#1483]

## [0.9.2] - 2024-03-01

### Fixed

- Fix command problem caused by plugin manage command
- Fix BossBarColor enum values

## [0.9.1] - 2024-02-29

### Added

- Add new BossBarColor enum value
- Add BlockVolume::block
- Add statistics service
- Add `ll reactivate` command

### Changed

- Optimize `ll show` command output

## [0.9.0] - 2024-02-24

### Added

- **Adapted to BDS version `1.20.62`**

## [0.8.4] - 2024-02-23

### Added

- Add plugin manage command `/levilamina` `/ll`

## [0.8.3] - 2024-02-21

### Added

- Added dependencies and updated internal types in BlockTickingQueue
- Completed the member variables of HeightmapWrapper, LevelChunkPacket, StructureFeatureRegistry,
  ChunkGeneratorStructureState, ResourceDrops, and StructureSetRegistry

### Changed

- BlockUpdateFlag has been updated
- Used latest version of dependencies
- Added exception handling for member functions in the Plugin class

### Fixed

- `Fixed the errors related to CrashLogger`
- `Fixed potential update issues caused by the 'post_uninstall' command in tooth.json`
- `Fixed issue caused by incorrectly formatted dependency versions in tooth.json`
- Fixed the size of EndCityFeature and StructureCache::StructurePair
- Corrected offset comments for certain class member variables
- Corrected symbol comment for Minecraft::earlyShutdownMainThread

## [0.8.1] - 2024-02-13

### Added

- Added a built-in command 'crash' to simulate server crash

### Changed

- Removed the restriction on a maximum of 255 buttons in the form
- Refactored FormAPI

### Fixed

- Fixed the issue of getDefaultAllocator not being exported
- Fixed the ServerScriptManager structure

## [0.8.0] - 2024-02-13

### Added

- **Adapted to BDS version `1.20.61`**
- Added a method to allow OPs to use cheat commands when cheats are disabled in the server properties
- Added built-in command 'memstatus' to query memory status
- Added new memory allocator
- Added more color conversion functions

### Changed

- Refactored BuiltinCommands
- Allow instantiation of FlatWorldGeneratorOptions and BlockVolume without parameters
- Modify the installation details of Levilamina
- Complete the pure virtual class IMemoryAllocator

### Fixed

- Fixed bugs in Molang and HashedString

## [0.7.2] - 2024-02-05

### Added

- Add reflection offset getter
- Add some struct for ScriptAPI
- Add dark mode to docs
- Add dimension enum to command
- Support molang registery
- Add formid manager to resolve potential conflicts
- Add tpdim command

### Changed

- Refactor the command registration system
- Support for const member function hook
- Add overload support to hook
- Reuse function pointer hook with overload
- Move native API docs
- Refactoring tr strings
- Refactoring i18n
- Replace logDebugResult into std::visit
- Refactor form api
- Bypass preloader plugins

### Fixed

- Remove extra include
- Fix all clang&msvc warnings
- Fix bedrock service multi-threaded access conficts
- Fix a fatal bug in 0.6.3 that causes crashes

## [0.6.3] - 2024-01-30

### Changed

- Remove constructor of ScorePacketInfo
- Disable DynamicTypeList

### Fixed

- Fix scheduler remove id
- Make clang-cl compilable

## [0.6.2] - 2024-01-29

### Changed

- Add move to parseSnbt
- Refactoring FileWatcher
- Remove useless output

### Fixed

- Fix scheduler remove
- Export PluginManager virtual function

## [0.6.1] - 2024-01-29

### Changed

- Add check to fromNetworkNbt

### Fixed

- Fix commandOutput bugs
- add type to CommandOutputMessageType
- Fix CommandOutput success&error

## [0.6.0] - 2024-01-28

### Added

- Add initializer list to CompoundTag
- Complete the size of RenderParams and VanillaTreeFeature, as well as VillageFeature, add their respective member
  variables to WorldBlockTarget and WorldGenContext
- Add a virtual destructor to IBlockWorldGenAPI to ensure its size is correct
- Add member variables to ChunkSource
- Filler DistanceSortedActor struct
- Dependency diagnostic for NativePlugin
- Complete the member variables for Pos2d, the size for Block, and the parent class list for DividedPos2d
- Revise the construction of buffer_span_mut and ActorBlockSyncMessage, and complete the member variables for
  ChunkLocalNoiseCache
- Add member variables to Aquifer::FluidSample and Aquifer
- Move fakeChangeDimension to api

### Changed

- Compress dim nbt data
- Logger switch to format_string for compile time instantiate
- Refactoring format string
- Remove DimensionUtils

### Fixed

- Fix current_zone not working on old Windows and Wine
- Fix snbt empty list bug
- Fix CommandRegistry crash in using Symbol member
- Fix CommandRegistry::Symbol abi
- Fix the offset size error in member variable comments caused by changes in member variables.
- Logger add override for msg only print
- Fix some error in custom dimension
- Fix LevelSeed64 crash
- Fix dll deps load

## [0.5.1] - 2024-01-19

### Added

- Add registerFeature to FeatureRegistry
- Add SubChunk::BlockLayer
- Add members to XoroshiroPositionalRandomFactory and IPositionalRandomFactory
- Add various tests related to world generation

### Changed

- Refactor SharedPtr
- Create new pch file and fix some header include problem
- Update DataItemType enum to use uchar instead of byte
- Fix the omissions in Layer and added member variables to LakeFeature
- Refactor custom dimension

### Fixed

- Fix the issue with IFeature vtable and the issue with StackResultStorageFeature::tryUnwrap
- Fix Dataitem alignment erro
- Update enum classes with explicit underlying types
- Fix FlatWorldGeneratorOptions

## [0.5.0] - 2024-01-17

### Added

- Add service and refactor plugin system
- Add lang dir to plugin
- Add hash function to InventorySource
- Complete the missing parameters for the LL_SIGNATURE_CALL macro
- Complete the size of ItemStackRequestActionHandler and the parameter names of ItemStackRequestActionHandler::_
  handleTransfer
- Add InventoryAction and NetworkItemStackDescriptor missed constructor
- Add members to FlowerFeature,FlatWorldGeneratorOptions

### Changed

- Allow multiple implement of emitter
- Refactor print exception
- Refactor dynamic type list
- Refactor NonOwnerPointer
- Readd constructor in ScorePacketInfo

### Fixed

- Fix plugin dir cache
- Fix ansi code page
- Remove BugFix
- Fix BinaryStream writeType
- Fix plugin name with dot
- Fix TypeList::index error
- Fix WorldGenerator vftable

## [0.4.2] - 2024-01-12

### Added

- lip install support in source repo.

## [0.4.1] - 2024-01-12

### Added

- Stacktrace info struct

### Changed

- Debug stacktrace

### Fixed

- MC headers
- Msvc vftable bugs

## [0.4.0] - 2024-01-09

### Added

- Custom new dimension.

## [0.3.0] - 2024-01-04

### Changed

- Event subscription and unsubscription.
- Command registration.

## [0.2.2] - 2023-12-31

### Fixed

- Event handling.

## [0.2.1] - 2023-12-25

### Fixed

- Plugin loading.

## [0.2.0] - 2023-12-24

First preview release.

## [0.1.0] - 2023-12-01

For lip and tooth-hub test only.

[#1172]: https://github.com/LiteLDev/LeviLamina/issues/1172
[#1481]: https://github.com/LiteLDev/LeviLamina/issues/1481
[#1483]: https://github.com/LiteLDev/LeviLamina/issues/1483
[#1492]: https://github.com/LiteLDev/LeviLamina/issues/1492
[#1499]: https://github.com/LiteLDev/LeviLamina/issues/1499
[#1502]: https://github.com/LiteLDev/LeviLamina/issues/1502
[#1519]: https://github.com/LiteLDev/LeviLamina/issues/1519
[#1520]: https://github.com/LiteLDev/LeviLamina/issues/1520
[#1552]: https://github.com/LiteLDev/LeviLamina/issues/1552
[#1559]: https://github.com/LiteLDev/LeviLamina/issues/1559
[#1574]: https://github.com/LiteLDev/LeviLamina/issues/1574
[#1582]: https://github.com/LiteLDev/LeviLamina/issues/1582
[#1610]: https://github.com/LiteLDev/LeviLamina/issues/1610
[#1611]: https://github.com/LiteLDev/LeviLamina/issues/1611
[#1622]: https://github.com/LiteLDev/LeviLamina/issues/1622
[#1631]: https://github.com/LiteLDev/LeviLamina/issues/1631
[#1636]: https://github.com/LiteLDev/LeviLamina/issues/1636
[#1664]: https://github.com/LiteLDev/LeviLamina/issues/1664
[#1668]: https://github.com/LiteLDev/LeviLamina/issues/1668
[#1669]: https://github.com/LiteLDev/LeviLamina/issues/1669
[#1670]: https://github.com/LiteLDev/LeviLamina/issues/1670
[#1671]: https://github.com/LiteLDev/LeviLamina/issues/1671
[#1672]: https://github.com/LiteLDev/LeviLamina/issues/1672
[#1673]: https://github.com/LiteLDev/LeviLamina/issues/1673
[#1684]: https://github.com/LiteLDev/LeviLamina/issues/1684
[#1706]: https://github.com/LiteLDev/LeviLamina/issues/1706
[#1722]: https://github.com/LiteLDev/LeviLamina/issues/1722
[#1728]: https://github.com/LiteLDev/LeviLamina/issues/1728
[#1739]: https://github.com/LiteLDev/LeviLamina/issues/1739
[#1747]: https://github.com/LiteLDev/LeviLamina/issues/1747
[#1750]: https://github.com/LiteLDev/LeviLamina/issues/1750
[#1759]: https://github.com/LiteLDev/LeviLamina/issues/1759
[#1776]: https://github.com/LiteLDev/LeviLamina/issues/1776
[#1785]: https://github.com/LiteLDev/LeviLamina/issues/1785
[#1789]: https://github.com/LiteLDev/LeviLamina/issues/1789
[#1791]: https://github.com/LiteLDev/LeviLamina/issues/1791
[#1792]: https://github.com/LiteLDev/LeviLamina/issues/1792
[#1806]: https://github.com/LiteLDev/LeviLamina/issues/1806
[#1807]: https://github.com/LiteLDev/LeviLamina/issues/1807
[#1815]: https://github.com/LiteLDev/LeviLamina/issues/1815
[#1822]: https://github.com/LiteLDev/LeviLamina/issues/1822
[#1824]: https://github.com/LiteLDev/LeviLamina/issues/1824
[#1835]: https://github.com/LiteLDev/LeviLamina/issues/1835
[#1836]: https://github.com/LiteLDev/LeviLamina/issues/1836
[#1837]: https://github.com/LiteLDev/LeviLamina/issues/1837
[#1867]: https://github.com/LiteLDev/LeviLamina/issues/1867
[#1868]: https://github.com/LiteLDev/LeviLamina/issues/1868
[#1869]: https://github.com/LiteLDev/LeviLamina/issues/1869

[Unreleased]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.14...HEAD
[26.60.14]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.13...v26.60.14
[26.60.13]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.12...v26.60.13
[26.60.12]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.11...v26.60.12
[26.60.11]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.10...v26.60.11
[26.60.10]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.9...v26.60.10
[26.60.9]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.8...v26.60.9
[26.60.8]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.7...v26.60.8
[26.60.7]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.6...v26.60.7
[26.60.6]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.5...v26.60.6
[26.60.5]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.4...v26.60.5
[26.60.4]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.3...v26.60.4
[26.60.3]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.2...v26.60.3
[26.60.2]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.1...v26.60.2
[26.60.1]: https://github.com/LiteLDev/LeviLamina/compare/v26.60.0...v26.60.1
[26.60.0]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.9...v26.60.0
[26.51.9]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.8...v26.51.9
[26.51.8]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.7...v26.51.8
[26.51.7]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.6...v26.51.7
[26.51.6]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.5...v26.51.6
[26.51.5]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.4...v26.51.5
[26.51.4]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.3...v26.51.4
[26.51.3]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.2...v26.51.3
[26.51.2]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.1...v26.51.2
[26.51.1]: https://github.com/LiteLDev/LeviLamina/compare/v26.51.0...v26.51.1
[26.51.0]: https://github.com/LiteLDev/LeviLamina/compare/v26.40.6...v26.51.0
[26.40.6]: https://github.com/LiteLDev/LeviLamina/compare/v26.40.5...v26.40.6
[26.40.5]: https://github.com/LiteLDev/LeviLamina/compare/v26.40.4...v26.40.5
[26.40.4]: https://github.com/LiteLDev/LeviLamina/compare/v26.40.3...v26.40.4
[26.40.3]: https://github.com/LiteLDev/LeviLamina/compare/v26.40.2...v26.40.3
[26.40.2]: https://github.com/LiteLDev/LeviLamina/compare/v26.40.1...v26.40.2
[26.40.1]: https://github.com/LiteLDev/LeviLamina/compare/v26.40.0...v26.40.1
[26.40.0]: https://github.com/LiteLDev/LeviLamina/compare/v26.32.2...v26.40.0
[26.32.2]: https://github.com/LiteLDev/LeviLamina/compare/v26.32.1...v26.32.2
[26.32.1]: https://github.com/LiteLDev/LeviLamina/compare/v26.32.0...v26.32.1
[26.32.0]: https://github.com/LiteLDev/LeviLamina/compare/v26.20.7...v26.32.0
[26.20.7]: https://github.com/LiteLDev/LeviLamina/compare/v26.20.6...v26.20.7
[26.20.6]: https://github.com/LiteLDev/LeviLamina/compare/v26.20.5...v26.20.6
[26.20.5]: https://github.com/LiteLDev/LeviLamina/compare/v26.20.4...v26.20.5
[26.20.4]: https://github.com/LiteLDev/LeviLamina/compare/v26.20.3...v26.20.4
[26.20.3]: https://github.com/LiteLDev/LeviLamina/compare/v26.20.2...v26.20.3
[26.20.2]: https://github.com/LiteLDev/LeviLamina/compare/v26.20.1...v26.20.2
[26.20.1]: https://github.com/LiteLDev/LeviLamina/compare/v26.20.0...v26.20.1
[26.20.0]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.14...v26.20.0
[26.10.14]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.13...v26.10.14
[26.10.13]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.12...v26.10.13
[26.10.12]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.11...v26.10.12
[26.10.11]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.10...v26.10.11
[26.10.10]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.9...v26.10.10
[26.10.9]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.8...v26.10.9
[26.10.8]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.7...v26.10.8
[26.10.7]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.6...v26.10.7
[26.10.6]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.5...v26.10.6
[26.10.5]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.4...v26.10.5
[26.10.4]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.3...v26.10.4
[26.10.3]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.2...v26.10.3
[26.10.2]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.1...v26.10.2
[26.10.1]: https://github.com/LiteLDev/LeviLamina/compare/v26.10.0...v26.10.1
[26.10.0]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.9...v26.10.0
[1.9.9]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.8...v1.9.9
[1.9.8]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.7...v1.9.8
[1.9.7]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.6...v1.9.7
[1.9.6]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.5...v1.9.6
[1.9.5]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.4...v1.9.5
[1.9.4]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.3...v1.9.4
[1.9.3]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.2...v1.9.3
[1.9.2]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.1...v1.9.2
[1.9.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.9.0...v1.9.1
[1.9.0]: https://github.com/LiteLDev/LeviLamina/compare/v1.8.0-rc.2...v1.9.0
[1.8.0-rc.2]: https://github.com/LiteLDev/LeviLamina/compare/v1.8.0-rc.1...v1.8.0-rc.2
[1.8.0-rc.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.7.7...v1.8.0-rc.1
[1.7.7]: https://github.com/LiteLDev/LeviLamina/compare/v1.7.6...v1.7.7
[1.7.6]: https://github.com/LiteLDev/LeviLamina/compare/v1.7.5...v1.7.6
[1.7.5]: https://github.com/LiteLDev/LeviLamina/compare/v1.7.4...v1.7.5
[1.7.4]: https://github.com/LiteLDev/LeviLamina/compare/v1.7.3...v1.7.4
[1.7.3]: https://github.com/LiteLDev/LeviLamina/compare/v1.7.1...v1.7.3
[1.7.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.7.0...v1.7.1
[1.7.0]: https://github.com/LiteLDev/LeviLamina/compare/v1.6.2...v1.7.0
[1.6.2]: https://github.com/LiteLDev/LeviLamina/compare/v1.6.1...v1.6.2
[1.6.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.6.0...v1.6.1
[1.6.0]: https://github.com/LiteLDev/LeviLamina/compare/v1.5.2...v1.6.0
[1.5.2]: https://github.com/LiteLDev/LeviLamina/compare/v1.5.1...v1.5.2
[1.5.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.5.0...v1.5.1
[1.5.0]: https://github.com/LiteLDev/LeviLamina/compare/v1.4.4...v1.5.0
[1.4.4]: https://github.com/LiteLDev/LeviLamina/compare/v1.4.3...v1.4.4
[1.4.3]: https://github.com/LiteLDev/LeviLamina/compare/v1.4.2...v1.4.3
[1.4.2]: https://github.com/LiteLDev/LeviLamina/compare/v1.4.1...v1.4.2
[1.4.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.3.4...v1.4.1
[1.3.4]: https://github.com/LiteLDev/LeviLamina/compare/v1.3.3...v1.3.4
[1.3.3]: https://github.com/LiteLDev/LeviLamina/compare/v1.3.2...v1.3.3
[1.3.2]: https://github.com/LiteLDev/LeviLamina/compare/v1.3.1...v1.3.2
[1.3.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.3.0...v1.3.1
[1.3.0]: https://github.com/LiteLDev/LeviLamina/compare/v1.2.1...v1.3.0
[1.2.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.2.0...v1.2.1
[1.2.0]: https://github.com/LiteLDev/LeviLamina/compare/v1.2.0-rc.2...v1.2.0
[1.2.0-rc.2]: https://github.com/LiteLDev/LeviLamina/compare/v1.2.0-rc.1...v1.2.0-rc.2
[1.2.0-rc.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.1.2...v1.2.0-rc.1
[1.1.2]: https://github.com/LiteLDev/LeviLamina/compare/v1.1.1...v1.1.2
[1.1.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.1.0...v1.1.1
[1.1.0]: https://github.com/LiteLDev/LeviLamina/compare/v1.1.0-rc.1...v1.1.0
[1.1.0-rc.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.0.1...v1.1.0-rc.1
[1.0.1]: https://github.com/LiteLDev/LeviLamina/compare/v1.0.0...v1.0.1
[1.0.0]: https://github.com/LiteLDev/LeviLamina/compare/v1.0.0-rc.3...v1.0.0
[1.0.0-rc.3]: https://github.com/LiteLDev/LeviLamina/compare/v1.0.0-rc.2...v1.0.0-rc.3
[1.0.0-rc.2]: https://github.com/LiteLDev/LeviLamina/compare/v1.0.0-rc.1...v1.0.0-rc.2
[1.0.0-rc.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.13.5...v1.0.0-rc.1
[0.13.5]: https://github.com/LiteLDev/LeviLamina/compare/v0.13.4...v0.13.5
[0.13.4]: https://github.com/LiteLDev/LeviLamina/compare/v0.13.3...v0.13.4
[0.13.3]: https://github.com/LiteLDev/LeviLamina/compare/v0.13.2...v0.13.3
[0.13.2]: https://github.com/LiteLDev/LeviLamina/compare/v0.13.1...v0.13.2
[0.13.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.13.0...v0.13.1
[0.13.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.12.4...v0.13.0
[0.12.4]: https://github.com/LiteLDev/LeviLamina/compare/v0.12.3...v0.12.4
[0.12.3]: https://github.com/LiteLDev/LeviLamina/compare/v0.12.2...v0.12.3
[0.12.2]: https://github.com/LiteLDev/LeviLamina/compare/v0.12.1...v0.12.2
[0.12.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.12.0...v0.12.1
[0.12.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.11.1...v0.12.0
[0.11.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.11.0...v0.11.1
[0.11.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.10.5...v0.11.0
[0.10.5]: https://github.com/LiteLDev/LeviLamina/compare/v0.10.4...v0.10.5
[0.10.4]: https://github.com/LiteLDev/LeviLamina/compare/v0.10.2...v0.10.4
[0.10.2]: https://github.com/LiteLDev/LeviLamina/compare/v0.10.1...v0.10.2
[0.10.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.10.0...v0.10.1
[0.10.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.9.5...v0.10.0
[0.9.5]: https://github.com/LiteLDev/LeviLamina/compare/v0.9.4...v0.9.5
[0.9.4]: https://github.com/LiteLDev/LeviLamina/compare/v0.9.3...v0.9.4
[0.9.3]: https://github.com/LiteLDev/LeviLamina/compare/v0.9.2...v0.9.3
[0.9.2]: https://github.com/LiteLDev/LeviLamina/compare/v0.9.1...v0.9.2
[0.9.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.9.0...v0.9.1
[0.9.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.8.4...v0.9.0
[0.8.4]: https://github.com/LiteLDev/LeviLamina/compare/v0.8.3...v0.8.4
[0.8.3]: https://github.com/LiteLDev/LeviLamina/compare/v0.8.1...v0.8.3
[0.8.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.8.0...v0.8.1
[0.8.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.7.2...v0.8.0
[0.7.2]: https://github.com/LiteLDev/LeviLamina/compare/v0.6.3...v0.7.2
[0.6.3]: https://github.com/LiteLDev/LeviLamina/compare/v0.6.2...v0.6.3
[0.6.2]: https://github.com/LiteLDev/LeviLamina/compare/v0.6.1...v0.6.2
[0.6.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.6.0...v0.6.1
[0.6.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.5.1...v0.6.0
[0.5.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.5.0...v0.5.1
[0.5.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.4.2...v0.5.0
[0.4.2]: https://github.com/LiteLDev/LeviLamina/compare/v0.4.1...v0.4.2
[0.4.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.4.0...v0.4.1
[0.4.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.3.0...v0.4.0
[0.3.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.2.2...v0.3.0
[0.2.2]: https://github.com/LiteLDev/LeviLamina/compare/v0.2.1...v0.2.2
[0.2.1]: https://github.com/LiteLDev/LeviLamina/compare/v0.2.0...v0.2.1
[0.2.0]: https://github.com/LiteLDev/LeviLamina/compare/v0.1.0...v0.2.0
[0.1.0]: https://github.com/LiteLDev/LeviLamina/releases/tag/v0.1.0
