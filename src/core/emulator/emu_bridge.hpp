#pragma once

#include "core/emulator/emu_api.hpp"

namespace EmuBridge
{

// Called by the emulator through the pollery_emu_attach export, on the emulator's
// loader thread, before the module environment exists. Stores the table only.
void Attach(const pollery::emu_api::Api* api);

// Null when the module was loaded by something other than our emulator.
const pollery::emu_api::Api* Api();

} // namespace EmuBridge
