#pragma once

#include <string_view>

namespace ll::content::test::messages {

inline constexpr std::string_view ItemDocumentRejected =
    "Item {0} isn't registered, as the game's checks of item documents reject it: {1}";
inline constexpr std::string_view ItemReplacesPackItem =
    "Item {0} replaces an item of the same name that a behavior pack defines";
inline constexpr std::string_view ItemLeavesOutPackItem =
    "Item {0} isn't registered, so neither is the item of the same name that a behavior pack defines, as the "
    "identifier is the mod's on both sides";
inline constexpr std::string_view ItemReplacedOnServer =
    "Item {0} was replaced on the server by another item of the same name";
inline constexpr std::string_view BlockDocumentRejected =
    "Block {0} isn't defined, as the game's checks of block documents reject it: {1}";
inline constexpr std::string_view BlockReplacesPackBlock =
    "Block {0} replaces a block of the same name that a behavior pack defines";
inline constexpr std::string_view BlockLeavesOutPackBlock =
    "Block {0} isn't defined, so neither is the block of the same name that a behavior pack defines, as the "
    "identifier is the mod's on both sides";
inline constexpr std::string_view EntryOfGoneMod =
    "{0} leaves the registry {1}, as the mod that owns it or whose code added it is gone";
inline constexpr std::string_view UnloadPrevented        = "its content is registered in the game";
inline constexpr std::string_view ReferenceToEmptyHolder = "{0} names an empty holder of {1}, so it names nothing";
inline constexpr std::string_view ReferenceToRefused =
    "{0} names {1}, whose registration in {2} was refused, so it names nothing";
inline constexpr std::string_view ReferenceToUnregistered =
    "{0} names {1}, which isn't registered in {2}, so it names nothing";
inline constexpr std::string_view InputUnknownMapping = "{0} names the input mapping {1}, which the game doesn't have";
inline constexpr std::string_view CategoryOrderedAgainstItself = "The creative category {0} is ordered against itself";
inline constexpr std::string_view CategoryOrderedAgainstGameCategory =
    "The creative category {0} is ordered against {1}, one of the game's categories, which come before every mod "
    "category";
inline constexpr std::string_view CategoryCycle =
    "The creative category {0} is ordered against {1}, but the orders of these categories depend on each other, so "
    "that order is left out";
inline constexpr std::string_view GroupCycle =
    "The creative group {0} goes next to {1}, but the places of these groups depend on each other, so it keeps its "
    "place";
inline constexpr std::string_view GroupNextToItself =
    "The creative group {0} goes next to itself, so it keeps its place";
inline constexpr std::string_view GroupWithoutCategory =
    "The creative group {0} has no category the creative inventory shows, so it isn't made";
inline constexpr std::string_view GroupEndingInMinecraft = "The creative group {0} isn't made: its namespace ends in "
                                                           "minecraft, and the game drops a group name up to the first "
                                                           "minecraft:";
inline constexpr std::string_view ItemNeighborWithoutCategory =
    "{0} goes next to {1} but has no creative category, so the creative inventory doesn't list it there";
inline constexpr std::string_view ItemGroupWithoutCategory =
    "{0} goes in the group {1} but has no creative category, so the creative inventory doesn't list it there";
inline constexpr std::string_view PlacementIntoMissingGroup =
    "{0} puts its creative stacks in the group {1}, which the creative inventory doesn't have, so they keep their "
    "place";
inline constexpr std::string_view PlacementIntoMissingCategoryGroup =
    "{0} puts its creative stacks in the group {1} of the creative category {2}, which the creative inventory doesn't "
    "have, so they keep their place";
inline constexpr std::string_view InputActionNameTaken =
    "{0} becomes the game action {1}, which the input action {2} already becomes";
inline constexpr std::string_view InputDefaultRepeatedStandard =
    "{0}: its defaults give the key {1} twice with different modifiers, so only the first applies on the standard "
    "keyboard layout";
inline constexpr std::string_view InputDefaultRepeatedFull =
    "{0}: its defaults give the key {1} twice with different modifiers, so only the first applies on the full "
    "keyboard layout";
inline constexpr std::string_view InputDefaultSharedStandard =
    "{0} becomes the game action {1}, which another default mapping uses on the standard keyboard layout, so the two "
    "share keys there";
inline constexpr std::string_view InputDefaultSharedFull =
    "{0} becomes the game action {1}, which another default mapping uses on the full keyboard layout, so the two "
    "share keys there";
inline constexpr std::string_view InputDefaultSharedGamepad =
    "{0} becomes the game action {1}, which another default gamepad mapping uses, so the two share buttons";
inline constexpr std::string_view InputKeyTakenStandard =
    "{0}: {2} takes its key {1} on the standard keyboard layout, so it starts without that key there";

} // namespace ll::content::test::messages
