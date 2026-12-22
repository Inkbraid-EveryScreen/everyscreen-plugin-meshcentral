// An EveryScreen tab showing one MeshCentral device: the control channel for
// login, device lookup and clipboard, and a relay to the device's agent for
// the desktop.

#pragma once

#include <memory>

#include "everyscreen/plugin.h"

namespace meshcentral {

/// Starts a session for EveryScreen's `connect`. Problems with the address or
/// the credentials end the process with the matching state.
std::unique_ptr<everyscreen::Session> start_session(everyscreen::Host& host, const everyscreen::Connect& connect);

}  // namespace meshcentral
