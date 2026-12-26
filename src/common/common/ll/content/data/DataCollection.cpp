#include "ll/content/data/DataCollection.h"

#include <algorithm>
#include <memory>
#include <numeric>
#include <string_view>

#include "ll/api/event/Emitter.h"
#include "ll/api/i18n/I18n.h"

#include "mc/common/SharedConstants.h"
#include "mc/deps/core/sem_ver/SemVersionConstant.h"

namespace ll::content::detail {

Expected<> checkDataVersion(::SemVersion const& version, ::SemVersion const& first) {
    if (version < first) {
        return makeI18nStringError<
            "unsupported version: {0} is older than the first format this collection reads, {1}">(
            version.asString(),
            first.asString()
        );
    }
    if (auto const& game = ::SharedConstants::CurrentGameSemVersion(); game < version) {
        return makeI18nStringError<"unsupported version: {0} is newer than the game, {1}">(
            version.asString(),
            ::SemVersion{game}.asString()
        );
    }
    return {};
}

std::vector<std::size_t> deliveryOrder(std::span<Identifier const* const> ids, DataStack stack) {
    std::vector<std::size_t> order(ids.size());
    std::iota(order.begin(), order.end(), std::size_t{});
    std::ranges::stable_sort(order, [&](std::size_t lhs, std::size_t rhs) { return *ids[lhs] < *ids[rhs]; });
    if (stack == DataStack::Top) {
        std::size_t kept = 0;
        for (std::size_t at = 0; at < order.size(); ++at) {
            if (at + 1 == order.size() || *ids[order[at + 1]] != *ids[order[at]]) {
                order[kept++] = order[at];
            }
        }
        order.resize(kept);
    }
    return order;
}

} // namespace ll::content::detail

namespace ll::content {

Expected<PackFolder> PackFolder::parse(std::string_view text) {
    if (!isValid(text)) {
        if (isSubpackPath(text)) {
            return makeI18nStringError<"Pack folder '{0}' cannot start with the reserved subpacks segment">(text);
        }
        return makeI18nStringError<
            "'{0}' is not a valid folder: it is one or more names of a-z, 0-9, _, - and ., separated by /, none of "
            "them . or ..">(text);
    }
    return PackFolder{text};
}

static std::unique_ptr<event::EmitterBase> emitterFactory();

class DataCollectionsUpdatedEventEmitter : public event::Emitter<emitterFactory, DataCollectionsUpdatedEvent> {};

static std::unique_ptr<event::EmitterBase> emitterFactory() {
    return std::make_unique<DataCollectionsUpdatedEventEmitter>();
}

} // namespace ll::content
