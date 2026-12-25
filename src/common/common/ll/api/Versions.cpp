#include "ll/api/Versions.h"
#include "ll/core/Version.h"
#include "mc/common/Common.h"
#include "mc/common/StringConstants.h"

namespace ll {
data::Version getGameVersion() {
    static auto ver = [] {
        auto const& info = Common::_buildStringConstants().mBuildInfo;
        auto        v    = data::Version{info.mGameVersion};
        if (!info.mCommitId.empty()) {
            v.build = info.mCommitId.substr(0, std::min(info.mCommitId.size(), (size_t)7));
        }
        return v;
    }();
    return ver;
}

int getNetworkProtocolVersion() { return TARGET_MC_PROTOCOL_VERSION; }

bool isClient() {
#ifdef LL_PLAT_C
    return true;
#else
    return false;
#endif
}
} // namespace ll
