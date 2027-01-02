#pragma once

#include <cstdint>

class Vehicle;

// Vehicle siren, turret, horn, and engine sound helpers (extracted from TU15).
namespace VehicleAudio {

void UpdateAmbient3dSound(Vehicle *vehicle);              // 0x885670
void StartDriving(Vehicle *vehicle);                      // 0x8858f0
void StopDriving(Vehicle *vehicle);                       // 0x885c50
void InitSounds(Vehicle *vehicle);                        // 0x886200
void UpdateCarSounds(Vehicle *vehicle, int32_t dt);       // 0x886fe0
void UpdateSounds(Vehicle *vehicle, int32_t dt, bool flag); // 0x887e80
void PostUpdate(Vehicle *vehicle);                        // 0x8884e0

} // namespace VehicleAudio
