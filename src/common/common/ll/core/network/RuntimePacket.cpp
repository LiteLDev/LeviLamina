#include "ll/core/network/RuntimePacket.h"

#include <utility>

#include "ll/api/network/packet/PacketRegistrar.h"

#include "mc/deps/core/utility/BinaryStream.h"
#include "mc/deps/core/utility/ReadOnlyBinaryStream.h"

namespace ll::network {

MinecraftPacketIds RuntimePacket::getId() const { return MinecraftPacketIds::LeviLaminaRuntimePacket; }

std::string_view RuntimePacket::getName() const { return "LeviLaminaRuntimePacket"; }

void RuntimePacket::write(BinaryStream& bs) const {
    bs.writeUnsignedInt64(mRuntimeId, "RuntimeId", "The runtime id of the packet");
    mPacket->write(bs);
}

Bedrock::Result<void> RuntimePacket::_read(ReadOnlyBinaryStream& bs) {
    auto runtimeId = bs.getUnsignedInt64();
    if (!runtimeId) {
        return nonstd::make_unexpected(runtimeId.error());
    }
    mRuntimeId = *runtimeId;
    mPacket    = nullptr;
    mOwnedPacket.reset();
    auto packet = PacketRegistrar::getInstance().createPacket(mRuntimeId);
    if (!packet) {
        bs.mReadPointer = bs.mView.size();
        return {};
    }
    packet->mSenderSubId = mSenderSubId;
    if (auto read = packet->read(bs); !read) {
        return read;
    }
    mOwnedPacket = std::move(packet);
    mPacket      = *mOwnedPacket;
    return {};
}

} // namespace ll::network
