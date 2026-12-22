// everyscreen-meshcentral: opens the desktops of MeshCentral agents in EveryScreen.

#include "everyscreen/plugin.h"
#include "meshcentral/session.h"

int main() {
    everyscreen::Info info{"MESHCENTRAL", "MeshCentral", EVERYSCREEN_PLUGIN_VERSION, {"password", "clipboard", "cursor"}, 1, 1};
    return everyscreen::run(info, meshcentral::start_session);
}
