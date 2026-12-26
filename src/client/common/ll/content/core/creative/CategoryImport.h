#pragma once

#include <span>
#include <string>
#include <utility>
#include <vector>

#include "ll/content/core/creative/CreativeCategories.h"

class CreativeItemRegistry;
class Item;
class Player;
class Recipes;

namespace ll::content::core {

void restoreModCategories(::CreativeItemRegistry& registry, ReceivedCategories const& categories);

void listInSearch(::Player& player, ::CreativeItemRegistry const& registry);

class CommandOnlyModResults {
public:
    CommandOnlyModResults(::Recipes const& recipes, std::span<std::string const> recipeIds);

    CommandOnlyModResults(CommandOnlyModResults const&)            = delete;
    CommandOnlyModResults& operator=(CommandOnlyModResults const&) = delete;

    ~CommandOnlyModResults();

private:
    std::vector<std::pair<::Item*, GameCategory>> mItems;
};

} // namespace ll::content::core
