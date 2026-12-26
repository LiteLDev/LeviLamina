#include "ll/content/Identifier.h"

#include <algorithm>
#include <iterator>
#include <string>
#include <string_view>
#include <utility>

#include "ll/api/i18n/I18n.h"
#include "ll/api/utils/StringUtils.h"

#include "mc/deps/core/string/HashedString.h"

namespace ll::content {

static Unexpected namespaceError(std::string_view nameSpace) {
    return makeI18nStringError<"'{0}' is not a valid namespace: it takes a-z, 0-9, _, - and .">(nameSpace);
}

static Unexpected pathError(std::string_view path) {
    return makeI18nStringError<"'{0}' is not a valid path: it takes a-z, 0-9, _, -, . and /">(path);
}

static bool isPathText(std::string_view text) noexcept {
    return !text.empty() && std::ranges::all_of(text, Identifier::isPathChar, string_utils::toLowerAscii);
}

Identifier::Identifier(std::string text, size_t separator) noexcept
: mText(std::move(text)),
  mSeparator(separator),
  mHash(::HashedString::computeHash(mText)) {}

Expected<Identifier> Identifier::of(std::string_view nameSpace, std::string_view path) {
    std::string text;
    text.reserve(nameSpace.size() + 1 + path.size());
    std::ranges::transform(nameSpace, std::back_inserter(text), string_utils::toLowerAscii);
    text.push_back(':');
    std::ranges::transform(path, std::back_inserter(text), string_utils::toLowerAscii);
    std::string_view const read{text};
    if (!isValidNamespace(read.substr(0, nameSpace.size()))) {
        return namespaceError(nameSpace);
    }
    if (!isValidPath(read.substr(nameSpace.size() + 1))) {
        return pathError(path);
    }
    return Identifier{std::move(text), nameSpace.size()};
}

Expected<Identifier> Identifier::parse(std::string_view text) {
    auto const separator = text.find(':');
    return separator == std::string_view::npos ? of(VanillaNamespace, text)
                                               : of(text.substr(0, separator), text.substr(separator + 1));
}

Expected<Identifier::Namespace> Identifier::Namespace::parse(std::string_view text) {
    std::string nameSpace{text};
    std::ranges::transform(nameSpace, nameSpace.begin(), string_utils::toLowerAscii);
    if (!isValidNamespace(nameSpace)) {
        return namespaceError(text);
    }
    return Namespace{std::move(nameSpace)};
}

Expected<Identifier::Path> Identifier::Path::parse(std::string_view text) {
    if (!isPathText(text)) {
        return pathError(text);
    }
    return Path{text};
}

} // namespace ll::content
