/* SPDX-License-Identifier: GPL-3.0-only */
#include "tempo.h"

void type_p_alpha_dsp_set_tempo_q16_s(type_p_alpha_state *state,
                                     uint32_t bpm_q16)
{
    if (state == 0)
        return;
    state->tempo_bpm_q16 = (int32_t)bpm_q16;
}
