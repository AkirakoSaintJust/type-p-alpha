# Macro, global, alias and constant index

Every macro, global variable, alias, using declaration and Python module
constant found in the tracked sources. Generated state aliases are omitted
because the state field index covers the same names. The value column is the
definition. An empty description means the declaration has no leading comment.

| Symbol | Kind | File:Line | Value | Description |
| --- | --- | --- | --- | --- |
| `CC_BASE` | macro | `engine/gen/cc_map.h:6` | `#define CC_BASE 16u` |  |
| `CC_PARAMS` | macro | `engine/gen/cc_map.h:7` | `#define CC_PARAMS 55u` |  |
| `CC_NONE` | macro | `engine/gen/cc_map.h:8` | `#define CC_NONE 0xFFFFu` |  |
| `cc_to_param` | global | `engine/gen/cc_map.h:9` | `static const uint16_t cc_to_param[128] = { 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65...` |  |
| `param_to_cc` | global | `engine/gen/cc_map.h:28` | `static const uint8_t param_to_cc[2355] = { 21u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255...` |  |
| `param_min` | global | `engine/gen/cc_map.h:228` | `static const int32_t param_min[2355] = { 32768, -50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0...` |  |
| `param_max` | global | `engine/gen/cc_map.h:526` | `static const int32_t param_max[2355] = { 1048576, 50, 1, 20000, 1, 1048576, 99, 1, 99, 99, 99, 65535, 65535, 65535, 9...` |  |
| `DSP_TAP_FRAMES` | macro | `engine/gen/dsp.h:7` | `#define DSP_TAP_FRAMES 256u` |  |
| `NVOICE` | macro | `engine/gen/dsp.h:8` | `#define NVOICE 24` |  |
| `N_PART` | macro | `engine/gen/dsp.h:9` | `#define N_PART 2` |  |
| `CONTROL_BLOCK` | macro | `engine/gen/dsp.h:10` | `#define CONTROL_BLOCK 32` |  |
| `type_p_alpha_N_TAP_CH` | macro | `engine/gen/dsp.h:11` | `#define type_p_alpha_N_TAP_CH 10u` |  |
| `N_TAP_CH` | macro | `engine/gen/dsp.h:12` | `#define N_TAP_CH 10u` |  |
| `type_p_alpha_INIT_N` | macro | `engine/gen/dsp.h:2766` | `#define type_p_alpha_INIT_N (sizeof type_p_alpha_init / sizeof type_p_alpha_init[0])` |  |
| `p1_sin_q15` | global | `engine/gen/math_tables.h:8` | `static const int16_t p1_sin_q15[256] = { 0, 201, 402, 603, 804, 1005, 1206, 1407, 1608, 1809, 2009, 2210, 2411, 2611,...` |  |
| `p1_exp2_q16` | global | `engine/gen/math_tables.h:27` | `static const int32_t p1_exp2_q16[256] = { 65536, 65359, 65182, 65006, 64830, 64655, 64480, 64306, 64132, 63958, 63785...` |  |
| `p1_log2_q16` | global | `engine/gen/math_tables.h:62` | `static const int32_t p1_log2_q16[256] = { 0, 369, 736, 1102, 1466, 1829, 2190, 2551, 2909, 3267, 3623, 3978, 4331, 46...` |  |
| `p1_semi_q16` | global | `engine/gen/math_tables.h:97` | `static const int32_t p1_semi_q16[12] = { 65536, 69433, 73562, 77936, 82570, 87480, 92682, 98193, 104032, 110218, 1167...` |  |
| `p1_cent_q16` | global | `engine/gen/math_tables.h:102` | `static const int32_t p1_cent_q16[100] = { 65536, 65574, 65612, 65650, 65688, 65726, 65764, 65802, 65840, 65878, 65916...` |  |
| `p1_detune_pitch` | global | `engine/gen/math_tables.h:118` | `static const int32_t p1_detune_pitch[101] = { -933, -914, -896, -878, -859, -841, -822, -804, -785, -767, -748, -730,...` |  |
| `p1_rate_coeff` | global | `engine/gen/math_tables.h:134` | `static const int32_t p1_rate_coeff[100] = { 6, 6, 6, 7, 7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 12, 13, 13, 14, 15, 16, 17,...` |  |
| `p1_rate_coeff_r3` | global | `engine/gen/math_tables.h:150` | `static const int32_t p1_rate_coeff_r3[100] = { 2, 3, 4, 4, 5, 5, 6, 6, 6, 7, 8, 9, 10, 11, 12, 14, 15, 17, 18, 20, 22...` |  |
| `p1_level_gain` | global | `engine/gen/math_tables.h:166` | `static const int32_t p1_level_gain[100] = { 0, 7, 8, 8, 9, 10, 11, 12, 13, 14, 15, 16, 18, 20, 21, 23, 25, 28, 30, 33...` |  |
| `p1_filter_g_q16` | global | `engine/gen/math_tables.h:182` | `static const int32_t p1_filter_g_q16[257] = { 30, 31, 32, 33, 34, 36, 37, 38, 39, 41, 42, 44, 45, 47, 48, 50, 52, 53,...` |  |
| `p1_naive_wave` | global | `engine/gen/naive_wave.h:14` | `static const int16_t p1_naive_wave[14336] = { -2080, -6148, -10135, -13987, -17656, -21096, -24269, -27140, -29683, -...` |  |
| `p1_naive_base` | global | `engine/gen/naive_wave.h:913` | `static const uint8_t p1_naive_base[4] = { 0, 6, 7, 8, }` |  |
| `table_routing` | global | `engine/gen/tables.c:4` | `const int16_t table_routing[240] = { 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0...` |  |
| `table_routing_len` | macro | `engine/gen/tables.h:5` | `#define table_routing_len 240` |  |
| `table_routing` | global | `engine/gen/tables.h:6` | `extern const int16_t table_routing[240]` |  |
| `P1_DSP_API` | macro | `engine/gen/type_p_alpha_dsp.c:6` | `#define P1_DSP_API` |  |
| `NVOICE` | macro | `engine/gen/type_p_alpha_dsp.c:8` | `#define NVOICE 24` |  |
| `N_PART` | macro | `engine/gen/type_p_alpha_dsp.c:9` | `#define N_PART 2` |  |
| `CONTROL_BLOCK` | macro | `engine/gen/type_p_alpha_dsp.c:10` | `#define CONTROL_BLOCK 32` |  |
| `DSP_TAP_FRAMES` | macro | `engine/gen/type_p_alpha_dsp.c:11` | `#define DSP_TAP_FRAMES 256u` |  |
| `N_TAP_CH` | macro | `engine/gen/type_p_alpha_dsp.c:12` | `#define N_TAP_CH 10u` |  |
| `note_inc_c9` | global | `engine/gen/type_p_alpha_dsp.c:1968` | `static const uint32_t note_inc_c9[12] = { 749115498u, 793660223u, 840853716u, 890853480u, 943826385u, 999949221u, 105...` |  |
| `pan_l_table` | global | `engine/gen/type_p_alpha_dsp.c:1975` | `static const int32_t pan_l_table[201] = { 92682, 92679, 92670, 92656, 92636, 92610, 92579, 92542, 92499, 92450, 92396...` |  |
| `pan_r_table` | global | `engine/gen/type_p_alpha_dsp.c:2004` | `static const int32_t pan_r_table[201] = { 0, 728, 1456, 2184, 2911, 3639, 4366, 5093, 5820, 6546, 7272, 7997, 8722, 9...` |  |
| `PARAM_COUNT` | macro | `engine/gen/type_p_alpha_dsp.c:2033` | `#define PARAM_COUNT 2355` |  |
| `type_p_alpha_dsp_params` | global | `engine/gen/type_p_alpha_dsp.c:2037` | `const dsp_param type_p_alpha_dsp_params[2355] = { { 0u, "op1_ratio.p0", 32768, 1048576, 65536, 0u, 0u, "" }, { 1u, "o...` |  |
| `type_p_alpha_slots` | global | `engine/gen/type_p_alpha_dsp.c:4395` | `static const type_p_alpha_slot_t type_p_alpha_slots[2355] = { { (uint32_t)offsetof(type_p_alpha_state, op1_ph_inc_rat...` |  |
| `d1_prev` | macro | `engine/gen/type_p_alpha_dsp.c:7289` | `#define d1_prev (S->d1_prev)` |  |
| `d2_prev` | macro | `engine/gen/type_p_alpha_dsp.c:7290` | `#define d2_prev (S->d2_prev)` |  |
| `d3_prev` | macro | `engine/gen/type_p_alpha_dsp.c:7291` | `#define d3_prev (S->d3_prev)` |  |
| `d4_prev` | macro | `engine/gen/type_p_alpha_dsp.c:7292` | `#define d4_prev (S->d4_prev)` |  |
| `penv_stage` | macro | `engine/gen/type_p_alpha_dsp.c:7293` | `#define penv_stage (S->penv_stage)` |  |
| `penv_level` | macro | `engine/gen/type_p_alpha_dsp.c:7294` | `#define penv_level (S->penv_level)` |  |
| `penv_frac` | macro | `engine/gen/type_p_alpha_dsp.c:7295` | `#define penv_frac (S->penv_frac)` |  |
| `penv_progress` | macro | `engine/gen/type_p_alpha_dsp.c:7296` | `#define penv_progress (S->penv_progress)` |  |
| `penv_flat` | macro | `engine/gen/type_p_alpha_dsp.c:7297` | `#define penv_flat (S->penv_flat)` |  |
| `penv_pending` | macro | `engine/gen/type_p_alpha_dsp.c:7298` | `#define penv_pending (S->penv_pending)` |  |
| `penv_r1_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7299` | `#define penv_r1_eff (S->penv_r1_eff)` |  |
| `penv_r2_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7300` | `#define penv_r2_eff (S->penv_r2_eff)` |  |
| `penv_r3_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7301` | `#define penv_r3_eff (S->penv_r3_eff)` |  |
| `penv_r4_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7302` | `#define penv_r4_eff (S->penv_r4_eff)` |  |
| `penv_rate_macro` | macro | `engine/gen/type_p_alpha_dsp.c:7303` | `#define penv_rate_macro (S->penv_rate_macro)` |  |
| `penv_r1_base` | macro | `engine/gen/type_p_alpha_dsp.c:7304` | `#define penv_r1_base (S->penv_r1_base)` |  |
| `penv_r2_base` | macro | `engine/gen/type_p_alpha_dsp.c:7305` | `#define penv_r2_base (S->penv_r2_base)` |  |
| `penv_r3_base` | macro | `engine/gen/type_p_alpha_dsp.c:7306` | `#define penv_r3_base (S->penv_r3_base)` |  |
| `penv_relr_base` | macro | `engine/gen/type_p_alpha_dsp.c:7307` | `#define penv_relr_base (S->penv_relr_base)` |  |
| `penv_ks_k` | macro | `engine/gen/type_p_alpha_dsp.c:7308` | `#define penv_ks_k (S->penv_ks_k)` |  |
| `penv_vs_k` | macro | `engine/gen/type_p_alpha_dsp.c:7309` | `#define penv_vs_k (S->penv_vs_k)` |  |
| `plfo_phase` | macro | `engine/gen/type_p_alpha_dsp.c:7310` | `#define plfo_phase (S->plfo_phase)` |  |
| `plfo_base` | macro | `engine/gen/type_p_alpha_dsp.c:7311` | `#define plfo_base (S->plfo_base)` |  |
| `plfo_w` | macro | `engine/gen/type_p_alpha_dsp.c:7312` | `#define plfo_w (S->plfo_w)` |  |
| `plfo_rate_level` | macro | `engine/gen/type_p_alpha_dsp.c:7313` | `#define plfo_rate_level (S->plfo_rate_level)` |  |
| `plfo_depth_level` | macro | `engine/gen/type_p_alpha_dsp.c:7314` | `#define plfo_depth_level (S->plfo_depth_level)` |  |
| `plfo_rate_step` | macro | `engine/gen/type_p_alpha_dsp.c:7315` | `#define plfo_rate_step (S->plfo_rate_step)` |  |
| `plfo_depth_step` | macro | `engine/gen/type_p_alpha_dsp.c:7316` | `#define plfo_depth_step (S->plfo_depth_step)` |  |
| `plfo_rate_ratio` | macro | `engine/gen/type_p_alpha_dsp.c:7317` | `#define plfo_rate_ratio (S->plfo_rate_ratio)` |  |
| `plfo_depth_macro` | macro | `engine/gen/type_p_alpha_dsp.c:7318` | `#define plfo_depth_macro (S->plfo_depth_macro)` |  |
| `f1_ks_k` | macro | `engine/gen/type_p_alpha_dsp.c:7319` | `#define f1_ks_k (S->f1_ks_k)` |  |
| `fenv_ks_k` | macro | `engine/gen/type_p_alpha_dsp.c:7320` | `#define fenv_ks_k (S->fenv_ks_k)` |  |
| `f1_vs_k` | macro | `engine/gen/type_p_alpha_dsp.c:7321` | `#define f1_vs_k (S->f1_vs_k)` |  |
| `fenv_vs_k` | macro | `engine/gen/type_p_alpha_dsp.c:7322` | `#define fenv_vs_k (S->fenv_vs_k)` |  |
| `lp_z1` | macro | `engine/gen/type_p_alpha_dsp.c:7323` | `#define lp_z1 (S->lp_z1)` |  |
| `lp_z2` | macro | `engine/gen/type_p_alpha_dsp.c:7324` | `#define lp_z2 (S->lp_z2)` |  |
| `lp_z3` | macro | `engine/gen/type_p_alpha_dsp.c:7325` | `#define lp_z3 (S->lp_z3)` |  |
| `lp_z4` | macro | `engine/gen/type_p_alpha_dsp.c:7326` | `#define lp_z4 (S->lp_z4)` |  |
| `lp_fc` | macro | `engine/gen/type_p_alpha_dsp.c:7327` | `#define lp_fc (S->lp_fc)` |  |
| `lp_res_k` | macro | `engine/gen/type_p_alpha_dsp.c:7328` | `#define lp_res_k (S->lp_res_k)` |  |
| `lp_env` | macro | `engine/gen/type_p_alpha_dsp.c:7329` | `#define lp_env (S->lp_env)` |  |
| `lp_gate` | macro | `engine/gen/type_p_alpha_dsp.c:7330` | `#define lp_gate (S->lp_gate)` |  |
| `fenv_stage` | macro | `engine/gen/type_p_alpha_dsp.c:7331` | `#define fenv_stage (S->fenv_stage)` |  |
| `fenv_level` | macro | `engine/gen/type_p_alpha_dsp.c:7332` | `#define fenv_level (S->fenv_level)` |  |
| `fenv_frac` | macro | `engine/gen/type_p_alpha_dsp.c:7333` | `#define fenv_frac (S->fenv_frac)` |  |
| `fenv_progress` | macro | `engine/gen/type_p_alpha_dsp.c:7334` | `#define fenv_progress (S->fenv_progress)` |  |
| `fenv_flat` | macro | `engine/gen/type_p_alpha_dsp.c:7335` | `#define fenv_flat (S->fenv_flat)` |  |
| `fenv_pending` | macro | `engine/gen/type_p_alpha_dsp.c:7336` | `#define fenv_pending (S->fenv_pending)` |  |
| `fenv_r1_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7337` | `#define fenv_r1_eff (S->fenv_r1_eff)` |  |
| `fenv_r2_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7338` | `#define fenv_r2_eff (S->fenv_r2_eff)` |  |
| `fenv_r3_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7339` | `#define fenv_r3_eff (S->fenv_r3_eff)` |  |
| `fenv_r4_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7340` | `#define fenv_r4_eff (S->fenv_r4_eff)` |  |
| `fenv_rate_macro` | macro | `engine/gen/type_p_alpha_dsp.c:7341` | `#define fenv_rate_macro (S->fenv_rate_macro)` |  |
| `fenv_r1_base` | macro | `engine/gen/type_p_alpha_dsp.c:7342` | `#define fenv_r1_base (S->fenv_r1_base)` |  |
| `fenv_r2_base` | macro | `engine/gen/type_p_alpha_dsp.c:7343` | `#define fenv_r2_base (S->fenv_r2_base)` |  |
| `fenv_r3_base` | macro | `engine/gen/type_p_alpha_dsp.c:7344` | `#define fenv_r3_base (S->fenv_r3_base)` |  |
| `fenv_relr_base` | macro | `engine/gen/type_p_alpha_dsp.c:7345` | `#define fenv_relr_base (S->fenv_relr_base)` |  |
| `dc_x1` | macro | `engine/gen/type_p_alpha_dsp.c:7346` | `#define dc_x1 (S->dc_x1)` |  |
| `dc_y1` | macro | `engine/gen/type_p_alpha_dsp.c:7347` | `#define dc_y1 (S->dc_y1)` |  |
| `tempo_bpm_q16` | macro | `engine/gen/type_p_alpha_dsp.c:7348` | `#define tempo_bpm_q16 (S->tempo_bpm_q16)` |  |
| `voice_age` | macro | `engine/gen/type_p_alpha_dsp.c:7349` | `#define voice_age (S->voice_age)` |  |
| `voice_velocity` | macro | `engine/gen/type_p_alpha_dsp.c:7350` | `#define voice_velocity (S->voice_velocity)` |  |
| `voice_delay` | macro | `engine/gen/type_p_alpha_dsp.c:7351` | `#define voice_delay (S->voice_delay)` |  |
| `voice_inc` | macro | `engine/gen/type_p_alpha_dsp.c:7352` | `#define voice_inc (S->voice_inc)` |  |
| `voice_target_inc` | macro | `engine/gen/type_p_alpha_dsp.c:7353` | `#define voice_target_inc (S->voice_target_inc)` |  |
| `voice_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7354` | `#define voice_detune (S->voice_detune)` |  |
| `voice_fade` | macro | `engine/gen/type_p_alpha_dsp.c:7355` | `#define voice_fade (S->voice_fade)` |  |
| `voice_pending_velocity` | macro | `engine/gen/type_p_alpha_dsp.c:7356` | `#define voice_pending_velocity (S->voice_pending_velocity)` |  |
| `voice_pending_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7357` | `#define voice_pending_detune (S->voice_pending_detune)` |  |
| `mono_order` | macro | `engine/gen/type_p_alpha_dsp.c:7358` | `#define mono_order (S->mono_order)` |  |
| `mono_serial` | macro | `engine/gen/type_p_alpha_dsp.c:7359` | `#define mono_serial (S->mono_serial)` |  |
| `part_bend_q16` | macro | `engine/gen/type_p_alpha_dsp.c:7360` | `#define part_bend_q16 (S->part_bend_q16)` |  |
| `pan_l_q16` | macro | `engine/gen/type_p_alpha_dsp.c:7361` | `#define pan_l_q16 (S->pan_l_q16)` |  |
| `pan_r_q16` | macro | `engine/gen/type_p_alpha_dsp.c:7362` | `#define pan_r_q16 (S->pan_r_q16)` |  |
| `pan_env_level` | macro | `engine/gen/type_p_alpha_dsp.c:7363` | `#define pan_env_level (S->pan_env_level)` |  |
| `ages` | macro | `engine/gen/type_p_alpha_dsp.c:7364` | `#define ages (S->ages)` |  |
| `vm_mode` | macro | `engine/gen/type_p_alpha_dsp.c:7365` | `#define vm_mode (S->vm_mode)` |  |
| `vm_unison_count` | macro | `engine/gen/type_p_alpha_dsp.c:7366` | `#define vm_unison_count (S->vm_unison_count)` |  |
| `vm_unison_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7367` | `#define vm_unison_detune (S->vm_unison_detune)` |  |
| `vm_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7368` | `#define vm_detune (S->vm_detune)` |  |
| `vm_transpose` | macro | `engine/gen/type_p_alpha_dsp.c:7369` | `#define vm_transpose (S->vm_transpose)` |  |
| `vm_legato` | macro | `engine/gen/type_p_alpha_dsp.c:7370` | `#define vm_legato (S->vm_legato)` |  |
| `vm_portamento` | macro | `engine/gen/type_p_alpha_dsp.c:7371` | `#define vm_portamento (S->vm_portamento)` |  |
| `vm_note_priority` | macro | `engine/gen/type_p_alpha_dsp.c:7372` | `#define vm_note_priority (S->vm_note_priority)` |  |
| `vm_bend_range` | macro | `engine/gen/type_p_alpha_dsp.c:7373` | `#define vm_bend_range (S->vm_bend_range)` |  |
| `vm_pan` | macro | `engine/gen/type_p_alpha_dsp.c:7374` | `#define vm_pan (S->vm_pan)` |  |
| `vm_pan_env_on` | macro | `engine/gen/type_p_alpha_dsp.c:7375` | `#define vm_pan_env_on (S->vm_pan_env_on)` |  |
| `vm_pan_env_r1` | macro | `engine/gen/type_p_alpha_dsp.c:7376` | `#define vm_pan_env_r1 (S->vm_pan_env_r1)` |  |
| `vm_pan_env_r2` | macro | `engine/gen/type_p_alpha_dsp.c:7377` | `#define vm_pan_env_r2 (S->vm_pan_env_r2)` |  |
| `vm_pan_env_r3` | macro | `engine/gen/type_p_alpha_dsp.c:7378` | `#define vm_pan_env_r3 (S->vm_pan_env_r3)` |  |
| `vm_pan_env_l1` | macro | `engine/gen/type_p_alpha_dsp.c:7379` | `#define vm_pan_env_l1 (S->vm_pan_env_l1)` |  |
| `vm_pan_env_l2` | macro | `engine/gen/type_p_alpha_dsp.c:7380` | `#define vm_pan_env_l2 (S->vm_pan_env_l2)` |  |
| `vm_pan_env_l3` | macro | `engine/gen/type_p_alpha_dsp.c:7381` | `#define vm_pan_env_l3 (S->vm_pan_env_l3)` |  |
| `vm_pan_env_relr` | macro | `engine/gen/type_p_alpha_dsp.c:7382` | `#define vm_pan_env_relr (S->vm_pan_env_relr)` |  |
| `vm_pan_env_rell` | macro | `engine/gen/type_p_alpha_dsp.c:7383` | `#define vm_pan_env_rell (S->vm_pan_env_rell)` |  |
| `vm_pan_env_mode` | macro | `engine/gen/type_p_alpha_dsp.c:7384` | `#define vm_pan_env_mode (S->vm_pan_env_mode)` |  |
| `part_channel` | macro | `engine/gen/type_p_alpha_dsp.c:7385` | `#define part_channel (S->part_channel)` |  |
| `part_low` | macro | `engine/gen/type_p_alpha_dsp.c:7386` | `#define part_low (S->part_low)` |  |
| `part_high` | macro | `engine/gen/type_p_alpha_dsp.c:7387` | `#define part_high (S->part_high)` |  |
| `part_level` | macro | `engine/gen/type_p_alpha_dsp.c:7388` | `#define part_level (S->part_level)` |  |
| `part_delay` | macro | `engine/gen/type_p_alpha_dsp.c:7389` | `#define part_delay (S->part_delay)` |  |
| `algo_algorithm` | macro | `engine/gen/type_p_alpha_dsp.c:8458` | `#define algo_algorithm (S->algo_algorithm)` |  |
| `route_ring1_on` | macro | `engine/gen/type_p_alpha_dsp.c:8459` | `#define route_ring1_on (S->route_ring1_on)` |  |
| `route_ring1_level` | macro | `engine/gen/type_p_alpha_dsp.c:8460` | `#define route_ring1_level (S->route_ring1_level)` |  |
| `route_ring2_on` | macro | `engine/gen/type_p_alpha_dsp.c:8461` | `#define route_ring2_on (S->route_ring2_on)` |  |
| `route_ring2_level` | macro | `engine/gen/type_p_alpha_dsp.c:8462` | `#define route_ring2_level (S->route_ring2_level)` |  |
| `route_ring3_on` | macro | `engine/gen/type_p_alpha_dsp.c:8463` | `#define route_ring3_on (S->route_ring3_on)` |  |
| `route_ring3_level` | macro | `engine/gen/type_p_alpha_dsp.c:8464` | `#define route_ring3_level (S->route_ring3_level)` |  |
| `route_car1_out` | macro | `engine/gen/type_p_alpha_dsp.c:8465` | `#define route_car1_out (S->route_car1_out)` |  |
| `route_car2_out` | macro | `engine/gen/type_p_alpha_dsp.c:8466` | `#define route_car2_out (S->route_car2_out)` |  |
| `route_car3_out` | macro | `engine/gen/type_p_alpha_dsp.c:8467` | `#define route_car3_out (S->route_car3_out)` |  |
| `route_car4_out` | macro | `engine/gen/type_p_alpha_dsp.c:8468` | `#define route_car4_out (S->route_car4_out)` |  |
| `penv_on` | macro | `engine/gen/type_p_alpha_dsp.c:8469` | `#define penv_on (S->penv_on)` |  |
| `penv_r1` | macro | `engine/gen/type_p_alpha_dsp.c:8470` | `#define penv_r1 (S->penv_r1)` |  |
| `penv_r2` | macro | `engine/gen/type_p_alpha_dsp.c:8471` | `#define penv_r2 (S->penv_r2)` |  |
| `penv_r3` | macro | `engine/gen/type_p_alpha_dsp.c:8472` | `#define penv_r3 (S->penv_r3)` |  |
| `penv_l1` | macro | `engine/gen/type_p_alpha_dsp.c:8473` | `#define penv_l1 (S->penv_l1)` |  |
| `penv_l2` | macro | `engine/gen/type_p_alpha_dsp.c:8474` | `#define penv_l2 (S->penv_l2)` |  |
| `penv_l3` | macro | `engine/gen/type_p_alpha_dsp.c:8475` | `#define penv_l3 (S->penv_l3)` |  |
| `penv_relr` | macro | `engine/gen/type_p_alpha_dsp.c:8476` | `#define penv_relr (S->penv_relr)` |  |
| `penv_rell` | macro | `engine/gen/type_p_alpha_dsp.c:8477` | `#define penv_rell (S->penv_rell)` |  |
| `penv_mode` | macro | `engine/gen/type_p_alpha_dsp.c:8478` | `#define penv_mode (S->penv_mode)` |  |
| `penv_ks_lo` | macro | `engine/gen/type_p_alpha_dsp.c:8479` | `#define penv_ks_lo (S->penv_ks_lo)` |  |
| `penv_ks_hi` | macro | `engine/gen/type_p_alpha_dsp.c:8480` | `#define penv_ks_hi (S->penv_ks_hi)` |  |
| `penv_vs_amount` | macro | `engine/gen/type_p_alpha_dsp.c:8481` | `#define penv_vs_amount (S->penv_vs_amount)` |  |
| `plfo_rate` | macro | `engine/gen/type_p_alpha_dsp.c:8482` | `#define plfo_rate (S->plfo_rate)` |  |
| `plfo_sync` | macro | `engine/gen/type_p_alpha_dsp.c:8483` | `#define plfo_sync (S->plfo_sync)` |  |
| `plfo_division` | macro | `engine/gen/type_p_alpha_dsp.c:8484` | `#define plfo_division (S->plfo_division)` |  |
| `plfo_depth` | macro | `engine/gen/type_p_alpha_dsp.c:8485` | `#define plfo_depth (S->plfo_depth)` |  |
| `plfo_wave` | macro | `engine/gen/type_p_alpha_dsp.c:8486` | `#define plfo_wave (S->plfo_wave)` |  |
| `plfo_mode` | macro | `engine/gen/type_p_alpha_dsp.c:8487` | `#define plfo_mode (S->plfo_mode)` |  |
| `plfo_rate_fade` | macro | `engine/gen/type_p_alpha_dsp.c:8488` | `#define plfo_rate_fade (S->plfo_rate_fade)` |  |
| `plfo_depth_fade` | macro | `engine/gen/type_p_alpha_dsp.c:8489` | `#define plfo_depth_fade (S->plfo_depth_fade)` |  |
| `plfo_on` | macro | `engine/gen/type_p_alpha_dsp.c:8490` | `#define plfo_on (S->plfo_on)` |  |
| `f1_ks_lo` | macro | `engine/gen/type_p_alpha_dsp.c:8491` | `#define f1_ks_lo (S->f1_ks_lo)` |  |
| `f1_ks_hi` | macro | `engine/gen/type_p_alpha_dsp.c:8492` | `#define f1_ks_hi (S->f1_ks_hi)` |  |
| `fenv_ks_lo` | macro | `engine/gen/type_p_alpha_dsp.c:8493` | `#define fenv_ks_lo (S->fenv_ks_lo)` |  |
| `fenv_ks_hi` | macro | `engine/gen/type_p_alpha_dsp.c:8494` | `#define fenv_ks_hi (S->fenv_ks_hi)` |  |
| `f1_vs_amount` | macro | `engine/gen/type_p_alpha_dsp.c:8495` | `#define f1_vs_amount (S->f1_vs_amount)` |  |
| `fenv_vs_amount` | macro | `engine/gen/type_p_alpha_dsp.c:8496` | `#define fenv_vs_amount (S->fenv_vs_amount)` |  |
| `cutoff_pos_cutoff` | macro | `engine/gen/type_p_alpha_dsp.c:8497` | `#define cutoff_pos_cutoff (S->cutoff_pos_cutoff)` |  |
| `lp_res` | macro | `engine/gen/type_p_alpha_dsp.c:8498` | `#define lp_res (S->lp_res)` |  |
| `lp_comp` | macro | `engine/gen/type_p_alpha_dsp.c:8499` | `#define lp_comp (S->lp_comp)` |  |
| `lp_mode` | macro | `engine/gen/type_p_alpha_dsp.c:8500` | `#define lp_mode (S->lp_mode)` |  |
| `lp_on` | macro | `engine/gen/type_p_alpha_dsp.c:8501` | `#define lp_on (S->lp_on)` |  |
| `fenv_on` | macro | `engine/gen/type_p_alpha_dsp.c:8502` | `#define fenv_on (S->fenv_on)` |  |
| `fenv_r1` | macro | `engine/gen/type_p_alpha_dsp.c:8503` | `#define fenv_r1 (S->fenv_r1)` |  |
| `fenv_r2` | macro | `engine/gen/type_p_alpha_dsp.c:8504` | `#define fenv_r2 (S->fenv_r2)` |  |
| `fenv_r3` | macro | `engine/gen/type_p_alpha_dsp.c:8505` | `#define fenv_r3 (S->fenv_r3)` |  |
| `fenv_l1` | macro | `engine/gen/type_p_alpha_dsp.c:8506` | `#define fenv_l1 (S->fenv_l1)` |  |
| `fenv_l2` | macro | `engine/gen/type_p_alpha_dsp.c:8507` | `#define fenv_l2 (S->fenv_l2)` |  |
| `fenv_l3` | macro | `engine/gen/type_p_alpha_dsp.c:8508` | `#define fenv_l3 (S->fenv_l3)` |  |
| `fenv_relr` | macro | `engine/gen/type_p_alpha_dsp.c:8509` | `#define fenv_relr (S->fenv_relr)` |  |
| `fenv_rell` | macro | `engine/gen/type_p_alpha_dsp.c:8510` | `#define fenv_rell (S->fenv_rell)` |  |
| `fenv_mode` | macro | `engine/gen/type_p_alpha_dsp.c:8511` | `#define fenv_mode (S->fenv_mode)` |  |
| `key_bp_bp` | macro | `engine/gen/type_p_alpha_dsp.c:8512` | `#define key_bp_bp (S->key_bp_bp)` |  |
| `key_on_on` | macro | `engine/gen/type_p_alpha_dsp.c:8513` | `#define key_on_on (S->key_on_on)` |  |
| `vel_on_on` | macro | `engine/gen/type_p_alpha_dsp.c:8514` | `#define vel_on_on (S->vel_on_on)` |  |
| `dc_r` | macro | `engine/gen/type_p_alpha_dsp.c:8515` | `#define dc_r (S->dc_r)` |  |
| `macro_g1` | macro | `engine/gen/type_p_alpha_dsp.c:8516` | `#define macro_g1 (S->macro_g1)` |  |
| `macro_g2` | macro | `engine/gen/type_p_alpha_dsp.c:8517` | `#define macro_g2 (S->macro_g2)` |  |
| `macro_g3` | macro | `engine/gen/type_p_alpha_dsp.c:8518` | `#define macro_g3 (S->macro_g3)` |  |
| `macro_g4` | macro | `engine/gen/type_p_alpha_dsp.c:8519` | `#define macro_g4 (S->macro_g4)` |  |
| `macro_g5` | macro | `engine/gen/type_p_alpha_dsp.c:8520` | `#define macro_g5 (S->macro_g5)` |  |
| `macro_g6` | macro | `engine/gen/type_p_alpha_dsp.c:8521` | `#define macro_g6 (S->macro_g6)` |  |
| `macro_s1` | macro | `engine/gen/type_p_alpha_dsp.c:8522` | `#define macro_s1 (S->macro_s1)` |  |
| `macro_s2` | macro | `engine/gen/type_p_alpha_dsp.c:8523` | `#define macro_s2 (S->macro_s2)` |  |
| `macro_s3` | macro | `engine/gen/type_p_alpha_dsp.c:8524` | `#define macro_s3 (S->macro_s3)` |  |
| `macro_s4` | macro | `engine/gen/type_p_alpha_dsp.c:8525` | `#define macro_s4 (S->macro_s4)` |  |
| `macro_s5` | macro | `engine/gen/type_p_alpha_dsp.c:8526` | `#define macro_s5 (S->macro_s5)` |  |
| `macro_s6` | macro | `engine/gen/type_p_alpha_dsp.c:8527` | `#define macro_s6 (S->macro_s6)` |  |
| `macro_sr1` | macro | `engine/gen/type_p_alpha_dsp.c:8528` | `#define macro_sr1 (S->macro_sr1)` |  |
| `macro_sr2` | macro | `engine/gen/type_p_alpha_dsp.c:8529` | `#define macro_sr2 (S->macro_sr2)` |  |
| `macro_sr3` | macro | `engine/gen/type_p_alpha_dsp.c:8530` | `#define macro_sr3 (S->macro_sr3)` |  |
| `macro_sr4` | macro | `engine/gen/type_p_alpha_dsp.c:8531` | `#define macro_sr4 (S->macro_sr4)` |  |
| `macro_sr5` | macro | `engine/gen/type_p_alpha_dsp.c:8532` | `#define macro_sr5 (S->macro_sr5)` |  |
| `macro_sr6` | macro | `engine/gen/type_p_alpha_dsp.c:8533` | `#define macro_sr6 (S->macro_sr6)` |  |
| `macro_t1a` | macro | `engine/gen/type_p_alpha_dsp.c:8534` | `#define macro_t1a (S->macro_t1a)` |  |
| `macro_t1b` | macro | `engine/gen/type_p_alpha_dsp.c:8535` | `#define macro_t1b (S->macro_t1b)` |  |
| `macro_t1c` | macro | `engine/gen/type_p_alpha_dsp.c:8536` | `#define macro_t1c (S->macro_t1c)` |  |
| `macro_t2a` | macro | `engine/gen/type_p_alpha_dsp.c:8537` | `#define macro_t2a (S->macro_t2a)` |  |
| `macro_t2b` | macro | `engine/gen/type_p_alpha_dsp.c:8538` | `#define macro_t2b (S->macro_t2b)` |  |
| `macro_t2c` | macro | `engine/gen/type_p_alpha_dsp.c:8539` | `#define macro_t2c (S->macro_t2c)` |  |
| `macro_t3a` | macro | `engine/gen/type_p_alpha_dsp.c:8540` | `#define macro_t3a (S->macro_t3a)` |  |
| `macro_t3b` | macro | `engine/gen/type_p_alpha_dsp.c:8541` | `#define macro_t3b (S->macro_t3b)` |  |
| `macro_t3c` | macro | `engine/gen/type_p_alpha_dsp.c:8542` | `#define macro_t3c (S->macro_t3c)` |  |
| `macro_t4a` | macro | `engine/gen/type_p_alpha_dsp.c:8543` | `#define macro_t4a (S->macro_t4a)` |  |
| `macro_t4b` | macro | `engine/gen/type_p_alpha_dsp.c:8544` | `#define macro_t4b (S->macro_t4b)` |  |
| `macro_t4c` | macro | `engine/gen/type_p_alpha_dsp.c:8545` | `#define macro_t4c (S->macro_t4c)` |  |
| `macro_t5a` | macro | `engine/gen/type_p_alpha_dsp.c:8546` | `#define macro_t5a (S->macro_t5a)` |  |
| `macro_t5b` | macro | `engine/gen/type_p_alpha_dsp.c:8547` | `#define macro_t5b (S->macro_t5b)` |  |
| `macro_t5c` | macro | `engine/gen/type_p_alpha_dsp.c:8548` | `#define macro_t5c (S->macro_t5c)` |  |
| `macro_t6a` | macro | `engine/gen/type_p_alpha_dsp.c:8549` | `#define macro_t6a (S->macro_t6a)` |  |
| `macro_t6b` | macro | `engine/gen/type_p_alpha_dsp.c:8550` | `#define macro_t6b (S->macro_t6b)` |  |
| `macro_t6c` | macro | `engine/gen/type_p_alpha_dsp.c:8551` | `#define macro_t6c (S->macro_t6c)` |  |
| `macro_r1a` | macro | `engine/gen/type_p_alpha_dsp.c:8552` | `#define macro_r1a (S->macro_r1a)` |  |
| `macro_r1b` | macro | `engine/gen/type_p_alpha_dsp.c:8553` | `#define macro_r1b (S->macro_r1b)` |  |
| `macro_r1c` | macro | `engine/gen/type_p_alpha_dsp.c:8554` | `#define macro_r1c (S->macro_r1c)` |  |
| `macro_r2a` | macro | `engine/gen/type_p_alpha_dsp.c:8555` | `#define macro_r2a (S->macro_r2a)` |  |
| `macro_r2b` | macro | `engine/gen/type_p_alpha_dsp.c:8556` | `#define macro_r2b (S->macro_r2b)` |  |
| `macro_r2c` | macro | `engine/gen/type_p_alpha_dsp.c:8557` | `#define macro_r2c (S->macro_r2c)` |  |
| `macro_r3a` | macro | `engine/gen/type_p_alpha_dsp.c:8558` | `#define macro_r3a (S->macro_r3a)` |  |
| `macro_r3b` | macro | `engine/gen/type_p_alpha_dsp.c:8559` | `#define macro_r3b (S->macro_r3b)` |  |
| `macro_r3c` | macro | `engine/gen/type_p_alpha_dsp.c:8560` | `#define macro_r3c (S->macro_r3c)` |  |
| `macro_r4a` | macro | `engine/gen/type_p_alpha_dsp.c:8561` | `#define macro_r4a (S->macro_r4a)` |  |
| `macro_r4b` | macro | `engine/gen/type_p_alpha_dsp.c:8562` | `#define macro_r4b (S->macro_r4b)` |  |
| `macro_r4c` | macro | `engine/gen/type_p_alpha_dsp.c:8563` | `#define macro_r4c (S->macro_r4c)` |  |
| `macro_r5a` | macro | `engine/gen/type_p_alpha_dsp.c:8564` | `#define macro_r5a (S->macro_r5a)` |  |
| `macro_r5b` | macro | `engine/gen/type_p_alpha_dsp.c:8565` | `#define macro_r5b (S->macro_r5b)` |  |
| `macro_r5c` | macro | `engine/gen/type_p_alpha_dsp.c:8566` | `#define macro_r5c (S->macro_r5c)` |  |
| `macro_r6a` | macro | `engine/gen/type_p_alpha_dsp.c:8567` | `#define macro_r6a (S->macro_r6a)` |  |
| `macro_r6b` | macro | `engine/gen/type_p_alpha_dsp.c:8568` | `#define macro_r6b (S->macro_r6b)` |  |
| `macro_r6c` | macro | `engine/gen/type_p_alpha_dsp.c:8569` | `#define macro_r6c (S->macro_r6c)` |  |
| `ctrl_serial` | macro | `engine/gen/type_p_alpha_dsp.c:8570` | `#define ctrl_serial (S->ctrl_serial)` |  |
| `patch_gate` | macro | `engine/gen/type_p_alpha_dsp.c:8571` | `#define patch_gate (S->patch_gate)` |  |
| `patch_trig` | macro | `engine/gen/type_p_alpha_dsp.c:8572` | `#define patch_trig (S->patch_trig)` |  |
| `dcr_x1` | macro | `engine/gen/type_p_alpha_dsp.c:8573` | `#define dcr_x1 (S->dcr_x1)` |  |
| `dcr_y1` | macro | `engine/gen/type_p_alpha_dsp.c:8574` | `#define dcr_y1 (S->dcr_y1)` |  |
| `vel_on_on_x` | macro | `engine/gen/type_p_alpha_dsp.c:8575` | `#define vel_on_on_x (S->vel_on_on_x)` |  |
| `penv_vs_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8576` | `#define penv_vs_k_x (S->penv_vs_k_x)` |  |
| `fenv_vs_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8589` | `#define fenv_vs_k_x (S->fenv_vs_k_x)` |  |
| `f1_vs_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8590` | `#define f1_vs_k_x (S->f1_vs_k_x)` |  |
| `key_on_on_x` | macro | `engine/gen/type_p_alpha_dsp.c:8591` | `#define key_on_on_x (S->key_on_on_x)` |  |
| `key_bp_bp_x` | macro | `engine/gen/type_p_alpha_dsp.c:8592` | `#define key_bp_bp_x (S->key_bp_bp_x)` |  |
| `penv_ks_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8593` | `#define penv_ks_k_x (S->penv_ks_k_x)` |  |
| `penv_cv_x` | macro | `engine/gen/type_p_alpha_dsp.c:8594` | `#define penv_cv_x (S->penv_cv_x)` |  |
| `penv_active_x` | macro | `engine/gen/type_p_alpha_dsp.c:8595` | `#define penv_active_x (S->penv_active_x)` |  |
| `fenv_ks_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8616` | `#define fenv_ks_k_x (S->fenv_ks_k_x)` |  |
| `f1_ks_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8617` | `#define f1_ks_k_x (S->f1_ks_k_x)` |  |
| `cutoff_pos_f_x` | macro | `engine/gen/type_p_alpha_dsp.c:8618` | `#define cutoff_pos_f_x (S->cutoff_pos_f_x)` |  |
| `cutoff_pos_pos_x` | macro | `engine/gen/type_p_alpha_dsp.c:8619` | `#define cutoff_pos_pos_x (S->cutoff_pos_pos_x)` |  |
| `fenv_cv_x` | macro | `engine/gen/type_p_alpha_dsp.c:8620` | `#define fenv_cv_x (S->fenv_cv_x)` |  |
| `fenv_active_x` | macro | `engine/gen/type_p_alpha_dsp.c:8621` | `#define fenv_active_x (S->fenv_active_x)` |  |
| `plfo_cv_x` | macro | `engine/gen/type_p_alpha_dsp.c:8622` | `#define plfo_cv_x (S->plfo_cv_x)` |  |
| `psum_cv_x` | macro | `engine/gen/type_p_alpha_dsp.c:8623` | `#define psum_cv_x (S->psum_cv_x)` |  |
| `algo_alg_x` | macro | `engine/gen/type_p_alpha_dsp.c:8624` | `#define algo_alg_x (S->algo_alg_x)` |  |
| `type_p_alpha_render_bus0` | macro | `engine/gen/type_p_alpha_dsp.c:8693` | `#define type_p_alpha_render_bus0 (S->type_p_alpha_render_bus0)` |  |
| `type_p_alpha_render_bus1` | macro | `engine/gen/type_p_alpha_dsp.c:8694` | `#define type_p_alpha_render_bus1 (S->type_p_alpha_render_bus1)` |  |
| `type_p_alpha_tap0` | macro | `engine/gen/type_p_alpha_dsp.c:8695` | `#define type_p_alpha_tap0 (S->type_p_alpha_tap0)` |  |
| `type_p_alpha_tap1` | macro | `engine/gen/type_p_alpha_dsp.c:8696` | `#define type_p_alpha_tap1 (S->type_p_alpha_tap1)` |  |
| `voice_rel` | macro | `engine/gen/type_p_alpha_dsp.c:8713` | `#define voice_rel (S->voice_rel)` |  |
| `voice_gate` | macro | `engine/gen/type_p_alpha_dsp.c:8714` | `#define voice_gate (S->voice_gate)` |  |
| `voice_note` | macro | `engine/gen/type_p_alpha_dsp.c:8715` | `#define voice_note (S->voice_note)` |  |
| `voice_trig` | macro | `engine/gen/type_p_alpha_dsp.c:8716` | `#define voice_trig (S->voice_trig)` |  |
| `voice_part` | macro | `engine/gen/type_p_alpha_dsp.c:8717` | `#define voice_part (S->voice_part)` |  |
| `voice_pending` | macro | `engine/gen/type_p_alpha_dsp.c:8718` | `#define voice_pending (S->voice_pending)` |  |
| `voice_pending_note` | macro | `engine/gen/type_p_alpha_dsp.c:8719` | `#define voice_pending_note (S->voice_pending_note)` |  |
| `voice_pending_part` | macro | `engine/gen/type_p_alpha_dsp.c:8720` | `#define voice_pending_part (S->voice_pending_part)` |  |
| `voice_hard_trig` | macro | `engine/gen/type_p_alpha_dsp.c:8721` | `#define voice_hard_trig (S->voice_hard_trig)` |  |
| `mono_held` | macro | `engine/gen/type_p_alpha_dsp.c:8722` | `#define mono_held (S->mono_held)` |  |
| `part_mono_voice` | macro | `engine/gen/type_p_alpha_dsp.c:8723` | `#define part_mono_voice (S->part_mono_voice)` |  |
| `part_mono_count` | macro | `engine/gen/type_p_alpha_dsp.c:8724` | `#define part_mono_count (S->part_mono_count)` |  |
| `pan_env_stage` | macro | `engine/gen/type_p_alpha_dsp.c:8725` | `#define pan_env_stage (S->pan_env_stage)` |  |
| `pan_env_trig` | macro | `engine/gen/type_p_alpha_dsp.c:8726` | `#define pan_env_trig (S->pan_env_trig)` |  |
| `P1_STATE_PTR` | macro | `engine/gen/type_p_alpha_dsp.c:8729` | `#define P1_STATE_PTR` |  |
| `type_p_alpha_state` | global | `engine/gen/type_p_alpha_dsp.c:8731` | `static P1_STATE_PTR type_p_alpha_state` |  |
| `P1_PE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:10966` | `#define P1_PE_WORDS 67u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `engine/gen/type_p_alpha_dsp.c:10967` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:10968` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:10969` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:10970` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `engine/gen/type_p_alpha_dsp.c:10971` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `engine/gen/type_p_alpha_dsp.c:10972` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `engine/gen/type_p_alpha_dsp.c:10973` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `engine/gen/type_p_alpha_dsp.c:10974` | `#define P1_PE_PENDING 7u` |  |
| `P1_PL_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:11267` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `engine/gen/type_p_alpha_dsp.c:11268` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `engine/gen/type_p_alpha_dsp.c:11269` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:11270` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:11271` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:11272` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:11273` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `engine/gen/type_p_alpha_dsp.c:11274` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:11275` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:11276` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `engine/gen/type_p_alpha_dsp.c:11277` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `engine/gen/type_p_alpha_dsp.c:11278` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:12498` | `#define P1_PE_WORDS 67u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `engine/gen/type_p_alpha_dsp.c:12499` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:12500` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:12501` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:12502` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `engine/gen/type_p_alpha_dsp.c:12503` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `engine/gen/type_p_alpha_dsp.c:12504` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `engine/gen/type_p_alpha_dsp.c:12505` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `engine/gen/type_p_alpha_dsp.c:12506` | `#define P1_PE_PENDING 7u` |  |
| `P1_PL_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:12799` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `engine/gen/type_p_alpha_dsp.c:12800` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `engine/gen/type_p_alpha_dsp.c:12801` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:12802` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:12803` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:12804` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:12805` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `engine/gen/type_p_alpha_dsp.c:12806` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:12807` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:12808` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `engine/gen/type_p_alpha_dsp.c:12809` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `engine/gen/type_p_alpha_dsp.c:12810` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:14030` | `#define P1_PE_WORDS 67u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `engine/gen/type_p_alpha_dsp.c:14031` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:14032` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:14033` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:14034` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `engine/gen/type_p_alpha_dsp.c:14035` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `engine/gen/type_p_alpha_dsp.c:14036` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `engine/gen/type_p_alpha_dsp.c:14037` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `engine/gen/type_p_alpha_dsp.c:14038` | `#define P1_PE_PENDING 7u` |  |
| `P1_PL_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:14331` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `engine/gen/type_p_alpha_dsp.c:14332` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `engine/gen/type_p_alpha_dsp.c:14333` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:14334` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:14335` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:14336` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:14337` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `engine/gen/type_p_alpha_dsp.c:14338` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:14339` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:14340` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `engine/gen/type_p_alpha_dsp.c:14341` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `engine/gen/type_p_alpha_dsp.c:14342` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:15562` | `#define P1_PE_WORDS 67u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `engine/gen/type_p_alpha_dsp.c:15563` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:15564` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:15565` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:15566` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `engine/gen/type_p_alpha_dsp.c:15567` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `engine/gen/type_p_alpha_dsp.c:15568` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `engine/gen/type_p_alpha_dsp.c:15569` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `engine/gen/type_p_alpha_dsp.c:15570` | `#define P1_PE_PENDING 7u` |  |
| `P1_PL_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:15863` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `engine/gen/type_p_alpha_dsp.c:15864` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `engine/gen/type_p_alpha_dsp.c:15865` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:15866` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:15867` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:15868` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:15869` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `engine/gen/type_p_alpha_dsp.c:15870` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:15871` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:15872` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `engine/gen/type_p_alpha_dsp.c:15873` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `engine/gen/type_p_alpha_dsp.c:15874` | `#define P1_PL_HOLD 10u` |  |
| `P1_PM_NX` | macro | `engine/gen/type_p_alpha_dsp.c:17898` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:17899` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `engine/gen/type_p_alpha_dsp.c:17900` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `engine/gen/type_p_alpha_dsp.c:17901` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `engine/gen/type_p_alpha_dsp.c:17902` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:17903` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `engine/gen/type_p_alpha_dsp.c:17904` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `engine/gen/type_p_alpha_dsp.c:17905` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:17906` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `engine/gen/type_p_alpha_dsp.c:17907` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:17908` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `engine/gen/type_p_alpha_dsp.c:17909` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `engine/gen/type_p_alpha_dsp.c:17910` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `engine/gen/type_p_alpha_dsp.c:17911` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `engine/gen/type_p_alpha_dsp.c:17912` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `engine/gen/type_p_alpha_dsp.c:17913` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `engine/gen/type_p_alpha_dsp.c:17914` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `engine/gen/type_p_alpha_dsp.c:17915` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `engine/gen/type_p_alpha_dsp.c:17916` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `engine/gen/type_p_alpha_dsp.c:17917` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `engine/gen/type_p_alpha_dsp.c:17918` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `engine/gen/type_p_alpha_dsp.c:17919` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `engine/gen/type_p_alpha_dsp.c:17920` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `engine/gen/type_p_alpha_dsp.c:17926` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:17928` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17930` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17931` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17932` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17934` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17935` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17936` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17938` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17939` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17940` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17942` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17943` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17944` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17946` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17947` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17948` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17950` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17951` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17952` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17954` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17955` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17956` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17958` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17959` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17960` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17962` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17963` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17964` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17966` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17967` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17968` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17970` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17971` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17972` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:17974` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:17975` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:17976` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:17979` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:17980` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:17982` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:17985` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:17987` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `engine/gen/type_p_alpha_dsp.c:17994` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `engine/gen/type_p_alpha_dsp.c:18003` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `engine/gen/type_p_alpha_dsp.c:18004` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `engine/gen/type_p_alpha_dsp.c:18012` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `engine/gen/type_p_alpha_dsp.c:18100` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `engine/gen/type_p_alpha_dsp.c:18131` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `engine/gen/type_p_alpha_dsp.c:18147` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `engine/gen/type_p_alpha_dsp.c:18153` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `engine/gen/type_p_alpha_dsp.c:18166` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:18178` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:18192` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:18206` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `engine/gen/type_p_alpha_dsp.c:18744` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:18745` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `engine/gen/type_p_alpha_dsp.c:18746` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `engine/gen/type_p_alpha_dsp.c:18747` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `engine/gen/type_p_alpha_dsp.c:18748` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:18749` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `engine/gen/type_p_alpha_dsp.c:18750` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `engine/gen/type_p_alpha_dsp.c:18751` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:18752` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `engine/gen/type_p_alpha_dsp.c:18753` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:18754` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `engine/gen/type_p_alpha_dsp.c:18755` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `engine/gen/type_p_alpha_dsp.c:18756` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `engine/gen/type_p_alpha_dsp.c:18757` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `engine/gen/type_p_alpha_dsp.c:18758` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `engine/gen/type_p_alpha_dsp.c:18759` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `engine/gen/type_p_alpha_dsp.c:18760` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `engine/gen/type_p_alpha_dsp.c:18761` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `engine/gen/type_p_alpha_dsp.c:18762` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `engine/gen/type_p_alpha_dsp.c:18763` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `engine/gen/type_p_alpha_dsp.c:18764` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `engine/gen/type_p_alpha_dsp.c:18765` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `engine/gen/type_p_alpha_dsp.c:18766` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `engine/gen/type_p_alpha_dsp.c:18772` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:18774` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18776` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18777` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18778` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18780` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18781` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18782` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18784` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18785` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18786` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18788` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18789` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18790` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18792` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18793` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18794` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18796` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18797` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18798` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18800` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18801` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18802` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18804` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18805` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18806` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18808` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18809` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18810` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18812` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18813` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18814` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18816` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18817` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18818` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18820` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18821` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18822` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:18825` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:18826` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:18828` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:18831` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:18833` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `engine/gen/type_p_alpha_dsp.c:18840` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `engine/gen/type_p_alpha_dsp.c:18849` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `engine/gen/type_p_alpha_dsp.c:18850` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `engine/gen/type_p_alpha_dsp.c:18858` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `engine/gen/type_p_alpha_dsp.c:18946` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `engine/gen/type_p_alpha_dsp.c:18977` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `engine/gen/type_p_alpha_dsp.c:18993` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `engine/gen/type_p_alpha_dsp.c:18999` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `engine/gen/type_p_alpha_dsp.c:19012` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19024` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19038` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19052` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `engine/gen/type_p_alpha_dsp.c:19590` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:19591` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `engine/gen/type_p_alpha_dsp.c:19592` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `engine/gen/type_p_alpha_dsp.c:19593` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `engine/gen/type_p_alpha_dsp.c:19594` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:19595` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `engine/gen/type_p_alpha_dsp.c:19596` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `engine/gen/type_p_alpha_dsp.c:19597` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:19598` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `engine/gen/type_p_alpha_dsp.c:19599` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:19600` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `engine/gen/type_p_alpha_dsp.c:19601` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `engine/gen/type_p_alpha_dsp.c:19602` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `engine/gen/type_p_alpha_dsp.c:19603` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `engine/gen/type_p_alpha_dsp.c:19604` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `engine/gen/type_p_alpha_dsp.c:19605` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `engine/gen/type_p_alpha_dsp.c:19606` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `engine/gen/type_p_alpha_dsp.c:19607` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `engine/gen/type_p_alpha_dsp.c:19608` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `engine/gen/type_p_alpha_dsp.c:19609` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `engine/gen/type_p_alpha_dsp.c:19610` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `engine/gen/type_p_alpha_dsp.c:19611` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `engine/gen/type_p_alpha_dsp.c:19612` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `engine/gen/type_p_alpha_dsp.c:19618` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19620` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19622` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19623` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19624` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19626` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19627` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19628` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19630` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19631` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19632` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19634` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19635` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19636` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19638` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19639` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19640` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19642` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19643` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19644` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19646` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19647` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19648` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19650` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19651` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19652` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19654` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19655` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19656` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19658` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19659` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19660` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19662` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19663` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19664` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19666` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19667` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19668` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:19671` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:19672` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:19674` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:19677` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:19679` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `engine/gen/type_p_alpha_dsp.c:19686` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `engine/gen/type_p_alpha_dsp.c:19695` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `engine/gen/type_p_alpha_dsp.c:19696` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `engine/gen/type_p_alpha_dsp.c:19704` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `engine/gen/type_p_alpha_dsp.c:19792` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `engine/gen/type_p_alpha_dsp.c:19823` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `engine/gen/type_p_alpha_dsp.c:19839` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `engine/gen/type_p_alpha_dsp.c:19845` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `engine/gen/type_p_alpha_dsp.c:19858` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19870` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19884` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19898` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `engine/gen/type_p_alpha_dsp.c:20436` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:20437` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `engine/gen/type_p_alpha_dsp.c:20438` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `engine/gen/type_p_alpha_dsp.c:20439` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `engine/gen/type_p_alpha_dsp.c:20440` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:20441` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `engine/gen/type_p_alpha_dsp.c:20442` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `engine/gen/type_p_alpha_dsp.c:20443` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:20444` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `engine/gen/type_p_alpha_dsp.c:20445` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:20446` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `engine/gen/type_p_alpha_dsp.c:20447` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `engine/gen/type_p_alpha_dsp.c:20448` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `engine/gen/type_p_alpha_dsp.c:20449` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `engine/gen/type_p_alpha_dsp.c:20450` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `engine/gen/type_p_alpha_dsp.c:20451` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `engine/gen/type_p_alpha_dsp.c:20452` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `engine/gen/type_p_alpha_dsp.c:20453` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `engine/gen/type_p_alpha_dsp.c:20454` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `engine/gen/type_p_alpha_dsp.c:20455` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `engine/gen/type_p_alpha_dsp.c:20456` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `engine/gen/type_p_alpha_dsp.c:20457` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `engine/gen/type_p_alpha_dsp.c:20458` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `engine/gen/type_p_alpha_dsp.c:20464` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:20466` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20468` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20469` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20470` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20472` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20473` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20474` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20476` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20477` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20478` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20480` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20481` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20482` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20484` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20485` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20486` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20488` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20489` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20490` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20492` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20493` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20494` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20496` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20497` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20498` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20500` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20501` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20502` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20504` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20505` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20506` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20508` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20509` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20510` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20512` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20513` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20514` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:20517` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:20518` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:20520` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:20523` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:20525` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `engine/gen/type_p_alpha_dsp.c:20532` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `engine/gen/type_p_alpha_dsp.c:20541` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `engine/gen/type_p_alpha_dsp.c:20542` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `engine/gen/type_p_alpha_dsp.c:20550` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `engine/gen/type_p_alpha_dsp.c:20638` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `engine/gen/type_p_alpha_dsp.c:20669` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `engine/gen/type_p_alpha_dsp.c:20685` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `engine/gen/type_p_alpha_dsp.c:20691` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `engine/gen/type_p_alpha_dsp.c:20704` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:20716` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:20730` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:20744` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `p1_wave_harmonics` | global | `engine/gen/wave_harmonics.h:10` | `static const uint8_t p1_wave_harmonics[14][16] = { { 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, { 99, 0, 20, 0...` |  |
| `p1_wave` | global | `engine/gen/wavetable.h:15` | `static const int16_t p1_wave[47104] = { 0, 201, 402, 603, 804, 1005, 1206, 1407, 1608, 1809, 2009, 2210, 2411, 2611, ...` |  |
| `p1_wave_base` | global | `engine/gen/wavetable.h:2962` | `static const uint8_t p1_wave_base[14] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 19, 28, 37, }` |  |
| `P1_MATH_INLINE` | macro | `engine/hal/p1_math.h:17` | `#define P1_MATH_INLINE static inline __attribute__((always_inline))` | These helpers belong in the hot loop, so they are always inline. The plugin host inlines them at the call site. |
| `p1_division_q16` | global | `engine/hal/p1_math.h:227` | `static const uint32_t p1_division_q16[27] = { 8192u, 5461u, 12288u, /* 2/1, 2/1., 2/1T */ 16384u, 10923u, 24576u, /* ...` | The 27 tempo divisions in Q16 cycles per quarter-note beat: 2/1, 1/1, 1/2, 1/4, 1/8, 1/16, 1/32, 1/64 and 1/128, each straight, dotted and triplet. Index 9 is 1/4 straight, the default. A synced LFO phase increment is `bpm_q16 * p1_division_q16[division] / 2880000`, because 60 * 48000 * 65536 / 2^32 cancels to 2,880,000. |
| `p1_fft_alloc` | macro | `engine/hal/p1_math.h:402` | `#define p1_fft_alloc(nfft, inverse, mem, lenmem) kiss_fft_alloc(nfft, inverse, mem, lenmem)` |  |
| `p1_fft` | macro | `engine/hal/p1_math.h:403` | `#define p1_fft(cfg, in, out) kiss_fft(cfg, in, out)` |  |
| `p1_fft_free` | macro | `engine/hal/p1_math.h:404` | `#define p1_fft_free kiss_fft_free` |  |
| `p1_fft_next_fast_size` | macro | `engine/hal/p1_math.h:405` | `#define p1_fft_next_fast_size kiss_fft_next_fast_size` |  |
| `P1_SPEC_PARTS` | macro | `engine/hal/spectral.h:21` | `#define P1_SPEC_PARTS 2` |  |
| `P1_SPEC_HARMONICS` | macro | `engine/hal/spectral.h:22` | `#define P1_SPEC_HARMONICS 64` |  |
| `P1_SPEC_SIZE` | macro | `engine/hal/spectral.h:23` | `#define P1_SPEC_SIZE 256` |  |
| `P1_SPEC_LEVELS` | macro | `engine/hal/spectral.h:24` | `#define P1_SPEC_LEVELS 7` |  |
| `P1_SPEC_TABLE` | macro | `engine/hal/spectral.h:25` | `#define P1_SPEC_TABLE (P1_SPEC_LEVELS * P1_SPEC_SIZE)` |  |
| `P1_SPEC_HEADER` | macro | `engine/hal/spectral.h:26` | `#define P1_SPEC_HEADER 128` |  |
| `P1_SPEC_BANK` | macro | `engine/hal/spectral.h:27` | `#define P1_SPEC_BANK 10880` |  |
| `P1_SPEC_A` | macro | `engine/hal/spectral.h:29` | `#define P1_SPEC_A(p) (P1_SPEC_HEADER + (p) * P1_SPEC_TABLE)` |  |
| `P1_SPEC_B` | macro | `engine/hal/spectral.h:30` | `#define P1_SPEC_B(p) \ (P1_SPEC_HEADER + P1_SPEC_PARTS * P1_SPEC_TABLE + (p) * P1_SPEC_TABLE)` |  |
| `P1_SPEC_SHADOW` | macro | `engine/hal/spectral.h:32` | `#define P1_SPEC_SHADOW(p) \ (P1_SPEC_HEADER + 2 * P1_SPEC_PARTS * P1_SPEC_TABLE + \ (p) * P1_SPEC_TABLE)` |  |
| `P1_SPEC_XFADE` | macro | `engine/hal/spectral.h:36` | `#define P1_SPEC_XFADE 0` |  |
| `P1_SPEC_TARGET` | macro | `engine/hal/spectral.h:37` | `#define P1_SPEC_TARGET 2` |  |
| `P1_SPEC_HASH` | macro | `engine/hal/spectral.h:38` | `#define P1_SPEC_HASH 4` |  |
| `P1_SPEC_TARGET_HASH` | macro | `engine/hal/spectral.h:39` | `#define P1_SPEC_TARGET_HASH 8` |  |
| `P1_SPEC_USED` | macro | `engine/hal/spectral.h:40` | `#define P1_SPEC_USED 12` |  |
| `table_routing` | global | `engine/runtime/macro_apply.h:13` | `extern const int16_t table_routing[]` |  |
| `PART_BANK_SLOT` | macro | `engine/runtime/presets.c:240` | `#define PART_BANK_SLOT 0u /* the part bank starts at flash slot 0, the multi bank follows */` |  |
| `PRESET_NAME_LEN` | macro | `engine/runtime/presets.h:14` | `#define PRESET_NAME_LEN 33u` |  |
| `PRESET_VERSION` | macro | `engine/runtime/presets.h:15` | `#define PRESET_VERSION 23u` |  |
| `PRESET_EMPTY` | macro | `engine/runtime/presets.h:16` | `#define PRESET_EMPTY 0xFFu` |  |
| `PRESET_PART_SLOTS` | macro | `engine/runtime/presets.h:22` | `#define PRESET_PART_SLOTS 128u` | The logical slot counts: 128 single-part slots + 64 multi-patch slots. Each bank is a contiguous byte array chunked across storage slots (a record never straddles a slot boundary). `PRESET_SLOT_MAX` is the storage slot byte ceiling, mirrored here so the host build can compile presets.c. The part record is sized from the part parameter count, and the multi record fits all 64 slots in one. |
| `PRESET_MULTI_SLOTS` | macro | `engine/runtime/presets.h:23` | `#define PRESET_MULTI_SLOTS 64u` |  |
| `PRESET_SLOT_MAX` | macro | `engine/runtime/presets.h:24` | `#define PRESET_SLOT_MAX 16372u` |  |
| `SYNTH_PARAM_MAX` | macro | `engine/runtime/presets.h:28` | `#define SYNTH_PARAM_MAX 256u` | The per-part timbre param cap: the preset apply buffers are sized to this, so a synth's `SYNTH_N_PARAMS` must stay under it. |
| `PP_RECORD` | macro | `engine/runtime/presets.h:30` | `#define PP_RECORD(N) (1u + PRESET_NAME_LEN + (N) * 4u + 4u)` |  |
| `PRESET_MACRO_COUNT` | macro | `engine/runtime/presets.h:34` | `#define PRESET_MACRO_COUNT 6u` | The six patch macros: 54 int32 values and six name fields, appended to the multi record. The old record size stays available so a library written before the macro block still loads. |
| `PRESET_MACRO_PARAMS` | macro | `engine/runtime/presets.h:35` | `#define PRESET_MACRO_PARAMS 54u` |  |
| `PRESET_MACRO_BYTES` | macro | `engine/runtime/presets.h:36` | `#define PRESET_MACRO_BYTES (PRESET_MACRO_PARAMS * 4u + PRESET_MACRO_COUNT * PRESET_NAME_LEN)` |  |
| `MP_RECORD` | macro | `engine/runtime/presets.h:37` | `#define MP_RECORD(P) (1u + PRESET_NAME_LEN + (P) + (P) * 5u * 4u + PRESET_MACRO_BYTES + 4u)` |  |
| `MP_RECORD_OLD` | macro | `engine/runtime/presets.h:38` | `#define MP_RECORD_OLD(P) (1u + PRESET_NAME_LEN + (P) + (P) * 5u * 4u + 4u)` |  |
| `ST_RECORD` | macro | `engine/runtime/presets.h:39` | `#define ST_RECORD (1u + 4u + 4u + 4u)` |  |
| `PP_BANK` | macro | `engine/runtime/presets.h:40` | `#define PP_BANK(N) (PRESET_PART_SLOTS * PP_RECORD(N))` |  |
| `MP_BANK` | macro | `engine/runtime/presets.h:41` | `#define MP_BANK(P) (PRESET_MULTI_SLOTS * MP_RECORD(P))` |  |
| `SYNTH_CC_NONE` | macro | `engine/runtime/synth_midi.h:18` | `#define SYNTH_CC_NONE 0xFFFFu` |  |
| `ROOT` | module constant | `manual/build.py:19` | `ROOT = Path(__file__).resolve().parents[1]` |  |
| `MANUAL` | module constant | `manual/build.py:20` | `MANUAL = ROOT / "manual"` |  |
| `OUT` | module constant | `manual/build.py:21` | `OUT = ROOT / "build" / "manual"` |  |
| `BROWSERS` | module constant | `manual/build.py:23` | `BROWSERS = ( Path(r"C:\Program Files (x86)\Microsoft\Edge\Application\msedge.exe"), Path(r"C:\Program Files\Microsoft...` |  |
| `COVER` | module constant | `manual/build.py:33` | `COVER = """<section class="cover"> <div class="cover-mark">TYPE P.<span class="dot">.</span><span class="alpha">α</sp...` |  |
| `COLOPHON` | module constant | `manual/build.py:41` | `COLOPHON = """<div class="colophon"> <h2>Colophon</h2> <p>{title}, draft, {date}.</p> <p>Set in Zen Dots, Libre Frank...` |  |
| `ROOT` | module constant | `manual/figures.py:8` | `ROOT = Path(__file__).resolve().parents[1]` |  |
| `SHOTS` | module constant | `manual/figures.py:9` | `SHOTS = ROOT / "plugin" / "tests" / "snapshots" / "linux-x86_64"` |  |
| `ENVELOPE` | module constant | `manual/figures.py:11` | `ENVELOPE = """<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 720 260" role="img" aria-labelledby="amp-title"> <...` |  |
| `kPmWords` | global | `plugin/engine/Engine.cpp:16` | `constexpr uint32_t kPmWords = phase_map::kWords` | The phase_map pool layout. These offsets are the node's layout. The pool stride comes from the shared header so a read-table build keeps the parts apart. |
| `kPmNx` | global | `plugin/engine/Engine.cpp:17` | `constexpr uint32_t kPmNx = 0u` |  |
| `kPmNflip` | global | `plugin/engine/Engine.cpp:18` | `constexpr uint32_t kPmNflip = 65u` |  |
| `kPmOrder` | global | `plugin/engine/Engine.cpp:19` | `constexpr uint32_t kPmOrder = 97u` |  |
| `kPmPy0` | global | `plugin/engine/Engine.cpp:20` | `constexpr uint32_t kPmPy0 = 129u` |  |
| `kPmPslope` | global | `plugin/engine/Engine.cpp:21` | `constexpr uint32_t kPmPslope = 161u` |  |
| `kPmSeg` | global | `plugin/engine/Engine.cpp:22` | `constexpr uint32_t kPmSeg = 193u` |  |
| `kPmF` | global | `plugin/engine/Engine.cpp:23` | `constexpr uint32_t kPmF = 1217u` |  |
| `kPmSeed` | global | `plugin/engine/Engine.cpp:24` | `constexpr uint32_t kPmSeed = 2242u` |  |
| `kPmSeeded` | global | `plugin/engine/Engine.cpp:25` | `constexpr uint32_t kPmSeeded = 2243u` |  |
| `kPmBp` | global | `plugin/engine/Engine.cpp:26` | `constexpr uint32_t kPmBp = 2244u` |  |
| `kPmLastSegs` | global | `plugin/engine/Engine.cpp:27` | `constexpr uint32_t kPmLastSegs = 2245u` |  |
| `kPmNy` | global | `plugin/engine/Engine.cpp:28` | `constexpr uint32_t kPmNy = 2249u` |  |
| `kPmMask` | global | `plugin/engine/Engine.cpp:29` | `constexpr uint32_t kPmMask = 2282u` |  |
| `kPmLock` | global | `plugin/engine/Engine.cpp:30` | `constexpr uint32_t kPmLock = 2411u` |  |
| `kPmActive` | global | `plugin/engine/Engine.cpp:31` | `constexpr uint32_t kPmActive = 2412u` |  |
| `current` | global | `plugin/engine/MidiBridge.cpp:8` | `thread_local p1::Engine* current = nullptr` |  |
| `P1_PHASE_READ` | macro | `plugin/engine/PhaseMapLayout.h:26` | `#define P1_PHASE_READ 0` |  |
| `kBaseWords` | global | `plugin/engine/PhaseMapLayout.h:31` | `constexpr uint32_t kBaseWords = 2560u` |  |
| `kTable` | global | `plugin/engine/PhaseMapLayout.h:32` | `constexpr uint32_t kTable = kBaseWords` | constexpr uint32_t kBaseWords = 2560u; /* the geometry, F, SEG and clocks |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:35` | `constexpr uint32_t kTableN = 4096u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:36` | `constexpr uint32_t kTableStep = 1u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:37` | `constexpr uint32_t kTableExtra = 0u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:39` | `constexpr uint32_t kTableN = 512u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:40` | `constexpr uint32_t kTableStep = 8u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:41` | `constexpr uint32_t kTableExtra = 0u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:43` | `constexpr uint32_t kTableN = 512u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:44` | `constexpr uint32_t kTableStep = 8u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:45` | `constexpr uint32_t kTableExtra = 1u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:47` | `constexpr uint32_t kTableN = 1024u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:48` | `constexpr uint32_t kTableStep = 4u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:49` | `constexpr uint32_t kTableExtra = 1u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:51` | `constexpr uint32_t kTableN = 256u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:52` | `constexpr uint32_t kTableStep = 16u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:53` | `constexpr uint32_t kTableExtra = 0u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:55` | `constexpr uint32_t kTableN = 256u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:56` | `constexpr uint32_t kTableStep = 16u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:57` | `constexpr uint32_t kTableExtra = 1u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:59` | `constexpr uint32_t kTableN = 256u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:60` | `constexpr uint32_t kTableStep = 16u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:61` | `constexpr uint32_t kTableExtra = 0u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:63` | `constexpr uint32_t kTableN = 256u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:64` | `constexpr uint32_t kTableStep = 16u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:65` | `constexpr uint32_t kTableExtra = 1u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:67` | `constexpr uint32_t kTableN = 512u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:68` | `constexpr uint32_t kTableStep = 8u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:69` | `constexpr uint32_t kTableExtra = 1u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:71` | `constexpr uint32_t kTableN = 1024u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:72` | `constexpr uint32_t kTableStep = 4u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:73` | `constexpr uint32_t kTableExtra = 1u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:75` | `constexpr uint32_t kTableN = 1024u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:76` | `constexpr uint32_t kTableStep = 4u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:77` | `constexpr uint32_t kTableExtra = 1u` |  |
| `kTableN` | global | `plugin/engine/PhaseMapLayout.h:79` | `constexpr uint32_t kTableN = 0u` |  |
| `kTableStep` | global | `plugin/engine/PhaseMapLayout.h:80` | `constexpr uint32_t kTableStep = 1u` |  |
| `kTableExtra` | global | `plugin/engine/PhaseMapLayout.h:81` | `constexpr uint32_t kTableExtra = 0u` |  |
| `kQDomain` | global | `plugin/engine/PhaseMapLayout.h:84` | `constexpr bool kQDomain = P1_PHASE_READ >= 7` |  |
| `kTableWords` | global | `plugin/engine/PhaseMapLayout.h:87` | `constexpr uint32_t kTableWords = (kTableN + kTableExtra + 1u) / 2u` | 16-bit entries, two per pool word, plus the interpolation tail. |
| `kWords` | global | `plugin/engine/PhaseMapLayout.h:88` | `constexpr uint32_t kWords = kTable + kTableWords` |  |
| `kPi` | global | `plugin/engine/RateBridge.cpp:12` | `constexpr double kPi = 3.14159265358979323846` |  |
| `CoreTapCallback` | alias | `plugin/engine/RateBridge.hpp:17` | `using CoreTapCallback = void (*)(void* context, Engine& engine, int frames)` |  |
| `kSpectrumGroupCount` | global | `plugin/juce/PagesSpectral.cpp:37` | `constexpr int kSpectrumGroupCount = 14` |  |
| `kSpectrumGroupNames` | global | `plugin/juce/PagesSpectral.cpp:38` | `const char* const kSpectrumGroupNames[kSpectrumGroupCount] = { "all", "odd", "even", "octave (P8)", "harmonic third (...` |  |
| `kSpectrumGroupLabels` | global | `plugin/juce/PagesSpectral.cpp:45` | `const char* const kSpectrumGroupLabels[kSpectrumGroupCount] = { "all", "odd", "even", "octave P8", "third P5", "fifth...` |  |
| `kSpectrumMaskNames` | global | `plugin/juce/PagesSpectral.cpp:49` | `const char* const kSpectrumMaskNames[3] = {"live", "dead", "both"}` |  |
| `kWidth` | global | `plugin/juce/PluginEditor.cpp:14` | `constexpr int kWidth = 1240` |  |
| `kHeight` | global | `plugin/juce/PluginEditor.cpp:15` | `constexpr int kHeight = 985` |  |
| `p1` | alias | `plugin/juce/PluginEditor.cpp:423` | `using namespace p1` |  |
| `ui` | alias | `plugin/juce/PluginEditor.cpp:424` | `using namespace p1::ui` |  |
| `kCoreRate` | global | `plugin/juce/PluginProcessor.cpp:19` | `constexpr double kCoreRate = 48000.0` |  |
| `kControlBlock` | global | `plugin/juce/PluginProcessor.cpp:20` | `constexpr int kControlBlock = 32` |  |
| `kStateVersion` | global | `plugin/juce/PluginProcessor.cpp:21` | `constexpr int kStateVersion = 17` |  |
| `kUiPageLayout` | global | `plugin/juce/PluginProcessor.cpp:24` | `constexpr int kUiPageLayout = 6` | Layout 6 inserts the phase envs, phase lfos and sync pages after op phase, so the three spectral pages move from 6/7/8 to 9/10/11. |
| `kPhaseMapPageLayout` | global | `plugin/juce/PluginProcessor.cpp:26` | `constexpr int kPhaseMapPageLayout = 4` | Layout 4 inserted op phasemap at 4, which moved the three spectral pages. |
| `kIntToFloat` | global | `plugin/juce/PluginProcessor.cpp:27` | `constexpr float kIntToFloat = 1.0f / 32768.0f` |  |
| `kInsertionStateVersion` | global | `plugin/juce/PluginProcessor.cpp:31` | `constexpr int kInsertionStateVersion = 15` | The state version that inserted the half square and the two algorithms. A later version bump must not shift the stored values again. |
| `kAlgorithmStateVersion` | global | `plugin/juce/PluginProcessor.cpp:34` | `constexpr int kAlgorithmStateVersion = 16` | The state version whose algorithm values are in the 12-algorithm order. A later version bump must not shift them again. |
| `processBlock` | alias | `plugin/juce/PluginProcessor.h:58` | `using juce::AudioProcessor::processBlock` |  |
| `kTempoParamID` | global | `plugin/juce/TempoTracker.h:6` | `inline constexpr const char* kTempoParamID = "tempo_bpm"` |  |
| `kTempoManualParamID` | global | `plugin/juce/TempoTracker.h:7` | `inline constexpr const char* kTempoManualParamID = "tempo_manual"` |  |
| `kTempoMin` | global | `plugin/juce/TempoTracker.h:8` | `inline constexpr double kTempoMin = 20.0` |  |
| `kTempoMax` | global | `plugin/juce/TempoTracker.h:9` | `inline constexpr double kTempoMax = 300.0` |  |
| `kTempoDefault` | global | `plugin/juce/TempoTracker.h:10` | `inline constexpr double kTempoDefault = 120.0` |  |
| `kVolumePositions` | global | `plugin/juce/VolumeLaw.h:14` | `inline constexpr int kVolumePositions = 1000` | The master volume fader. The host parameter is the fader position rather than a gain, so the law lives here and the processor and the header slider read the same numbers. Position 0 is silent, positions 1 to 750 rise logarithmically through 60 dB to unity at 750, and positions 751 to 1000 accelerate in dB to +12 dB. Above unity the curve is quadratic, so the gain rises ever faster. |
| `kVolumeUnity` | global | `plugin/juce/VolumeLaw.h:15` | `inline constexpr int kVolumeUnity = 750` |  |
| `kVolumeFloorDb` | global | `plugin/juce/VolumeLaw.h:16` | `inline constexpr double kVolumeFloorDb = -60.0` |  |
| `kVolumeCeilingDb` | global | `plugin/juce/VolumeLaw.h:17` | `inline constexpr double kVolumeCeilingDb = 12.0` |  |
| `kVolumeParamID` | global | `plugin/juce/VolumeLaw.h:21` | `inline constexpr const char* kVolumeParamID = "output_volume"` | The host parameter id. It sits outside the manifest because the volume trims the plugin output rather than a patch or a part. |
| `kCutoffPositionMax` | global | `plugin/preset/CutoffLaw.h:13` | `inline constexpr int32_t kCutoffPositionMax = 55296` |  |
| `kCutoffMinHz` | global | `plugin/preset/CutoffLaw.h:14` | `inline constexpr double kCutoffMinHz = 3.5` |  |
| `kCutoffMaxHz` | global | `plugin/preset/CutoffLaw.h:15` | `inline constexpr double kCutoffMaxHz = 20000.0` |  |
| `kCutoffOctaves` | global | `plugin/preset/CutoffLaw.h:16` | `inline constexpr double kCutoffOctaves = 12.480357457491845` |  |
| `kCutoffPi` | global | `plugin/preset/CutoffLaw.h:17` | `inline constexpr double kCutoffPi = 3.14159265358979323846` |  |
| `kPhaseParamsPerPart` | global | `plugin/preset/PresetStore.cpp:17` | `constexpr int kPhaseParamsPerPart = 116` | The version 16 phase block: 29 parameters for each of the four operators. |
| `kRingmodParamsPerPart` | global | `plugin/preset/PresetStore.cpp:21` | `constexpr int kRingmodParamsPerPart = 10` | The version 17 ringmod block: three pair on/off, three pair levels and four direct carrier gates. |
| `kKeyFollowParamsPerPart` | global | `plugin/preset/PresetStore.cpp:26` | `constexpr int kKeyFollowParamsPerPart = 3` | The version 18 key-follow block: the breakpoint and the key/velocity on/off switches are part parameters now. They are appended after every earlier part parameter, so old records only gain three default slots at the end. |
| `kV20AppendParamsPerPart` | global | `plugin/preset/PresetStore.cpp:32` | `constexpr std::size_t kV20AppendParamsPerPart = 74` | The version 20 block: four fixed/fixed_hz pairs, five LFO sync/division pairs per operator plus the pitch LFO pair, and three phase-clock sync/division pairs per operator. The block is appended after every earlier part parameter, so a version 19 record only gains default slots at the end. |
| `kV23AppendParamsPerPart` | global | `plugin/preset/PresetStore.cpp:36` | `constexpr std::size_t kV23AppendParamsPerPart = 56` | Version 23 appends the per-operator sync block, the frequency envelope block and the phase random switch after the version 22 rows. A version 22 record is therefore one block shorter. |
| `kV22AppendParamsPerPart` | global | `plugin/preset/PresetStore.cpp:39` | `constexpr std::size_t kV22AppendParamsPerPart = 21` | Version 22 appends one on/off switch for each LFO after the version 20 rows. A version 19 record is therefore both blocks shorter. |
| `kOffsetEnvelopeBlocks` | global | `plugin/preset/PresetStore.cpp:43` | `constexpr int kOffsetEnvelopeBlocks = 5` | The five envelope blocks that gained a slot in version 13: one pitch and one feedback envelope for each operator. |
| `kFilterEnvelopeGrow` | global | `plugin/preset/PresetStore.cpp:50` | `constexpr int kFilterEnvelopeGrow = 2` | The five absolute envelope blocks that changed for version 14: the filter envelope and one spectral envelope for each operator. The spectral blocks grew from seven rates and levels to ten, netting two slots after the separate depth was removed. The filter block grew from eight to ten in the following step and kept its version byte. |
| `kSpecEnvelopeGrow` | global | `plugin/preset/PresetStore.cpp:51` | `constexpr int kSpecEnvelopeGrow = 2` |  |
| `kVersion13SpecDepthToBlock` | global | `plugin/preset/PresetStore.cpp:54` | `constexpr int kVersion13SpecDepthToBlock = 46` | In the version 13 layout the spectral depth sits 46 slots before the r1 of its rate block. Version 14 moved the depth into the block as `on`. |
| `kRate` | global | `plugin/tests/additive_bench.cpp:24` | `constexpr int kRate = 48000` |  |
| `kVoices` | global | `plugin/tests/additive_bench.cpp:25` | `constexpr int kVoices = 24` |  |
| `kOperators` | global | `plugin/tests/additive_bench.cpp:26` | `constexpr int kOperators = 4` |  |
| `kParts` | global | `plugin/tests/additive_bench.cpp:27` | `constexpr int kParts = 2` |  |
| `kTables` | global | `plugin/tests/additive_bench.cpp:28` | `constexpr int kTables = kOperators * kParts` |  |
| `kPi` | global | `plugin/tests/additive_bench.cpp:29` | `constexpr double kPi = 3.14159265358979323846` |  |
| `p1_additive_morph_start` | global | `plugin/tests/additive_engine_bench.cpp:19` | `int32_t p1_additive_morph_start` |  |
| `p1_additive_morph_step` | global | `plugin/tests/additive_engine_bench.cpp:20` | `int32_t p1_additive_morph_step` |  |
| `p1_additive_morph_now` | global | `plugin/tests/additive_engine_bench.cpp:21` | `int32_t p1_additive_morph_now` |  |
| `kRate` | global | `plugin/tests/additive_engine_bench.cpp:25` | `constexpr int kRate = 48000` |  |
| `kVoices` | global | `plugin/tests/additive_engine_bench.cpp:26` | `constexpr int kVoices = 24` |  |
| `failures` | global | `plugin/tests/beta4_engine.cpp:16` | `int failures = 0` |  |
| `Section` | alias | `plugin/tests/editor_snapshot.cpp:722` | `using Section = PluginEditor::OperatorSection` |  |
| `failures` | global | `plugin/tests/engine_parity.cpp:25` | `int failures = 0` |  |
| `kEngineNoteOn` | global | `plugin/tests/engine_render_reference.h:8` | `inline constexpr std::int32_t kEngineNoteOn[512] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0...` |  |
| `kEngineRelease` | global | `plugin/tests/engine_render_reference.h:54` | `inline constexpr std::int32_t kEngineRelease[512] = { -130, -130, -126, -126, -119, -119, -116, -116, -109, -109, -10...` |  |
| `failures` | global | `plugin/tests/envelope_stages.cpp:15` | `int failures = 0` |  |
| `kPi` | global | `plugin/tests/feedback_bipolar.cpp:17` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kSampleRate` | global | `plugin/tests/feedback_bipolar.cpp:18` | `constexpr double kSampleRate = 48000.0` |  |
| `kFundamental` | global | `plugin/tests/feedback_bipolar.cpp:19` | `constexpr double kFundamental = 261.6255653005986` |  |
| `kSamples` | global | `plugin/tests/feedback_bipolar.cpp:20` | `constexpr int kSamples = 16384` | constexpr double kFundamental = 261.6255653005986; /* note 60 |
| `kWindowStart` | global | `plugin/tests/feedback_bipolar.cpp:21` | `constexpr int kWindowStart = 8192` |  |
| `kWindow` | global | `plugin/tests/feedback_bipolar.cpp:22` | `constexpr int kWindow = 8192` |  |
| `failures` | global | `plugin/tests/feedback_bipolar.cpp:24` | `int failures = 0` |  |
| `kPi` | global | `plugin/tests/feedback_envelope.cpp:18` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kSampleRate` | global | `plugin/tests/feedback_envelope.cpp:19` | `constexpr double kSampleRate = 48000.0` |  |
| `kFundamental` | global | `plugin/tests/feedback_envelope.cpp:20` | `constexpr double kFundamental = 261.6255653005986` |  |
| `kSamples` | global | `plugin/tests/feedback_envelope.cpp:21` | `constexpr int kSamples = 16384` | constexpr double kFundamental = 261.6255653005986; /* note 60 |
| `kWindow` | global | `plugin/tests/feedback_envelope.cpp:22` | `constexpr int kWindow = 2048` |  |
| `failures` | global | `plugin/tests/feedback_envelope.cpp:24` | `int failures = 0` |  |
| `kBlock` | global | `plugin/tests/filter_envelope.cpp:15` | `constexpr int kBlock = 32` |  |
| `kTarget` | global | `plugin/tests/filter_envelope.cpp:16` | `constexpr int32_t kTarget = 99 * 256` |  |
| `failures` | global | `plugin/tests/filter_envelope.cpp:18` | `int failures = 0` |  |
| `failures` | global | `plugin/tests/filter_law.cpp:12` | `int failures = 0` |  |
| `kFrames` | global | `plugin/tests/fixed_operator.cpp:18` | `constexpr int kFrames = 24000` |  |
| `failures` | global | `plugin/tests/fixed_operator.cpp:20` | `int failures = 0` |  |
| `kFull` | global | `plugin/tests/lfo_fades.cpp:18` | `constexpr uint32_t kFull = 0x80000000u` |  |
| `kVoices` | global | `plugin/tests/lfo_fades.cpp:19` | `constexpr int kVoices = 24` |  |
| `kTickFrames` | global | `plugin/tests/lfo_fades.cpp:20` | `constexpr int kTickFrames = 32` |  |
| `kMaxTicks` | global | `plugin/tests/lfo_fades.cpp:21` | `constexpr int kMaxTicks = 60000` |  |
| `kTicks1` | global | `plugin/tests/lfo_fades.cpp:23` | `constexpr int kTicks1 = 50298` | The envelope table's 99 percent times at 48 kHz, in control ticks. |
| `kTicks50` | global | `plugin/tests/lfo_fades.cpp:24` | `constexpr int kTicks50 = 3210` |  |
| `kTicks70` | global | `plugin/tests/lfo_fades.cpp:25` | `constexpr int kTicks70 = 727` |  |
| `kTicks90` | global | `plugin/tests/lfo_fades.cpp:26` | `constexpr int kTicks90 = 79` |  |
| `kTicks98` | global | `plugin/tests/lfo_fades.cpp:27` | `constexpr int kTicks98 = 12` |  |
| `failures` | global | `plugin/tests/lfo_fades.cpp:29` | `int failures = 0` |  |
| `kSamples` | global | `plugin/tests/operator_lfos.cpp:14` | `constexpr int kSamples = 16384` |  |
| `failures` | global | `plugin/tests/operator_lfos.cpp:15` | `int failures = 0` |  |
| `kVoices` | global | `plugin/tests/phase_map.cpp:22` | `constexpr int kVoices = 24` |  |
| `kTickFrames` | global | `plugin/tests/phase_map.cpp:23` | `constexpr int kTickFrames = 32` |  |
| `kWords` | global | `plugin/tests/phase_map.cpp:27` | `constexpr uint32_t kWords = p1::phase_map::kWords` | The phase_map pool layout, mirrored from the node. The stride follows the compiled read table. |
| `kNx` | global | `plugin/tests/phase_map.cpp:28` | `constexpr uint32_t kNx = 0u` |  |
| `kNslope` | global | `plugin/tests/phase_map.cpp:29` | `constexpr uint32_t kNslope = 33u` |  |
| `kNflip` | global | `plugin/tests/phase_map.cpp:30` | `constexpr uint32_t kNflip = 65u` |  |
| `kOrder` | global | `plugin/tests/phase_map.cpp:31` | `constexpr uint32_t kOrder = 97u` |  |
| `kNy` | global | `plugin/tests/phase_map.cpp:32` | `constexpr uint32_t kNy = 2249u` |  |
| `kMask` | global | `plugin/tests/phase_map.cpp:33` | `constexpr uint32_t kMask = 2282u` |  |
| `kLock` | global | `plugin/tests/phase_map.cpp:34` | `constexpr uint32_t kLock = 2411u` |  |
| `kActive` | global | `plugin/tests/phase_map.cpp:35` | `constexpr uint32_t kActive = 2412u` |  |
| `kBp` | global | `plugin/tests/phase_map.cpp:36` | `constexpr uint32_t kBp = 2244u` |  |
| `kLastSegs` | global | `plugin/tests/phase_map.cpp:37` | `constexpr uint32_t kLastSegs = 2245u` |  |
| `kDacc` | global | `plugin/tests/phase_map.cpp:38` | `constexpr uint32_t kDacc = 2246u` |  |
| `kFacc` | global | `plugin/tests/phase_map.cpp:39` | `constexpr uint32_t kFacc = 2247u` |  |
| `kRacc` | global | `plugin/tests/phase_map.cpp:40` | `constexpr uint32_t kRacc = 2248u` |  |
| `kF` | global | `plugin/tests/phase_map.cpp:41` | `constexpr uint32_t kF = 1217u` |  |
| `kPlRateLevel` | global | `plugin/tests/phase_map.cpp:44` | `constexpr uint32_t kPlRateLevel = 2u` | The phase_lfo and phase_env pools. |
| `kPlDepthLevel` | global | `plugin/tests/phase_map.cpp:45` | `constexpr uint32_t kPlDepthLevel = 3u` |  |
| `kPlValue` | global | `plugin/tests/phase_map.cpp:46` | `constexpr uint32_t kPlValue = 6u` |  |
| `kPeStage` | global | `plugin/tests/phase_map.cpp:47` | `constexpr uint32_t kPeStage = 0u` |  |
| `kPeLevel` | global | `plugin/tests/phase_map.cpp:48` | `constexpr uint32_t kPeLevel = 1u` |  |
| `failures` | global | `plugin/tests/phase_map.cpp:50` | `int failures = 0` |  |
| `kRate` | global | `plugin/tests/phase_map_perceptual.cpp:31` | `constexpr uint32_t kRate = 48000u` |  |
| `kTick` | global | `plugin/tests/phase_map_perceptual.cpp:32` | `constexpr int kTick = 32` |  |
| `kBase` | global | `plugin/tests/phase_map_perceptual.cpp:33` | `constexpr uint32_t kBase = p1::phase_map::kBaseWords` |  |
| `kNx` | global | `plugin/tests/phase_map_perceptual.cpp:36` | `constexpr uint32_t kNx = 0u` | The phase_map pool offsets, mirrored from the node. |
| `kNslope` | global | `plugin/tests/phase_map_perceptual.cpp:37` | `constexpr uint32_t kNslope = 33u` |  |
| `kNflip` | global | `plugin/tests/phase_map_perceptual.cpp:38` | `constexpr uint32_t kNflip = 65u` |  |
| `kOrder` | global | `plugin/tests/phase_map_perceptual.cpp:39` | `constexpr uint32_t kOrder = 97u` |  |
| `kPy0` | global | `plugin/tests/phase_map_perceptual.cpp:40` | `constexpr uint32_t kPy0 = 129u` |  |
| `kPslope` | global | `plugin/tests/phase_map_perceptual.cpp:41` | `constexpr uint32_t kPslope = 161u` |  |
| `kSeg` | global | `plugin/tests/phase_map_perceptual.cpp:42` | `constexpr uint32_t kSeg = 193u` |  |
| `kF` | global | `plugin/tests/phase_map_perceptual.cpp:43` | `constexpr uint32_t kF = 1217u` |  |
| `kBp` | global | `plugin/tests/phase_map_perceptual.cpp:44` | `constexpr uint32_t kBp = 2244u` |  |
| `kLastSegs` | global | `plugin/tests/phase_map_perceptual.cpp:45` | `constexpr uint32_t kLastSegs = 2245u` |  |
| `kDacc` | global | `plugin/tests/phase_map_perceptual.cpp:46` | `constexpr uint32_t kDacc = 2246u` |  |
| `kFacc` | global | `plugin/tests/phase_map_perceptual.cpp:47` | `constexpr uint32_t kFacc = 2247u` |  |
| `kRacc` | global | `plugin/tests/phase_map_perceptual.cpp:48` | `constexpr uint32_t kRacc = 2248u` |  |
| `kSeed` | global | `plugin/tests/phase_map_perceptual.cpp:49` | `constexpr uint32_t kSeed = 2242u` |  |
| `kSeeded` | global | `plugin/tests/phase_map_perceptual.cpp:50` | `constexpr uint32_t kSeeded = 2243u` |  |
| `kActive` | global | `plugin/tests/phase_map_perceptual.cpp:51` | `constexpr uint32_t kActive = 2412u` |  |
| `kLastB` | global | `plugin/tests/phase_map_perceptual.cpp:52` | `constexpr uint32_t kLastB = 2241u` |  |
| `kPi` | global | `plugin/tests/phase_map_perceptual_compare.cpp:29` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kN` | global | `plugin/tests/phase_map_perceptual_compare.cpp:30` | `constexpr int kN = 4096` |  |
| `kHop` | global | `plugin/tests/phase_map_perceptual_compare.cpp:31` | `constexpr int kHop = 1024` | constexpr int kN = 4096;         /* spectral frame |
| `kEnvBlock` | global | `plugin/tests/phase_map_perceptual_compare.cpp:32` | `constexpr int kEnvBlock = 240` |  |
| `kLsdMax` | global | `plugin/tests/phase_map_perceptual_compare.cpp:36` | `constexpr double kLsdMax = 0.50` | The perceptual gate. The spectral and envelope limits are the contract limits. The null depth is a sanity floor, not a substitute for them. |
| `kLsdP95` | global | `plugin/tests/phase_map_perceptual_compare.cpp:37` | `constexpr double kLsdP95 = 0.25` |  |
| `kBandMax` | global | `plugin/tests/phase_map_perceptual_compare.cpp:38` | `constexpr double kBandMax = 0.50` |  |
| `kCentroidPct` | global | `plugin/tests/phase_map_perceptual_compare.cpp:39` | `constexpr double kCentroidPct = 2.0` |  |
| `kRolloffPct` | global | `plugin/tests/phase_map_perceptual_compare.cpp:40` | `constexpr double kRolloffPct = 2.0` |  |
| `kFlatness` | global | `plugin/tests/phase_map_perceptual_compare.cpp:41` | `constexpr double kFlatness = 0.02` |  |
| `kEnvMax` | global | `plugin/tests/phase_map_perceptual_compare.cpp:42` | `constexpr double kEnvMax = 0.50` |  |
| `kEnvP95` | global | `plugin/tests/phase_map_perceptual_compare.cpp:43` | `constexpr double kEnvP95 = 0.25` |  |
| `kHarmMax` | global | `plugin/tests/phase_map_perceptual_compare.cpp:44` | `constexpr double kHarmMax = 0.50` |  |
| `kAliasDelta` | global | `plugin/tests/phase_map_perceptual_compare.cpp:45` | `constexpr double kAliasDelta = 0.50` |  |
| `kAttackMs` | global | `plugin/tests/phase_map_perceptual_compare.cpp:46` | `constexpr double kAttackMs = 1.0` |  |
| `kReleaseMs` | global | `plugin/tests/phase_map_perceptual_compare.cpp:47` | `constexpr double kReleaseMs = 1.0` |  |
| `kNullDb` | global | `plugin/tests/phase_map_perceptual_compare.cpp:48` | `constexpr double kNullDb = -40.0` |  |
| `kRmsDeltaDb` | global | `plugin/tests/phase_map_perceptual_compare.cpp:49` | `constexpr double kRmsDeltaDb = 0.10` |  |
| `kPeakDeltaDb` | global | `plugin/tests/phase_map_perceptual_compare.cpp:50` | `constexpr double kPeakDeltaDb = 0.10` |  |
| `kBlock` | global | `plugin/tests/pitch_envelope.cpp:15` | `constexpr int kBlock = 32` |  |
| `kBlocks` | global | `plugin/tests/pitch_envelope.cpp:16` | `constexpr int kBlocks = 512` |  |
| `failures` | global | `plugin/tests/pitch_envelope.cpp:18` | `int failures = 0` |  |
| `kFrames` | global | `plugin/tests/plugin_smoke.cpp:28` | `constexpr int kFrames = 256` |  |
| `failures` | global | `plugin/tests/plugin_smoke.cpp:30` | `int failures = 0` |  |
| `kFrames` | global | `plugin/tests/plugin_stability.cpp:17` | `constexpr int kFrames = 256` |  |
| `failures` | global | `plugin/tests/plugin_stability.cpp:18` | `int failures = 0` |  |
| `failures` | global | `plugin/tests/preset_smoke.cpp:27` | `int failures = 0` |  |
| `kCoreRate` | global | `plugin/tests/rate_bridge_test.cpp:14` | `constexpr double kCoreRate = 48000.0` |  |
| `kPi` | global | `plugin/tests/rate_bridge_test.cpp:15` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kAmplitude` | global | `plugin/tests/rate_bridge_test.cpp:16` | `constexpr double kAmplitude = 16000.0` |  |
| `kRate` | global | `plugin/tests/spectral.cpp:18` | `constexpr double kRate = 48000.0` |  |
| `kPi` | global | `plugin/tests/spectral.cpp:19` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kFrames` | global | `plugin/tests/spectral.cpp:20` | `constexpr int kFrames = 44100` |  |
| `kWindow` | global | `plugin/tests/spectral.cpp:21` | `constexpr int kWindow = 4096` |  |
| `kF0` | global | `plugin/tests/spectral.cpp:22` | `constexpr double kF0 = 261.6255653005986` |  |
| `kRate` | global | `plugin/tests/spectral_bench.cpp:21` | `constexpr int kRate = 48000` |  |
| `kControlBlock` | global | `plugin/tests/spectral_bench.cpp:22` | `constexpr int kControlBlock = 32` |  |
| `kSamples` | global | `plugin/tests/tempo_sync.cpp:18` | `constexpr int kSamples = 144000` |  |
| `kWindow` | global | `plugin/tests/tempo_sync.cpp:19` | `constexpr int kWindow = 512` | constexpr int kSamples = 144000;  /* three seconds at the core rate |
| `failures` | global | `plugin/tests/tempo_sync.cpp:21` | `int failures = 0` |  |
| `failures` | global | `plugin/tests/tempo_tracker.cpp:11` | `int failures = 0` |  |
| `kWidth` | global | `plugin/tests/ui_frame_bench.cpp:20` | `constexpr int kWidth = 330` |  |
| `kHeight` | global | `plugin/tests/ui_frame_bench.cpp:21` | `constexpr int kHeight = 50` |  |
| `kFrames` | global | `plugin/tests/ui_frame_bench.cpp:22` | `constexpr int kFrames = 2000` |  |
| `kVoices` | global | `plugin/tests/voice_alloc.cpp:14` | `constexpr int kVoices = 24` |  |
| `failures` | global | `plugin/tests/voice_alloc.cpp:16` | `int failures = 0` |  |
| `kFnvOffset` | global | `plugin/tests/wavetable.cpp:14` | `constexpr uint64_t kFnvOffset = 0xcbf29ce484222325ull` |  |
| `kFnvPrime` | global | `plugin/tests/wavetable.cpp:15` | `constexpr uint64_t kFnvPrime = 0x100000001b3ull` |  |
| `_HERE` | module constant | `plugin/tools/additive_prototype.py:19` | `_HERE = Path(__file__).resolve().parent` |  |
| `_LEVELS` | module constant | `plugin/tools/additive_prototype.py:20` | `_LEVELS = 9` |  |
| `_SIZE` | module constant | `plugin/tools/additive_prototype.py:21` | `_SIZE = 1024` |  |
| `_HARMONICS` | module constant | `plugin/tools/additive_prototype.py:22` | `_HARMONICS = 16` |  |
| `_SAMPLE_RATE` | module constant | `plugin/tools/feedback_figures.py:22` | `_SAMPLE_RATE = 44100` |  |
| `_PANEL_WIDTH` | module constant | `plugin/tools/feedback_figures.py:23` | `_PANEL_WIDTH = 900` |  |
| `_PANEL_HEIGHT` | module constant | `plugin/tools/feedback_figures.py:24` | `_PANEL_HEIGHT = 160` |  |
| `_WINDOW` | module constant | `plugin/tools/feedback_figures.py:25` | `_WINDOW = 2048` |  |
| `_BG` | module constant | `plugin/tools/feedback_figures.py:26` | `_BG = (0, 0, 0)` |  |
| `_GRID` | module constant | `plugin/tools/feedback_figures.py:27` | `_GRID = (0x1a, 0x1a, 0x1a)` |  |
| `_ZERO` | module constant | `plugin/tools/feedback_figures.py:28` | `_ZERO = (0x3a, 0x3a, 0x3a)` |  |
| `_LINE` | module constant | `plugin/tools/feedback_figures.py:29` | `_LINE = (0x3d, 0xff, 0x9e)` |  |
| `_GROUPS` | module constant | `plugin/tools/feedback_figures.py:31` | `_GROUPS = ( ("positive", "positive"), ("square-avg", "square-avg"), ("square-lp", "square-lp"), ("abs-avg", "abs-avg"...` |  |
| `_LEVELS` | module constant | `plugin/tools/feedback_figures.py:38` | `_LEVELS = ("25", "50", "75", "100")` |  |
| `FAMILIES` | module constant | `plugin/tools/gen_macro_targets.py:61` | `FAMILIES: dict[str, list[str]] = { "op_env_rates": [], # built per operator by op_env_rates() "op_lfo_rates": [ "op{o...` |  |
| `VELOCITY_DEPTH` | module constant | `plugin/tools/gen_macro_targets.py:83` | `VELOCITY_DEPTH = [ *[f"op{op}_{field}_vs.p{{part}}" for op in range(1, 5) for field in ("level", "fb", "aenv")], "pen...` |  |
| `T` | module constant | `plugin/tools/preset_order.py:19` | `T = TypeVar("T")` |  |
| `V20_PATTERNS` | module constant | `plugin/tools/preset_order.py:22` | `V20_PATTERNS = ( re.compile(r"^op[1-4]_fixed(_hz)?$"), re.compile(r"^op[1-4]_(trem\|fblfo\|dlfo\|spec_lfo\|phase_lfo)_(sy...` |  |
| `V20_APPEND_COUNT` | module constant | `plugin/tools/preset_order.py:29` | `V20_APPEND_COUNT = 74` |  |
| `V22_PATTERNS` | module constant | `plugin/tools/preset_order.py:32` | `V22_PATTERNS = ( re.compile( r"^op[1-4]_(trem\|fblfo\|dlfo\|spec_lfo\|phase_lfo)_on$" ), re.compile(r"^pitch_on$"), )` |  |
| `V22_APPEND_COUNT` | module constant | `plugin/tools/preset_order.py:39` | `V22_APPEND_COUNT = 21` |  |
| `V23_PATTERNS` | module constant | `plugin/tools/preset_order.py:43` | `V23_PATTERNS = ( re.compile(r"^op[1-4]_sync_(on\|ratio\|width)$"), re.compile( r"^op[1-4]_freq_env_(on\|r1\|r2\|r3\|l1\|l2\|l...` |  |
| `V23_APPEND_COUNT` | module constant | `plugin/tools/preset_order.py:51` | `V23_APPEND_COUNT = 56` |  |
| `_Q16` | module constant | `plugin/tools/ratio.py:9` | `_Q16 = 65536` |  |
| `_RATIO_BASES` | module constant | `plugin/tools/ratio.py:14` | `_RATIO_BASES: tuple[float, ...] = ( 0.5, 1.0, math.sqrt(2.0), math.pi / 2.0, math.sqrt(3.0), math.sqrt(2.0) / 2.0, ma...` |  |
| `_MANIFEST` | module constant | `plugin/tools/snapshot_check.py:26` | `_MANIFEST = "manifest.json"` |  |
| `kPi` | global | `plugin/ui/SpectrumAnalysis.cpp:12` | `constexpr double kPi = 3.14159265358979323846` |  |
| `waveNames` | global | `plugin/ui/Widgets.cpp:24` | `const char* const waveNames[15] = { "sine", "triangle", "half sine", "half tri", "2x sine", "2x tri", "2x half sine",...` |  |
| `divisionNames` | global | `plugin/ui/Widgets.cpp:31` | `const char* const divisionNames[27] = { "2/1", "2/1.", "2/1T", "1/1", "1/1.", "1/1T", "1/2", "1/2.", "1/2T", "1/4", "...` | The 27 tempo divisions, matching p1_division_q16 in the engine: each note value in straight, dotted and triplet form. |
| `APVTS` | alias | `plugin/ui/Widgets.h:19` | `using APVTS = juce::AudioProcessorValueTreeState` |  |
| `ROOT` | module constant | `tools/audit_modules.py:15` | `ROOT = Path(__file__).resolve().parents[1]` |  |
| `MODULES` | module constant | `tools/audit_modules.py:16` | `MODULES = ROOT / ".dev" / "modules"` |  |
| `PATCH` | module constant | `tools/audit_modules.py:17` | `PATCH = ROOT / "synth" / "patch.json"` |  |
| `PARAMS` | module constant | `tools/audit_modules.py:18` | `PARAMS = ROOT / "engine" / "gen" / "params.json"` |  |
| `NODES` | module constant | `tools/audit_modules.py:19` | `NODES = MODULES / "nodes"` |  |
| `MACROS` | module constant | `tools/audit_modules.py:20` | `MACROS = MODULES / "macros"` |  |
| `ROOT` | module constant | `tools/gen_code_docs.py:28` | `ROOT = Path(__file__).resolve().parents[1]` |  |
| `OUT` | module constant | `tools/gen_code_docs.py:29` | `OUT = ROOT / "docs" / "code" / "reference"` |  |
| `SOURCE_EXT` | module constant | `tools/gen_code_docs.py:30` | `SOURCE_EXT = {".c", ".h", ".hpp", ".cpp", ".py", ".ps1", ".sh", ".cmd", ".cmake"}` |  |
| `TEXT_EXT` | module constant | `tools/gen_code_docs.py:31` | `TEXT_EXT = SOURCE_EXT \| {".json", ".md", ".txt", ".yml", ".yaml"}` |  |
| `CPP` | module constant | `tools/gen_code_docs.py:46` | `CPP = Language(tscpp.language())` |  |
| `C` | module constant | `tools/gen_code_docs.py:47` | `C = Language(tsc.language())` |  |
| `PY` | module constant | `tools/gen_code_docs.py:48` | `PY = Language(tspy.language())` |  |
| `FILE_ROLES` | module constant | `tools/gen_code_docs.py:591` | `FILE_ROLES = { "engine/gen/dsp.h": "generated state struct, parameter table, slot table and engine API", "engine/gen/...` |  |
| `CORE_FUNCTIONS` | module constant | `tools/gen_code_docs.py:768` | `CORE_FUNCTIONS = { "PluginEditor": "Builds the editor, the header, the toolbar, the tabs and the first page, then sta...` |  |
| `CORE_TYPES` | module constant | `tools/gen_code_docs.py:866` | `CORE_TYPES = { "type_p_alpha_state": "The generated engine state. One instance per plugin instance.", "P1ParamSpec": ...` |  |
| `ACRONYMS` | module constant | `tools/gen_code_docs.py:891` | `ACRONYMS = { "pcm": "PCM", "midi": "MIDI", "ui": "UI", "dsp": "DSP", "crc": "CRC", "id": "id", "ids": "ids", "cpu": "...` |  |
| `ROOT` | module constant | `tools/gen_math_tables.py:21` | `ROOT = Path(__file__).resolve().parents[1]` |  |
| `OUT` | module constant | `tools/gen_math_tables.py:22` | `OUT = ROOT / "engine" / "gen" / "math_tables.h"` |  |
| `OLD_RATE` | module constant | `tools/gen_math_tables.py:23` | `OLD_RATE = 44100.0` |  |
| `NEW_RATE` | module constant | `tools/gen_math_tables.py:24` | `NEW_RATE = 48000.0` |  |
| `BLOCK` | module constant | `tools/gen_math_tables.py:25` | `BLOCK = 32` |  |
| `FILTER_POS_MAX` | module constant | `tools/gen_math_tables.py:32` | `FILTER_POS_MAX = 55296` |  |
| `FILTER_HZ_MIN` | module constant | `tools/gen_math_tables.py:33` | `FILTER_HZ_MIN = 3.5` |  |
| `FILTER_HZ_MAX` | module constant | `tools/gen_math_tables.py:34` | `FILTER_HZ_MAX = 20000.0` |  |
| `FILTER_OCTAVES` | module constant | `tools/gen_math_tables.py:35` | `FILTER_OCTAVES = math.log2(FILTER_HZ_MAX / FILTER_HZ_MIN)` |  |
| `FILTER_STEPS` | module constant | `tools/gen_math_tables.py:36` | `FILTER_STEPS = 256` |  |
| `FILTER_COEFF_MAX` | module constant | `tools/gen_math_tables.py:37` | `FILTER_COEFF_MAX = 60756` |  |
| `ROOT` | module constant | `tools/gen_wavetable.py:29` | `ROOT = Path(__file__).resolve().parents[1]` |  |
| `OUT` | module constant | `tools/gen_wavetable.py:30` | `OUT = ROOT / "engine" / "gen" / "wavetable.h"` |  |
| `HARMONICS_OUT` | module constant | `tools/gen_wavetable.py:31` | `HARMONICS_OUT = ROOT / "engine" / "gen" / "wave_harmonics.h"` |  |
| `N` | module constant | `tools/gen_wavetable.py:32` | `N = 1024` |  |
| `MIP` | module constant | `tools/gen_wavetable.py:33` | `MIP = 9` |  |
| `WAVES` | module constant | `tools/gen_wavetable.py:34` | `WAVES = 14` |  |
| `BL_WAVES` | module constant | `tools/gen_wavetable.py:35` | `BL_WAVES = (10, 11, 12, 13)` |  |
| `SIN` | module constant | `tools/gen_wavetable.py:50` | `SIN = [q15(math.sin(math.pi / 2.0 * i / 256)) for i in range(256)]` |  |
