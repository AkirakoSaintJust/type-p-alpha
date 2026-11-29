/* SPDX-License-Identifier: GPL-3.0-only */
#pragma once

#include <stdint.h>

#include "dsp.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Set the effective tempo in BPM, Q16. The plugin writes the host, MIDI-clock
 * or manual value here once per block when it changes. 0 freezes a synced LFO. */
void type_p_alpha_dsp_set_tempo_q16_s(type_p_alpha_state *state,
                                     uint32_t bpm_q16);

#ifdef __cplusplus
}
#endif
