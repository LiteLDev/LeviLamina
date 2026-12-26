#include "ll/content/creative/CreativeGroup.h"

#include <string>
#include <string_view>

#include "ll/api/i18n/I18n.h"

namespace ll::content {

Expected<CreativeGroupName> CreativeGroupName::parse(std::string_view name) {
    if (!isValid(name)) {
        return makeI18nStringError<
            "'{0}' is not a creative group name: a group name starts with a namespace, as in namespace:name">(name);
    }
    return CreativeGroupName{std::string{name}};
}

} // namespace ll::content
