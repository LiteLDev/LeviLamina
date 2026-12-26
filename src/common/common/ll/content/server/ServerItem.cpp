#include "ll/content/server/ServerItem.h"

namespace ll::content::server {

ServerItem::ServerItem(ItemCreationContext const& context)
: ComponentItem(context.id.str(), context.numericId, context.reflection) {}

} // namespace ll::content::server
