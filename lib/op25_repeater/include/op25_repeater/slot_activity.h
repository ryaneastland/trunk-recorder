#ifndef SLOT_ACTIVITY_H
#define SLOT_ACTIVITY_H
#include <stdint.h>
// What was received on each slot of a P25 Phase 2 voice channel, in bursts. A slot carries about 16 a second.
struct p25p2_slot_activity {
  uint32_t voice[2];
  uint32_t signalling[2];
  uint32_t unreadable; // the slot could not be identified: a weak signal, or noise after the carrier dropped
};
#endif
