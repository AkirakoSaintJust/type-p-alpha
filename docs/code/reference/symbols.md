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
| `param_min` | global | `engine/gen/cc_map.h:228` | `static const int32_t param_min[2355] = { 32768, -1200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,...` |  |
| `param_max` | global | `engine/gen/cc_map.h:526` | `static const int32_t param_max[2355] = { 1048576, 1200, 1, 20000, 1, 1048576, 99, 1, 99, 99, 99, 65535, 65535, 65535,...` |  |
| `DSP_TAP_FRAMES` | macro | `engine/gen/dsp.h:7` | `#define DSP_TAP_FRAMES 256u` |  |
| `NVOICE` | macro | `engine/gen/dsp.h:8` | `#define NVOICE 24` |  |
| `N_PART` | macro | `engine/gen/dsp.h:9` | `#define N_PART 2` |  |
| `CONTROL_BLOCK` | macro | `engine/gen/dsp.h:10` | `#define CONTROL_BLOCK 64` |  |
| `type_p_alpha_N_TAP_CH` | macro | `engine/gen/dsp.h:11` | `#define type_p_alpha_N_TAP_CH 10u` |  |
| `N_TAP_CH` | macro | `engine/gen/dsp.h:12` | `#define N_TAP_CH 10u` |  |
| `type_p_alpha_INIT_N` | macro | `engine/gen/dsp.h:2810` | `#define type_p_alpha_INIT_N (sizeof type_p_alpha_init / sizeof type_p_alpha_init[0])` |  |
| `p1_sin_q15` | global | `engine/gen/math_tables.h:8` | `static const int16_t p1_sin_q15[256] = { 0, 201, 402, 603, 804, 1005, 1206, 1407, 1608, 1809, 2009, 2210, 2411, 2611,...` |  |
| `p1_exp2_q16` | global | `engine/gen/math_tables.h:27` | `static const int32_t p1_exp2_q16[256] = { 65536, 65359, 65182, 65006, 64830, 64655, 64480, 64306, 64132, 63958, 63785...` |  |
| `p1_exp2_oct_q16` | global | `engine/gen/math_tables.h:62` | `static const int32_t p1_exp2_oct_q16[257] = { 65536, 65714, 65892, 66071, 66250, 66429, 66609, 66790, 66971, 67153, 6...` |  |
| `p1_log2_q16` | global | `engine/gen/math_tables.h:98` | `static const int32_t p1_log2_q16[256] = { 0, 369, 736, 1102, 1466, 1829, 2190, 2551, 2909, 3267, 3623, 3978, 4331, 46...` |  |
| `p1_semi_q16` | global | `engine/gen/math_tables.h:133` | `static const int32_t p1_semi_q16[12] = { 65536, 69433, 73562, 77936, 82570, 87480, 92682, 98193, 104032, 110218, 1167...` |  |
| `p1_cent_q16` | global | `engine/gen/math_tables.h:138` | `static const int32_t p1_cent_q16[100] = { 65536, 65574, 65612, 65650, 65688, 65726, 65764, 65802, 65840, 65878, 65916...` |  |
| `p1_detune_pitch` | global | `engine/gen/math_tables.h:154` | `static const int32_t p1_detune_pitch[2401] = { -16384, -16375, -16365, -16356, -16346, -16337, -16327, -16318, -16308...` |  |
| `p1_rate_coeff` | global | `engine/gen/math_tables.h:458` | `static const int32_t p1_rate_coeff[100] = { 6, 6, 6, 7, 7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 12, 13, 13, 14, 15, 16, 17,...` |  |
| `p1_rate_coeff_r3` | global | `engine/gen/math_tables.h:474` | `static const int32_t p1_rate_coeff_r3[100] = { 2, 3, 4, 4, 5, 5, 6, 6, 6, 7, 8, 9, 10, 11, 12, 14, 15, 17, 18, 20, 22...` |  |
| `p1_level_gain` | global | `engine/gen/math_tables.h:490` | `static const int32_t p1_level_gain[100] = { 0, 7, 8, 8, 9, 10, 11, 12, 13, 14, 15, 16, 18, 20, 21, 23, 25, 28, 30, 33...` |  |
| `p1_filter_g_q16` | global | `engine/gen/math_tables.h:506` | `static const int32_t p1_filter_g_q16[257] = { 15, 16, 16, 17, 17, 18, 18, 19, 20, 20, 21, 22, 23, 23, 24, 25, 26, 27,...` |  |
| `p1_naive_wave` | global | `engine/gen/naive_wave.h:14` | `static const int16_t p1_naive_wave[14336] = { -2080, -6148, -10135, -13987, -17656, -21096, -24269, -27140, -29683, -...` |  |
| `p1_naive_base` | global | `engine/gen/naive_wave.h:913` | `static const uint8_t p1_naive_base[4] = { 0, 6, 7, 8, }` |  |
| `table_routing` | global | `engine/gen/tables.c:4` | `const int16_t table_routing[300] = { 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0...` |  |
| `table_routing_len` | macro | `engine/gen/tables.h:5` | `#define table_routing_len 300` |  |
| `table_routing` | global | `engine/gen/tables.h:6` | `extern const int16_t table_routing[300]` |  |
| `P1_DSP_API` | macro | `engine/gen/type_p_alpha_dsp.c:7` | `#define P1_DSP_API` |  |
| `NVOICE` | macro | `engine/gen/type_p_alpha_dsp.c:9` | `#define NVOICE 24` |  |
| `N_PART` | macro | `engine/gen/type_p_alpha_dsp.c:10` | `#define N_PART 2` |  |
| `CONTROL_BLOCK` | macro | `engine/gen/type_p_alpha_dsp.c:11` | `#define CONTROL_BLOCK 64` |  |
| `DSP_TAP_FRAMES` | macro | `engine/gen/type_p_alpha_dsp.c:12` | `#define DSP_TAP_FRAMES 256u` |  |
| `N_TAP_CH` | macro | `engine/gen/type_p_alpha_dsp.c:13` | `#define N_TAP_CH 10u` |  |
| `note_inc_c9` | global | `engine/gen/type_p_alpha_dsp.c:2013` | `static const uint32_t note_inc_c9[12] = { 374557749u, 396830112u, 420426858u, 445426740u, 471913193u, 499974611u, 529...` |  |
| `pan_l_table` | global | `engine/gen/type_p_alpha_dsp.c:2020` | `static const int32_t pan_l_table[201] = { 92682, 92679, 92670, 92656, 92636, 92610, 92579, 92542, 92499, 92450, 92396...` |  |
| `pan_r_table` | global | `engine/gen/type_p_alpha_dsp.c:2049` | `static const int32_t pan_r_table[201] = { 0, 728, 1456, 2184, 2911, 3639, 4366, 5093, 5820, 6546, 7272, 7997, 8722, 9...` |  |
| `PARAM_COUNT` | macro | `engine/gen/type_p_alpha_dsp.c:2078` | `#define PARAM_COUNT 2355` |  |
| `type_p_alpha_dsp_params` | global | `engine/gen/type_p_alpha_dsp.c:2082` | `const dsp_param type_p_alpha_dsp_params[2355] = { { 0u, "op1_ratio.p0", 32768, 1048576, 65536, 0u, 0u, "" }, { 1u, "o...` |  |
| `type_p_alpha_slots` | global | `engine/gen/type_p_alpha_dsp.c:4440` | `static const type_p_alpha_slot_t type_p_alpha_slots[2355] = { { (uint32_t)offsetof(type_p_alpha_state, op1_ph_inc_rat...` |  |
| `type_p_alpha_wave32` | global | `engine/gen/type_p_alpha_dsp.c:6803` | `static int32_t type_p_alpha_wave32[sizeof p1_wave / sizeof p1_wave[0]]` | The sample-outer SIMD path reads the wavetable as int32, because AVX2 has no 16-bit gather and NEON has no gather at all. Build the wider copy once per state init; the scalar path keeps reading p1_wave. |
| `d1_prev` | macro | `engine/gen/type_p_alpha_dsp.c:7378` | `#define d1_prev (S->d1_prev)` |  |
| `d2_prev` | macro | `engine/gen/type_p_alpha_dsp.c:7379` | `#define d2_prev (S->d2_prev)` |  |
| `d3_prev` | macro | `engine/gen/type_p_alpha_dsp.c:7380` | `#define d3_prev (S->d3_prev)` |  |
| `d4_prev` | macro | `engine/gen/type_p_alpha_dsp.c:7381` | `#define d4_prev (S->d4_prev)` |  |
| `penv_stage` | macro | `engine/gen/type_p_alpha_dsp.c:7382` | `#define penv_stage (S->penv_stage)` |  |
| `penv_level` | macro | `engine/gen/type_p_alpha_dsp.c:7383` | `#define penv_level (S->penv_level)` |  |
| `penv_frac` | macro | `engine/gen/type_p_alpha_dsp.c:7384` | `#define penv_frac (S->penv_frac)` |  |
| `penv_progress` | macro | `engine/gen/type_p_alpha_dsp.c:7385` | `#define penv_progress (S->penv_progress)` |  |
| `penv_flat` | macro | `engine/gen/type_p_alpha_dsp.c:7386` | `#define penv_flat (S->penv_flat)` |  |
| `penv_pending` | macro | `engine/gen/type_p_alpha_dsp.c:7387` | `#define penv_pending (S->penv_pending)` |  |
| `penv_fade` | macro | `engine/gen/type_p_alpha_dsp.c:7388` | `#define penv_fade (S->penv_fade)` |  |
| `penv_rel_progress` | macro | `engine/gen/type_p_alpha_dsp.c:7389` | `#define penv_rel_progress (S->penv_rel_progress)` |  |
| `penv_r1_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7390` | `#define penv_r1_eff (S->penv_r1_eff)` |  |
| `penv_r2_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7391` | `#define penv_r2_eff (S->penv_r2_eff)` |  |
| `penv_r3_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7392` | `#define penv_r3_eff (S->penv_r3_eff)` |  |
| `penv_r4_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7393` | `#define penv_r4_eff (S->penv_r4_eff)` |  |
| `penv_rate_macro` | macro | `engine/gen/type_p_alpha_dsp.c:7394` | `#define penv_rate_macro (S->penv_rate_macro)` |  |
| `penv_r1_base` | macro | `engine/gen/type_p_alpha_dsp.c:7395` | `#define penv_r1_base (S->penv_r1_base)` |  |
| `penv_r2_base` | macro | `engine/gen/type_p_alpha_dsp.c:7396` | `#define penv_r2_base (S->penv_r2_base)` |  |
| `penv_r3_base` | macro | `engine/gen/type_p_alpha_dsp.c:7397` | `#define penv_r3_base (S->penv_r3_base)` |  |
| `penv_relr_base` | macro | `engine/gen/type_p_alpha_dsp.c:7398` | `#define penv_relr_base (S->penv_relr_base)` |  |
| `penv_ks_k` | macro | `engine/gen/type_p_alpha_dsp.c:7399` | `#define penv_ks_k (S->penv_ks_k)` |  |
| `penv_vs_k` | macro | `engine/gen/type_p_alpha_dsp.c:7400` | `#define penv_vs_k (S->penv_vs_k)` |  |
| `plfo_phase` | macro | `engine/gen/type_p_alpha_dsp.c:7401` | `#define plfo_phase (S->plfo_phase)` |  |
| `plfo_base` | macro | `engine/gen/type_p_alpha_dsp.c:7402` | `#define plfo_base (S->plfo_base)` |  |
| `plfo_w` | macro | `engine/gen/type_p_alpha_dsp.c:7403` | `#define plfo_w (S->plfo_w)` |  |
| `plfo_rate_level` | macro | `engine/gen/type_p_alpha_dsp.c:7404` | `#define plfo_rate_level (S->plfo_rate_level)` |  |
| `plfo_depth_level` | macro | `engine/gen/type_p_alpha_dsp.c:7405` | `#define plfo_depth_level (S->plfo_depth_level)` |  |
| `plfo_rate_step` | macro | `engine/gen/type_p_alpha_dsp.c:7406` | `#define plfo_rate_step (S->plfo_rate_step)` |  |
| `plfo_depth_step` | macro | `engine/gen/type_p_alpha_dsp.c:7407` | `#define plfo_depth_step (S->plfo_depth_step)` |  |
| `plfo_rate_ratio` | macro | `engine/gen/type_p_alpha_dsp.c:7408` | `#define plfo_rate_ratio (S->plfo_rate_ratio)` |  |
| `plfo_depth_macro` | macro | `engine/gen/type_p_alpha_dsp.c:7409` | `#define plfo_depth_macro (S->plfo_depth_macro)` |  |
| `f1_ks_k` | macro | `engine/gen/type_p_alpha_dsp.c:7410` | `#define f1_ks_k (S->f1_ks_k)` |  |
| `fenv_ks_k` | macro | `engine/gen/type_p_alpha_dsp.c:7411` | `#define fenv_ks_k (S->fenv_ks_k)` |  |
| `f1_vs_k` | macro | `engine/gen/type_p_alpha_dsp.c:7412` | `#define f1_vs_k (S->f1_vs_k)` |  |
| `fenv_vs_k` | macro | `engine/gen/type_p_alpha_dsp.c:7413` | `#define fenv_vs_k (S->fenv_vs_k)` |  |
| `lp_z1` | macro | `engine/gen/type_p_alpha_dsp.c:7414` | `#define lp_z1 (S->lp_z1)` |  |
| `lp_z2` | macro | `engine/gen/type_p_alpha_dsp.c:7415` | `#define lp_z2 (S->lp_z2)` |  |
| `lp_z3` | macro | `engine/gen/type_p_alpha_dsp.c:7416` | `#define lp_z3 (S->lp_z3)` |  |
| `lp_z4` | macro | `engine/gen/type_p_alpha_dsp.c:7417` | `#define lp_z4 (S->lp_z4)` |  |
| `lp_fc` | macro | `engine/gen/type_p_alpha_dsp.c:7418` | `#define lp_fc (S->lp_fc)` |  |
| `lp_res_k` | macro | `engine/gen/type_p_alpha_dsp.c:7419` | `#define lp_res_k (S->lp_res_k)` |  |
| `lp_env` | macro | `engine/gen/type_p_alpha_dsp.c:7420` | `#define lp_env (S->lp_env)` |  |
| `lp_gate` | macro | `engine/gen/type_p_alpha_dsp.c:7421` | `#define lp_gate (S->lp_gate)` |  |
| `fenv_stage` | macro | `engine/gen/type_p_alpha_dsp.c:7422` | `#define fenv_stage (S->fenv_stage)` |  |
| `fenv_level` | macro | `engine/gen/type_p_alpha_dsp.c:7423` | `#define fenv_level (S->fenv_level)` |  |
| `fenv_frac` | macro | `engine/gen/type_p_alpha_dsp.c:7424` | `#define fenv_frac (S->fenv_frac)` |  |
| `fenv_progress` | macro | `engine/gen/type_p_alpha_dsp.c:7425` | `#define fenv_progress (S->fenv_progress)` |  |
| `fenv_flat` | macro | `engine/gen/type_p_alpha_dsp.c:7426` | `#define fenv_flat (S->fenv_flat)` |  |
| `fenv_pending` | macro | `engine/gen/type_p_alpha_dsp.c:7427` | `#define fenv_pending (S->fenv_pending)` |  |
| `fenv_fade` | macro | `engine/gen/type_p_alpha_dsp.c:7428` | `#define fenv_fade (S->fenv_fade)` |  |
| `fenv_rel_progress` | macro | `engine/gen/type_p_alpha_dsp.c:7429` | `#define fenv_rel_progress (S->fenv_rel_progress)` |  |
| `fenv_r1_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7430` | `#define fenv_r1_eff (S->fenv_r1_eff)` |  |
| `fenv_r2_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7431` | `#define fenv_r2_eff (S->fenv_r2_eff)` |  |
| `fenv_r3_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7432` | `#define fenv_r3_eff (S->fenv_r3_eff)` |  |
| `fenv_r4_eff` | macro | `engine/gen/type_p_alpha_dsp.c:7433` | `#define fenv_r4_eff (S->fenv_r4_eff)` |  |
| `fenv_rate_macro` | macro | `engine/gen/type_p_alpha_dsp.c:7434` | `#define fenv_rate_macro (S->fenv_rate_macro)` |  |
| `fenv_r1_base` | macro | `engine/gen/type_p_alpha_dsp.c:7435` | `#define fenv_r1_base (S->fenv_r1_base)` |  |
| `fenv_r2_base` | macro | `engine/gen/type_p_alpha_dsp.c:7436` | `#define fenv_r2_base (S->fenv_r2_base)` |  |
| `fenv_r3_base` | macro | `engine/gen/type_p_alpha_dsp.c:7437` | `#define fenv_r3_base (S->fenv_r3_base)` |  |
| `fenv_relr_base` | macro | `engine/gen/type_p_alpha_dsp.c:7438` | `#define fenv_relr_base (S->fenv_relr_base)` |  |
| `dc_x1` | macro | `engine/gen/type_p_alpha_dsp.c:7439` | `#define dc_x1 (S->dc_x1)` |  |
| `dc_y1` | macro | `engine/gen/type_p_alpha_dsp.c:7440` | `#define dc_y1 (S->dc_y1)` |  |
| `tempo_bpm_q16` | macro | `engine/gen/type_p_alpha_dsp.c:7441` | `#define tempo_bpm_q16 (S->tempo_bpm_q16)` |  |
| `voice_age` | macro | `engine/gen/type_p_alpha_dsp.c:7442` | `#define voice_age (S->voice_age)` |  |
| `voice_velocity` | macro | `engine/gen/type_p_alpha_dsp.c:7443` | `#define voice_velocity (S->voice_velocity)` |  |
| `voice_delay` | macro | `engine/gen/type_p_alpha_dsp.c:7444` | `#define voice_delay (S->voice_delay)` |  |
| `voice_inc` | macro | `engine/gen/type_p_alpha_dsp.c:7445` | `#define voice_inc (S->voice_inc)` |  |
| `voice_target_inc` | macro | `engine/gen/type_p_alpha_dsp.c:7446` | `#define voice_target_inc (S->voice_target_inc)` |  |
| `voice_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7447` | `#define voice_detune (S->voice_detune)` |  |
| `voice_unison_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7448` | `#define voice_unison_detune (S->voice_unison_detune)` |  |
| `voice_fade` | macro | `engine/gen/type_p_alpha_dsp.c:7449` | `#define voice_fade (S->voice_fade)` |  |
| `voice_pending_velocity` | macro | `engine/gen/type_p_alpha_dsp.c:7450` | `#define voice_pending_velocity (S->voice_pending_velocity)` |  |
| `voice_pending_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7451` | `#define voice_pending_detune (S->voice_pending_detune)` |  |
| `voice_pending_unison_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7452` | `#define voice_pending_unison_detune (S->voice_pending_unison_detune)` |  |
| `mono_order` | macro | `engine/gen/type_p_alpha_dsp.c:7453` | `#define mono_order (S->mono_order)` |  |
| `mono_serial` | macro | `engine/gen/type_p_alpha_dsp.c:7454` | `#define mono_serial (S->mono_serial)` |  |
| `part_bend_q16` | macro | `engine/gen/type_p_alpha_dsp.c:7455` | `#define part_bend_q16 (S->part_bend_q16)` |  |
| `pan_l_q16` | macro | `engine/gen/type_p_alpha_dsp.c:7456` | `#define pan_l_q16 (S->pan_l_q16)` |  |
| `pan_r_q16` | macro | `engine/gen/type_p_alpha_dsp.c:7457` | `#define pan_r_q16 (S->pan_r_q16)` |  |
| `pan_env_level` | macro | `engine/gen/type_p_alpha_dsp.c:7458` | `#define pan_env_level (S->pan_env_level)` |  |
| `ages` | macro | `engine/gen/type_p_alpha_dsp.c:7459` | `#define ages (S->ages)` |  |
| `vm_mode` | macro | `engine/gen/type_p_alpha_dsp.c:7460` | `#define vm_mode (S->vm_mode)` |  |
| `vm_unison_count` | macro | `engine/gen/type_p_alpha_dsp.c:7461` | `#define vm_unison_count (S->vm_unison_count)` |  |
| `vm_unison_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7462` | `#define vm_unison_detune (S->vm_unison_detune)` |  |
| `vm_detune` | macro | `engine/gen/type_p_alpha_dsp.c:7463` | `#define vm_detune (S->vm_detune)` |  |
| `vm_transpose` | macro | `engine/gen/type_p_alpha_dsp.c:7464` | `#define vm_transpose (S->vm_transpose)` |  |
| `vm_legato` | macro | `engine/gen/type_p_alpha_dsp.c:7465` | `#define vm_legato (S->vm_legato)` |  |
| `vm_portamento` | macro | `engine/gen/type_p_alpha_dsp.c:7466` | `#define vm_portamento (S->vm_portamento)` |  |
| `vm_note_priority` | macro | `engine/gen/type_p_alpha_dsp.c:7467` | `#define vm_note_priority (S->vm_note_priority)` |  |
| `vm_bend_range` | macro | `engine/gen/type_p_alpha_dsp.c:7468` | `#define vm_bend_range (S->vm_bend_range)` |  |
| `vm_pan` | macro | `engine/gen/type_p_alpha_dsp.c:7469` | `#define vm_pan (S->vm_pan)` |  |
| `vm_pan_env_on` | macro | `engine/gen/type_p_alpha_dsp.c:7470` | `#define vm_pan_env_on (S->vm_pan_env_on)` |  |
| `vm_pan_env_r1` | macro | `engine/gen/type_p_alpha_dsp.c:7471` | `#define vm_pan_env_r1 (S->vm_pan_env_r1)` |  |
| `vm_pan_env_r2` | macro | `engine/gen/type_p_alpha_dsp.c:7472` | `#define vm_pan_env_r2 (S->vm_pan_env_r2)` |  |
| `vm_pan_env_r3` | macro | `engine/gen/type_p_alpha_dsp.c:7473` | `#define vm_pan_env_r3 (S->vm_pan_env_r3)` |  |
| `vm_pan_env_l1` | macro | `engine/gen/type_p_alpha_dsp.c:7474` | `#define vm_pan_env_l1 (S->vm_pan_env_l1)` |  |
| `vm_pan_env_l2` | macro | `engine/gen/type_p_alpha_dsp.c:7475` | `#define vm_pan_env_l2 (S->vm_pan_env_l2)` |  |
| `vm_pan_env_l3` | macro | `engine/gen/type_p_alpha_dsp.c:7476` | `#define vm_pan_env_l3 (S->vm_pan_env_l3)` |  |
| `vm_pan_env_relr` | macro | `engine/gen/type_p_alpha_dsp.c:7477` | `#define vm_pan_env_relr (S->vm_pan_env_relr)` |  |
| `vm_pan_env_rell` | macro | `engine/gen/type_p_alpha_dsp.c:7478` | `#define vm_pan_env_rell (S->vm_pan_env_rell)` |  |
| `vm_pan_env_mode` | macro | `engine/gen/type_p_alpha_dsp.c:7479` | `#define vm_pan_env_mode (S->vm_pan_env_mode)` |  |
| `part_channel` | macro | `engine/gen/type_p_alpha_dsp.c:7480` | `#define part_channel (S->part_channel)` |  |
| `part_low` | macro | `engine/gen/type_p_alpha_dsp.c:7481` | `#define part_low (S->part_low)` |  |
| `part_high` | macro | `engine/gen/type_p_alpha_dsp.c:7482` | `#define part_high (S->part_high)` |  |
| `part_level` | macro | `engine/gen/type_p_alpha_dsp.c:7483` | `#define part_level (S->part_level)` |  |
| `part_delay` | macro | `engine/gen/type_p_alpha_dsp.c:7484` | `#define part_delay (S->part_delay)` |  |
| `algo_algorithm` | macro | `engine/gen/type_p_alpha_dsp.c:8553` | `#define algo_algorithm (S->algo_algorithm)` |  |
| `route_ring1_on` | macro | `engine/gen/type_p_alpha_dsp.c:8554` | `#define route_ring1_on (S->route_ring1_on)` |  |
| `route_ring1_level` | macro | `engine/gen/type_p_alpha_dsp.c:8555` | `#define route_ring1_level (S->route_ring1_level)` |  |
| `route_ring2_on` | macro | `engine/gen/type_p_alpha_dsp.c:8556` | `#define route_ring2_on (S->route_ring2_on)` |  |
| `route_ring2_level` | macro | `engine/gen/type_p_alpha_dsp.c:8557` | `#define route_ring2_level (S->route_ring2_level)` |  |
| `route_ring3_on` | macro | `engine/gen/type_p_alpha_dsp.c:8558` | `#define route_ring3_on (S->route_ring3_on)` |  |
| `route_ring3_level` | macro | `engine/gen/type_p_alpha_dsp.c:8559` | `#define route_ring3_level (S->route_ring3_level)` |  |
| `route_car1_out` | macro | `engine/gen/type_p_alpha_dsp.c:8560` | `#define route_car1_out (S->route_car1_out)` |  |
| `route_car2_out` | macro | `engine/gen/type_p_alpha_dsp.c:8561` | `#define route_car2_out (S->route_car2_out)` |  |
| `route_car3_out` | macro | `engine/gen/type_p_alpha_dsp.c:8562` | `#define route_car3_out (S->route_car3_out)` |  |
| `route_car4_out` | macro | `engine/gen/type_p_alpha_dsp.c:8563` | `#define route_car4_out (S->route_car4_out)` |  |
| `penv_on` | macro | `engine/gen/type_p_alpha_dsp.c:8564` | `#define penv_on (S->penv_on)` |  |
| `penv_r1` | macro | `engine/gen/type_p_alpha_dsp.c:8565` | `#define penv_r1 (S->penv_r1)` |  |
| `penv_r2` | macro | `engine/gen/type_p_alpha_dsp.c:8566` | `#define penv_r2 (S->penv_r2)` |  |
| `penv_r3` | macro | `engine/gen/type_p_alpha_dsp.c:8567` | `#define penv_r3 (S->penv_r3)` |  |
| `penv_l1` | macro | `engine/gen/type_p_alpha_dsp.c:8568` | `#define penv_l1 (S->penv_l1)` |  |
| `penv_l2` | macro | `engine/gen/type_p_alpha_dsp.c:8569` | `#define penv_l2 (S->penv_l2)` |  |
| `penv_l3` | macro | `engine/gen/type_p_alpha_dsp.c:8570` | `#define penv_l3 (S->penv_l3)` |  |
| `penv_relr` | macro | `engine/gen/type_p_alpha_dsp.c:8571` | `#define penv_relr (S->penv_relr)` |  |
| `penv_rell` | macro | `engine/gen/type_p_alpha_dsp.c:8572` | `#define penv_rell (S->penv_rell)` |  |
| `penv_mode` | macro | `engine/gen/type_p_alpha_dsp.c:8573` | `#define penv_mode (S->penv_mode)` |  |
| `penv_ks_lo` | macro | `engine/gen/type_p_alpha_dsp.c:8574` | `#define penv_ks_lo (S->penv_ks_lo)` |  |
| `penv_ks_hi` | macro | `engine/gen/type_p_alpha_dsp.c:8575` | `#define penv_ks_hi (S->penv_ks_hi)` |  |
| `penv_vs_amount` | macro | `engine/gen/type_p_alpha_dsp.c:8576` | `#define penv_vs_amount (S->penv_vs_amount)` |  |
| `plfo_rate` | macro | `engine/gen/type_p_alpha_dsp.c:8577` | `#define plfo_rate (S->plfo_rate)` |  |
| `plfo_sync` | macro | `engine/gen/type_p_alpha_dsp.c:8578` | `#define plfo_sync (S->plfo_sync)` |  |
| `plfo_division` | macro | `engine/gen/type_p_alpha_dsp.c:8579` | `#define plfo_division (S->plfo_division)` |  |
| `plfo_depth` | macro | `engine/gen/type_p_alpha_dsp.c:8580` | `#define plfo_depth (S->plfo_depth)` |  |
| `plfo_wave` | macro | `engine/gen/type_p_alpha_dsp.c:8581` | `#define plfo_wave (S->plfo_wave)` |  |
| `plfo_mode` | macro | `engine/gen/type_p_alpha_dsp.c:8582` | `#define plfo_mode (S->plfo_mode)` |  |
| `plfo_rate_fade` | macro | `engine/gen/type_p_alpha_dsp.c:8583` | `#define plfo_rate_fade (S->plfo_rate_fade)` |  |
| `plfo_depth_fade` | macro | `engine/gen/type_p_alpha_dsp.c:8584` | `#define plfo_depth_fade (S->plfo_depth_fade)` |  |
| `plfo_on` | macro | `engine/gen/type_p_alpha_dsp.c:8585` | `#define plfo_on (S->plfo_on)` |  |
| `f1_ks_lo` | macro | `engine/gen/type_p_alpha_dsp.c:8586` | `#define f1_ks_lo (S->f1_ks_lo)` |  |
| `f1_ks_hi` | macro | `engine/gen/type_p_alpha_dsp.c:8587` | `#define f1_ks_hi (S->f1_ks_hi)` |  |
| `fenv_ks_lo` | macro | `engine/gen/type_p_alpha_dsp.c:8588` | `#define fenv_ks_lo (S->fenv_ks_lo)` |  |
| `fenv_ks_hi` | macro | `engine/gen/type_p_alpha_dsp.c:8589` | `#define fenv_ks_hi (S->fenv_ks_hi)` |  |
| `f1_vs_amount` | macro | `engine/gen/type_p_alpha_dsp.c:8590` | `#define f1_vs_amount (S->f1_vs_amount)` |  |
| `fenv_vs_amount` | macro | `engine/gen/type_p_alpha_dsp.c:8591` | `#define fenv_vs_amount (S->fenv_vs_amount)` |  |
| `cutoff_pos_cutoff` | macro | `engine/gen/type_p_alpha_dsp.c:8592` | `#define cutoff_pos_cutoff (S->cutoff_pos_cutoff)` |  |
| `lp_res` | macro | `engine/gen/type_p_alpha_dsp.c:8593` | `#define lp_res (S->lp_res)` |  |
| `lp_comp` | macro | `engine/gen/type_p_alpha_dsp.c:8594` | `#define lp_comp (S->lp_comp)` |  |
| `lp_mode` | macro | `engine/gen/type_p_alpha_dsp.c:8595` | `#define lp_mode (S->lp_mode)` |  |
| `lp_on` | macro | `engine/gen/type_p_alpha_dsp.c:8596` | `#define lp_on (S->lp_on)` |  |
| `fenv_on` | macro | `engine/gen/type_p_alpha_dsp.c:8597` | `#define fenv_on (S->fenv_on)` |  |
| `fenv_r1` | macro | `engine/gen/type_p_alpha_dsp.c:8598` | `#define fenv_r1 (S->fenv_r1)` |  |
| `fenv_r2` | macro | `engine/gen/type_p_alpha_dsp.c:8599` | `#define fenv_r2 (S->fenv_r2)` |  |
| `fenv_r3` | macro | `engine/gen/type_p_alpha_dsp.c:8600` | `#define fenv_r3 (S->fenv_r3)` |  |
| `fenv_l1` | macro | `engine/gen/type_p_alpha_dsp.c:8601` | `#define fenv_l1 (S->fenv_l1)` |  |
| `fenv_l2` | macro | `engine/gen/type_p_alpha_dsp.c:8602` | `#define fenv_l2 (S->fenv_l2)` |  |
| `fenv_l3` | macro | `engine/gen/type_p_alpha_dsp.c:8603` | `#define fenv_l3 (S->fenv_l3)` |  |
| `fenv_relr` | macro | `engine/gen/type_p_alpha_dsp.c:8604` | `#define fenv_relr (S->fenv_relr)` |  |
| `fenv_rell` | macro | `engine/gen/type_p_alpha_dsp.c:8605` | `#define fenv_rell (S->fenv_rell)` |  |
| `fenv_mode` | macro | `engine/gen/type_p_alpha_dsp.c:8606` | `#define fenv_mode (S->fenv_mode)` |  |
| `key_bp_bp` | macro | `engine/gen/type_p_alpha_dsp.c:8607` | `#define key_bp_bp (S->key_bp_bp)` |  |
| `key_on_on` | macro | `engine/gen/type_p_alpha_dsp.c:8608` | `#define key_on_on (S->key_on_on)` |  |
| `vel_on_on` | macro | `engine/gen/type_p_alpha_dsp.c:8609` | `#define vel_on_on (S->vel_on_on)` |  |
| `dc_r` | macro | `engine/gen/type_p_alpha_dsp.c:8610` | `#define dc_r (S->dc_r)` |  |
| `macro_g1` | macro | `engine/gen/type_p_alpha_dsp.c:8611` | `#define macro_g1 (S->macro_g1)` |  |
| `macro_g2` | macro | `engine/gen/type_p_alpha_dsp.c:8612` | `#define macro_g2 (S->macro_g2)` |  |
| `macro_g3` | macro | `engine/gen/type_p_alpha_dsp.c:8613` | `#define macro_g3 (S->macro_g3)` |  |
| `macro_g4` | macro | `engine/gen/type_p_alpha_dsp.c:8614` | `#define macro_g4 (S->macro_g4)` |  |
| `macro_g5` | macro | `engine/gen/type_p_alpha_dsp.c:8615` | `#define macro_g5 (S->macro_g5)` |  |
| `macro_g6` | macro | `engine/gen/type_p_alpha_dsp.c:8616` | `#define macro_g6 (S->macro_g6)` |  |
| `macro_s1` | macro | `engine/gen/type_p_alpha_dsp.c:8617` | `#define macro_s1 (S->macro_s1)` |  |
| `macro_s2` | macro | `engine/gen/type_p_alpha_dsp.c:8618` | `#define macro_s2 (S->macro_s2)` |  |
| `macro_s3` | macro | `engine/gen/type_p_alpha_dsp.c:8619` | `#define macro_s3 (S->macro_s3)` |  |
| `macro_s4` | macro | `engine/gen/type_p_alpha_dsp.c:8620` | `#define macro_s4 (S->macro_s4)` |  |
| `macro_s5` | macro | `engine/gen/type_p_alpha_dsp.c:8621` | `#define macro_s5 (S->macro_s5)` |  |
| `macro_s6` | macro | `engine/gen/type_p_alpha_dsp.c:8622` | `#define macro_s6 (S->macro_s6)` |  |
| `macro_sr1` | macro | `engine/gen/type_p_alpha_dsp.c:8623` | `#define macro_sr1 (S->macro_sr1)` |  |
| `macro_sr2` | macro | `engine/gen/type_p_alpha_dsp.c:8624` | `#define macro_sr2 (S->macro_sr2)` |  |
| `macro_sr3` | macro | `engine/gen/type_p_alpha_dsp.c:8625` | `#define macro_sr3 (S->macro_sr3)` |  |
| `macro_sr4` | macro | `engine/gen/type_p_alpha_dsp.c:8626` | `#define macro_sr4 (S->macro_sr4)` |  |
| `macro_sr5` | macro | `engine/gen/type_p_alpha_dsp.c:8627` | `#define macro_sr5 (S->macro_sr5)` |  |
| `macro_sr6` | macro | `engine/gen/type_p_alpha_dsp.c:8628` | `#define macro_sr6 (S->macro_sr6)` |  |
| `macro_t1a` | macro | `engine/gen/type_p_alpha_dsp.c:8629` | `#define macro_t1a (S->macro_t1a)` |  |
| `macro_t1b` | macro | `engine/gen/type_p_alpha_dsp.c:8630` | `#define macro_t1b (S->macro_t1b)` |  |
| `macro_t1c` | macro | `engine/gen/type_p_alpha_dsp.c:8631` | `#define macro_t1c (S->macro_t1c)` |  |
| `macro_t2a` | macro | `engine/gen/type_p_alpha_dsp.c:8632` | `#define macro_t2a (S->macro_t2a)` |  |
| `macro_t2b` | macro | `engine/gen/type_p_alpha_dsp.c:8633` | `#define macro_t2b (S->macro_t2b)` |  |
| `macro_t2c` | macro | `engine/gen/type_p_alpha_dsp.c:8634` | `#define macro_t2c (S->macro_t2c)` |  |
| `macro_t3a` | macro | `engine/gen/type_p_alpha_dsp.c:8635` | `#define macro_t3a (S->macro_t3a)` |  |
| `macro_t3b` | macro | `engine/gen/type_p_alpha_dsp.c:8636` | `#define macro_t3b (S->macro_t3b)` |  |
| `macro_t3c` | macro | `engine/gen/type_p_alpha_dsp.c:8637` | `#define macro_t3c (S->macro_t3c)` |  |
| `macro_t4a` | macro | `engine/gen/type_p_alpha_dsp.c:8638` | `#define macro_t4a (S->macro_t4a)` |  |
| `macro_t4b` | macro | `engine/gen/type_p_alpha_dsp.c:8639` | `#define macro_t4b (S->macro_t4b)` |  |
| `macro_t4c` | macro | `engine/gen/type_p_alpha_dsp.c:8640` | `#define macro_t4c (S->macro_t4c)` |  |
| `macro_t5a` | macro | `engine/gen/type_p_alpha_dsp.c:8641` | `#define macro_t5a (S->macro_t5a)` |  |
| `macro_t5b` | macro | `engine/gen/type_p_alpha_dsp.c:8642` | `#define macro_t5b (S->macro_t5b)` |  |
| `macro_t5c` | macro | `engine/gen/type_p_alpha_dsp.c:8643` | `#define macro_t5c (S->macro_t5c)` |  |
| `macro_t6a` | macro | `engine/gen/type_p_alpha_dsp.c:8644` | `#define macro_t6a (S->macro_t6a)` |  |
| `macro_t6b` | macro | `engine/gen/type_p_alpha_dsp.c:8645` | `#define macro_t6b (S->macro_t6b)` |  |
| `macro_t6c` | macro | `engine/gen/type_p_alpha_dsp.c:8646` | `#define macro_t6c (S->macro_t6c)` |  |
| `macro_r1a` | macro | `engine/gen/type_p_alpha_dsp.c:8647` | `#define macro_r1a (S->macro_r1a)` |  |
| `macro_r1b` | macro | `engine/gen/type_p_alpha_dsp.c:8648` | `#define macro_r1b (S->macro_r1b)` |  |
| `macro_r1c` | macro | `engine/gen/type_p_alpha_dsp.c:8649` | `#define macro_r1c (S->macro_r1c)` |  |
| `macro_r2a` | macro | `engine/gen/type_p_alpha_dsp.c:8650` | `#define macro_r2a (S->macro_r2a)` |  |
| `macro_r2b` | macro | `engine/gen/type_p_alpha_dsp.c:8651` | `#define macro_r2b (S->macro_r2b)` |  |
| `macro_r2c` | macro | `engine/gen/type_p_alpha_dsp.c:8652` | `#define macro_r2c (S->macro_r2c)` |  |
| `macro_r3a` | macro | `engine/gen/type_p_alpha_dsp.c:8653` | `#define macro_r3a (S->macro_r3a)` |  |
| `macro_r3b` | macro | `engine/gen/type_p_alpha_dsp.c:8654` | `#define macro_r3b (S->macro_r3b)` |  |
| `macro_r3c` | macro | `engine/gen/type_p_alpha_dsp.c:8655` | `#define macro_r3c (S->macro_r3c)` |  |
| `macro_r4a` | macro | `engine/gen/type_p_alpha_dsp.c:8656` | `#define macro_r4a (S->macro_r4a)` |  |
| `macro_r4b` | macro | `engine/gen/type_p_alpha_dsp.c:8657` | `#define macro_r4b (S->macro_r4b)` |  |
| `macro_r4c` | macro | `engine/gen/type_p_alpha_dsp.c:8658` | `#define macro_r4c (S->macro_r4c)` |  |
| `macro_r5a` | macro | `engine/gen/type_p_alpha_dsp.c:8659` | `#define macro_r5a (S->macro_r5a)` |  |
| `macro_r5b` | macro | `engine/gen/type_p_alpha_dsp.c:8660` | `#define macro_r5b (S->macro_r5b)` |  |
| `macro_r5c` | macro | `engine/gen/type_p_alpha_dsp.c:8661` | `#define macro_r5c (S->macro_r5c)` |  |
| `macro_r6a` | macro | `engine/gen/type_p_alpha_dsp.c:8662` | `#define macro_r6a (S->macro_r6a)` |  |
| `macro_r6b` | macro | `engine/gen/type_p_alpha_dsp.c:8663` | `#define macro_r6b (S->macro_r6b)` |  |
| `macro_r6c` | macro | `engine/gen/type_p_alpha_dsp.c:8664` | `#define macro_r6c (S->macro_r6c)` |  |
| `ctrl_serial` | macro | `engine/gen/type_p_alpha_dsp.c:8665` | `#define ctrl_serial (S->ctrl_serial)` |  |
| `patch_gate` | macro | `engine/gen/type_p_alpha_dsp.c:8666` | `#define patch_gate (S->patch_gate)` |  |
| `patch_trig` | macro | `engine/gen/type_p_alpha_dsp.c:8667` | `#define patch_trig (S->patch_trig)` |  |
| `dcr_x1` | macro | `engine/gen/type_p_alpha_dsp.c:8668` | `#define dcr_x1 (S->dcr_x1)` |  |
| `dcr_y1` | macro | `engine/gen/type_p_alpha_dsp.c:8669` | `#define dcr_y1 (S->dcr_y1)` |  |
| `voice_simd` | macro | `engine/gen/type_p_alpha_dsp.c:8670` | `#define voice_simd (S->voice_simd)` |  |
| `voice_simd_blocks` | macro | `engine/gen/type_p_alpha_dsp.c:8671` | `#define voice_simd_blocks (S->voice_simd_blocks)` |  |
| `vel_on_on_x` | macro | `engine/gen/type_p_alpha_dsp.c:8672` | `#define vel_on_on_x (S->vel_on_on_x)` |  |
| `penv_vs_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8673` | `#define penv_vs_k_x (S->penv_vs_k_x)` |  |
| `fenv_vs_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8686` | `#define fenv_vs_k_x (S->fenv_vs_k_x)` |  |
| `f1_vs_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8687` | `#define f1_vs_k_x (S->f1_vs_k_x)` |  |
| `key_on_on_x` | macro | `engine/gen/type_p_alpha_dsp.c:8688` | `#define key_on_on_x (S->key_on_on_x)` |  |
| `key_bp_bp_x` | macro | `engine/gen/type_p_alpha_dsp.c:8689` | `#define key_bp_bp_x (S->key_bp_bp_x)` |  |
| `penv_ks_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8690` | `#define penv_ks_k_x (S->penv_ks_k_x)` |  |
| `penv_cv_x` | macro | `engine/gen/type_p_alpha_dsp.c:8691` | `#define penv_cv_x (S->penv_cv_x)` |  |
| `penv_active_x` | macro | `engine/gen/type_p_alpha_dsp.c:8692` | `#define penv_active_x (S->penv_active_x)` |  |
| `fenv_ks_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8713` | `#define fenv_ks_k_x (S->fenv_ks_k_x)` |  |
| `f1_ks_k_x` | macro | `engine/gen/type_p_alpha_dsp.c:8714` | `#define f1_ks_k_x (S->f1_ks_k_x)` |  |
| `cutoff_pos_f_x` | macro | `engine/gen/type_p_alpha_dsp.c:8715` | `#define cutoff_pos_f_x (S->cutoff_pos_f_x)` |  |
| `cutoff_pos_pos_x` | macro | `engine/gen/type_p_alpha_dsp.c:8716` | `#define cutoff_pos_pos_x (S->cutoff_pos_pos_x)` |  |
| `fenv_cv_x` | macro | `engine/gen/type_p_alpha_dsp.c:8717` | `#define fenv_cv_x (S->fenv_cv_x)` |  |
| `fenv_active_x` | macro | `engine/gen/type_p_alpha_dsp.c:8718` | `#define fenv_active_x (S->fenv_active_x)` |  |
| `plfo_cv_x` | macro | `engine/gen/type_p_alpha_dsp.c:8719` | `#define plfo_cv_x (S->plfo_cv_x)` |  |
| `psum_cv_x` | macro | `engine/gen/type_p_alpha_dsp.c:8720` | `#define psum_cv_x (S->psum_cv_x)` |  |
| `algo_alg_x` | macro | `engine/gen/type_p_alpha_dsp.c:8721` | `#define algo_alg_x (S->algo_alg_x)` |  |
| `type_p_alpha_render_bus0` | macro | `engine/gen/type_p_alpha_dsp.c:8790` | `#define type_p_alpha_render_bus0 (S->type_p_alpha_render_bus0)` |  |
| `type_p_alpha_render_bus1` | macro | `engine/gen/type_p_alpha_dsp.c:8791` | `#define type_p_alpha_render_bus1 (S->type_p_alpha_render_bus1)` |  |
| `type_p_alpha_tap0` | macro | `engine/gen/type_p_alpha_dsp.c:8792` | `#define type_p_alpha_tap0 (S->type_p_alpha_tap0)` |  |
| `type_p_alpha_tap1` | macro | `engine/gen/type_p_alpha_dsp.c:8793` | `#define type_p_alpha_tap1 (S->type_p_alpha_tap1)` |  |
| `voice_rel` | macro | `engine/gen/type_p_alpha_dsp.c:8810` | `#define voice_rel (S->voice_rel)` |  |
| `voice_gate` | macro | `engine/gen/type_p_alpha_dsp.c:8811` | `#define voice_gate (S->voice_gate)` |  |
| `voice_note` | macro | `engine/gen/type_p_alpha_dsp.c:8812` | `#define voice_note (S->voice_note)` |  |
| `voice_trig` | macro | `engine/gen/type_p_alpha_dsp.c:8813` | `#define voice_trig (S->voice_trig)` |  |
| `voice_part` | macro | `engine/gen/type_p_alpha_dsp.c:8814` | `#define voice_part (S->voice_part)` |  |
| `voice_pending` | macro | `engine/gen/type_p_alpha_dsp.c:8815` | `#define voice_pending (S->voice_pending)` |  |
| `voice_pending_note` | macro | `engine/gen/type_p_alpha_dsp.c:8816` | `#define voice_pending_note (S->voice_pending_note)` |  |
| `voice_pending_part` | macro | `engine/gen/type_p_alpha_dsp.c:8817` | `#define voice_pending_part (S->voice_pending_part)` |  |
| `voice_hard_trig` | macro | `engine/gen/type_p_alpha_dsp.c:8818` | `#define voice_hard_trig (S->voice_hard_trig)` |  |
| `mono_held` | macro | `engine/gen/type_p_alpha_dsp.c:8819` | `#define mono_held (S->mono_held)` |  |
| `part_mono_voice` | macro | `engine/gen/type_p_alpha_dsp.c:8820` | `#define part_mono_voice (S->part_mono_voice)` |  |
| `part_mono_count` | macro | `engine/gen/type_p_alpha_dsp.c:8821` | `#define part_mono_count (S->part_mono_count)` |  |
| `pan_env_stage` | macro | `engine/gen/type_p_alpha_dsp.c:8822` | `#define pan_env_stage (S->pan_env_stage)` |  |
| `pan_env_trig` | macro | `engine/gen/type_p_alpha_dsp.c:8823` | `#define pan_env_trig (S->pan_env_trig)` |  |
| `P1_STATE_PTR` | macro | `engine/gen/type_p_alpha_dsp.c:8826` | `#define P1_STATE_PTR` |  |
| `type_p_alpha_state` | global | `engine/gen/type_p_alpha_dsp.c:8828` | `static P1_STATE_PTR type_p_alpha_state` |  |
| `P1_PE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:11784` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `engine/gen/type_p_alpha_dsp.c:11785` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:11786` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:11787` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:11788` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `engine/gen/type_p_alpha_dsp.c:11789` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `engine/gen/type_p_alpha_dsp.c:11790` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `engine/gen/type_p_alpha_dsp.c:11791` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `engine/gen/type_p_alpha_dsp.c:11792` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `engine/gen/type_p_alpha_dsp.c:11793` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `engine/gen/type_p_alpha_dsp.c:11794` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `engine/gen/type_p_alpha_dsp.c:11795` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:12110` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `engine/gen/type_p_alpha_dsp.c:12111` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `engine/gen/type_p_alpha_dsp.c:12112` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:12113` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:12114` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:12115` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:12116` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `engine/gen/type_p_alpha_dsp.c:12117` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:12118` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:12119` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `engine/gen/type_p_alpha_dsp.c:12120` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `engine/gen/type_p_alpha_dsp.c:12121` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:13344` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `engine/gen/type_p_alpha_dsp.c:13345` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:13346` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:13347` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:13348` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `engine/gen/type_p_alpha_dsp.c:13349` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `engine/gen/type_p_alpha_dsp.c:13350` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `engine/gen/type_p_alpha_dsp.c:13351` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `engine/gen/type_p_alpha_dsp.c:13352` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `engine/gen/type_p_alpha_dsp.c:13353` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `engine/gen/type_p_alpha_dsp.c:13354` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `engine/gen/type_p_alpha_dsp.c:13355` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:13670` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `engine/gen/type_p_alpha_dsp.c:13671` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `engine/gen/type_p_alpha_dsp.c:13672` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:13673` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:13674` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:13675` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:13676` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `engine/gen/type_p_alpha_dsp.c:13677` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:13678` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:13679` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `engine/gen/type_p_alpha_dsp.c:13680` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `engine/gen/type_p_alpha_dsp.c:13681` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:14904` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `engine/gen/type_p_alpha_dsp.c:14905` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:14906` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:14907` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:14908` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `engine/gen/type_p_alpha_dsp.c:14909` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `engine/gen/type_p_alpha_dsp.c:14910` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `engine/gen/type_p_alpha_dsp.c:14911` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `engine/gen/type_p_alpha_dsp.c:14912` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `engine/gen/type_p_alpha_dsp.c:14913` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `engine/gen/type_p_alpha_dsp.c:14914` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `engine/gen/type_p_alpha_dsp.c:14915` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:15230` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `engine/gen/type_p_alpha_dsp.c:15231` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `engine/gen/type_p_alpha_dsp.c:15232` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:15233` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:15234` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:15235` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:15236` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `engine/gen/type_p_alpha_dsp.c:15237` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:15238` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:15239` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `engine/gen/type_p_alpha_dsp.c:15240` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `engine/gen/type_p_alpha_dsp.c:15241` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:16464` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `engine/gen/type_p_alpha_dsp.c:16465` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:16466` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:16467` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:16468` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `engine/gen/type_p_alpha_dsp.c:16469` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `engine/gen/type_p_alpha_dsp.c:16470` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `engine/gen/type_p_alpha_dsp.c:16471` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `engine/gen/type_p_alpha_dsp.c:16472` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `engine/gen/type_p_alpha_dsp.c:16473` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `engine/gen/type_p_alpha_dsp.c:16474` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `engine/gen/type_p_alpha_dsp.c:16475` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:16790` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `engine/gen/type_p_alpha_dsp.c:16791` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `engine/gen/type_p_alpha_dsp.c:16792` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:16793` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `engine/gen/type_p_alpha_dsp.c:16794` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:16795` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:16796` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `engine/gen/type_p_alpha_dsp.c:16797` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:16798` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:16799` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `engine/gen/type_p_alpha_dsp.c:16800` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `engine/gen/type_p_alpha_dsp.c:16801` | `#define P1_PL_HOLD 10u` |  |
| `P1_PM_NX` | macro | `engine/gen/type_p_alpha_dsp.c:18933` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:18934` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `engine/gen/type_p_alpha_dsp.c:18935` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `engine/gen/type_p_alpha_dsp.c:18936` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `engine/gen/type_p_alpha_dsp.c:18937` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:18938` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `engine/gen/type_p_alpha_dsp.c:18939` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `engine/gen/type_p_alpha_dsp.c:18940` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:18941` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `engine/gen/type_p_alpha_dsp.c:18942` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:18943` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `engine/gen/type_p_alpha_dsp.c:18944` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `engine/gen/type_p_alpha_dsp.c:18945` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `engine/gen/type_p_alpha_dsp.c:18946` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `engine/gen/type_p_alpha_dsp.c:18947` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `engine/gen/type_p_alpha_dsp.c:18948` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `engine/gen/type_p_alpha_dsp.c:18949` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `engine/gen/type_p_alpha_dsp.c:18950` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `engine/gen/type_p_alpha_dsp.c:18951` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `engine/gen/type_p_alpha_dsp.c:18952` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `engine/gen/type_p_alpha_dsp.c:18953` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `engine/gen/type_p_alpha_dsp.c:18954` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `engine/gen/type_p_alpha_dsp.c:18955` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PM_LASTRANDOM` | macro | `engine/gen/type_p_alpha_dsp.c:18956` | `#define P1_PM_LASTRANDOM 2415u` |  |
| `P1_PHASE_READ` | macro | `engine/gen/type_p_alpha_dsp.c:18962` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:18964` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18966` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18967` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18968` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18970` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18971` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18972` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18974` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18975` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18976` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18978` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18979` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18980` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18982` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18983` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18984` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18986` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18987` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18988` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18990` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18991` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18992` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18994` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18995` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:18996` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:18998` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:18999` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19000` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19002` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19003` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19004` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19006` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19007` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19008` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19010` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19011` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19012` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:19015` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:19016` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:19018` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:19021` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:19023` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `engine/gen/type_p_alpha_dsp.c:19030` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `engine/gen/type_p_alpha_dsp.c:19039` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `engine/gen/type_p_alpha_dsp.c:19040` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `engine/gen/type_p_alpha_dsp.c:19048` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `engine/gen/type_p_alpha_dsp.c:19136` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `engine/gen/type_p_alpha_dsp.c:19167` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `engine/gen/type_p_alpha_dsp.c:19183` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `engine/gen/type_p_alpha_dsp.c:19189` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `engine/gen/type_p_alpha_dsp.c:19202` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19214` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19228` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19242` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `engine/gen/type_p_alpha_dsp.c:19823` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:19824` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `engine/gen/type_p_alpha_dsp.c:19825` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `engine/gen/type_p_alpha_dsp.c:19826` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `engine/gen/type_p_alpha_dsp.c:19827` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:19828` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `engine/gen/type_p_alpha_dsp.c:19829` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `engine/gen/type_p_alpha_dsp.c:19830` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:19831` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `engine/gen/type_p_alpha_dsp.c:19832` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:19833` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `engine/gen/type_p_alpha_dsp.c:19834` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `engine/gen/type_p_alpha_dsp.c:19835` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `engine/gen/type_p_alpha_dsp.c:19836` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `engine/gen/type_p_alpha_dsp.c:19837` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `engine/gen/type_p_alpha_dsp.c:19838` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `engine/gen/type_p_alpha_dsp.c:19839` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `engine/gen/type_p_alpha_dsp.c:19840` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `engine/gen/type_p_alpha_dsp.c:19841` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `engine/gen/type_p_alpha_dsp.c:19842` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `engine/gen/type_p_alpha_dsp.c:19843` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `engine/gen/type_p_alpha_dsp.c:19844` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `engine/gen/type_p_alpha_dsp.c:19845` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PM_LASTRANDOM` | macro | `engine/gen/type_p_alpha_dsp.c:19846` | `#define P1_PM_LASTRANDOM 2415u` |  |
| `P1_PHASE_READ` | macro | `engine/gen/type_p_alpha_dsp.c:19852` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:19854` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19856` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19857` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19858` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19860` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19861` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19862` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19864` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19865` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19866` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19868` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19869` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19870` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19872` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19873` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19874` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19876` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19877` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19878` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19880` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19881` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19882` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19884` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19885` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19886` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19888` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19889` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19890` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19892` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19893` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19894` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19896` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19897` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19898` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:19900` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:19901` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:19902` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:19905` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:19906` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:19908` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:19911` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:19913` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `engine/gen/type_p_alpha_dsp.c:19920` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `engine/gen/type_p_alpha_dsp.c:19929` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `engine/gen/type_p_alpha_dsp.c:19930` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `engine/gen/type_p_alpha_dsp.c:19938` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `engine/gen/type_p_alpha_dsp.c:20026` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `engine/gen/type_p_alpha_dsp.c:20057` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `engine/gen/type_p_alpha_dsp.c:20073` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `engine/gen/type_p_alpha_dsp.c:20079` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `engine/gen/type_p_alpha_dsp.c:20092` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:20104` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:20118` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:20132` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `engine/gen/type_p_alpha_dsp.c:20713` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:20714` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `engine/gen/type_p_alpha_dsp.c:20715` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `engine/gen/type_p_alpha_dsp.c:20716` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `engine/gen/type_p_alpha_dsp.c:20717` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:20718` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `engine/gen/type_p_alpha_dsp.c:20719` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `engine/gen/type_p_alpha_dsp.c:20720` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:20721` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `engine/gen/type_p_alpha_dsp.c:20722` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:20723` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `engine/gen/type_p_alpha_dsp.c:20724` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `engine/gen/type_p_alpha_dsp.c:20725` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `engine/gen/type_p_alpha_dsp.c:20726` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `engine/gen/type_p_alpha_dsp.c:20727` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `engine/gen/type_p_alpha_dsp.c:20728` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `engine/gen/type_p_alpha_dsp.c:20729` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `engine/gen/type_p_alpha_dsp.c:20730` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `engine/gen/type_p_alpha_dsp.c:20731` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `engine/gen/type_p_alpha_dsp.c:20732` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `engine/gen/type_p_alpha_dsp.c:20733` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `engine/gen/type_p_alpha_dsp.c:20734` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `engine/gen/type_p_alpha_dsp.c:20735` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PM_LASTRANDOM` | macro | `engine/gen/type_p_alpha_dsp.c:20736` | `#define P1_PM_LASTRANDOM 2415u` |  |
| `P1_PHASE_READ` | macro | `engine/gen/type_p_alpha_dsp.c:20742` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:20744` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20746` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20747` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20748` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20750` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20751` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20752` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20754` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20755` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20756` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20758` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20759` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20760` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20762` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20763` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20764` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20766` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20767` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20768` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20770` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20771` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20772` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20774` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20775` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20776` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20778` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20779` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20780` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20782` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20783` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20784` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20786` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20787` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20788` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:20790` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:20791` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:20792` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:20795` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:20796` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:20798` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:20801` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:20803` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `engine/gen/type_p_alpha_dsp.c:20810` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `engine/gen/type_p_alpha_dsp.c:20819` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `engine/gen/type_p_alpha_dsp.c:20820` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `engine/gen/type_p_alpha_dsp.c:20828` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `engine/gen/type_p_alpha_dsp.c:20916` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `engine/gen/type_p_alpha_dsp.c:20947` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `engine/gen/type_p_alpha_dsp.c:20963` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `engine/gen/type_p_alpha_dsp.c:20969` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `engine/gen/type_p_alpha_dsp.c:20982` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:20994` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:21008` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:21022` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `engine/gen/type_p_alpha_dsp.c:21603` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:21604` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `engine/gen/type_p_alpha_dsp.c:21605` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `engine/gen/type_p_alpha_dsp.c:21606` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `engine/gen/type_p_alpha_dsp.c:21607` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `engine/gen/type_p_alpha_dsp.c:21608` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `engine/gen/type_p_alpha_dsp.c:21609` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `engine/gen/type_p_alpha_dsp.c:21610` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `engine/gen/type_p_alpha_dsp.c:21611` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `engine/gen/type_p_alpha_dsp.c:21612` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `engine/gen/type_p_alpha_dsp.c:21613` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `engine/gen/type_p_alpha_dsp.c:21614` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `engine/gen/type_p_alpha_dsp.c:21615` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `engine/gen/type_p_alpha_dsp.c:21616` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `engine/gen/type_p_alpha_dsp.c:21617` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `engine/gen/type_p_alpha_dsp.c:21618` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `engine/gen/type_p_alpha_dsp.c:21619` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `engine/gen/type_p_alpha_dsp.c:21620` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `engine/gen/type_p_alpha_dsp.c:21621` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `engine/gen/type_p_alpha_dsp.c:21622` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `engine/gen/type_p_alpha_dsp.c:21623` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `engine/gen/type_p_alpha_dsp.c:21624` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `engine/gen/type_p_alpha_dsp.c:21625` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PM_LASTRANDOM` | macro | `engine/gen/type_p_alpha_dsp.c:21626` | `#define P1_PM_LASTRANDOM 2415u` |  |
| `P1_PHASE_READ` | macro | `engine/gen/type_p_alpha_dsp.c:21632` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:21634` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21636` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21637` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21638` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21640` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21641` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21642` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21644` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21645` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21646` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21648` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21649` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21650` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21652` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21653` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21654` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21656` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21657` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21658` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21660` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21661` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21662` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21664` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21665` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21666` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21668` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21669` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21670` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21672` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21673` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21674` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21676` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21677` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21678` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `engine/gen/type_p_alpha_dsp.c:21680` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `engine/gen/type_p_alpha_dsp.c:21681` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `engine/gen/type_p_alpha_dsp.c:21682` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:21685` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:21686` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `engine/gen/type_p_alpha_dsp.c:21688` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:21691` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `engine/gen/type_p_alpha_dsp.c:21693` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `engine/gen/type_p_alpha_dsp.c:21700` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `engine/gen/type_p_alpha_dsp.c:21709` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `engine/gen/type_p_alpha_dsp.c:21710` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `engine/gen/type_p_alpha_dsp.c:21718` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `engine/gen/type_p_alpha_dsp.c:21806` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `engine/gen/type_p_alpha_dsp.c:21837` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `engine/gen/type_p_alpha_dsp.c:21853` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `engine/gen/type_p_alpha_dsp.c:21859` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `engine/gen/type_p_alpha_dsp.c:21872` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:21884` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:21898` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `engine/gen/type_p_alpha_dsp.c:21912` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `p1_wave_harmonics` | global | `engine/gen/wave_harmonics.h:10` | `static const uint8_t p1_wave_harmonics[14][16] = { { 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, { 99, 0, 20, 0...` |  |
| `p1_wave` | global | `engine/gen/wavetable.h:15` | `static const int16_t p1_wave[47104] = { 0, 201, 402, 603, 804, 1005, 1206, 1407, 1608, 1809, 2009, 2210, 2411, 2611, ...` |  |
| `p1_wave_base` | global | `engine/gen/wavetable.h:2962` | `static const uint8_t p1_wave_base[14] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 19, 28, 37, }` |  |
| `P1_SAMPLE_RATE` | macro | `engine/hal/p1_math.h:16` | `#define P1_SAMPLE_RATE 96000u` |  |
| `P1_MATH_INLINE` | macro | `engine/hal/p1_math.h:21` | `#define P1_MATH_INLINE static inline __attribute__((always_inline))` | These helpers belong in the hot loop, so they are always inline. The plugin host inlines them at the call site. |
| `p1_division_q16` | global | `engine/hal/p1_math.h:244` | `static const uint32_t p1_division_q16[27] = { 8192u, 5461u, 12288u, /* 2/1, 2/1., 2/1T */ 16384u, 10923u, 24576u, /* ...` | The 27 tempo divisions in Q16 cycles per quarter-note beat: 2/1, 1/1, 1/2, 1/4, 1/8, 1/16, 1/32, 1/64 and 1/128, each straight, dotted and triplet. Index 9 is 1/4 straight, the default. A synced LFO phase increment is `bpm_q16 * p1_division_q16[division] / (60 * P1_SAMPLE_RATE)`, because 60 * 96000 * 65536 / 2^32 cancels to 5,760,000. |
| `p1_fft_alloc` | macro | `engine/hal/p1_math.h:470` | `#define p1_fft_alloc(nfft, inverse, mem, lenmem) kiss_fft_alloc(nfft, inverse, mem, lenmem)` |  |
| `p1_fft` | macro | `engine/hal/p1_math.h:471` | `#define p1_fft(cfg, in, out) kiss_fft(cfg, in, out)` |  |
| `p1_fft_free` | macro | `engine/hal/p1_math.h:472` | `#define p1_fft_free kiss_fft_free` |  |
| `p1_fft_next_fast_size` | macro | `engine/hal/p1_math.h:473` | `#define p1_fft_next_fast_size kiss_fft_next_fast_size` |  |
| `P1_SIMD_AVX2` | macro | `engine/hal/p1_simd.h:13` | `#define P1_SIMD_AVX2 1` |  |
| `P1_SIMD_LANES` | macro | `engine/hal/p1_simd.h:14` | `#define P1_SIMD_LANES 8` |  |
| `P1_SIMD_NEON` | macro | `engine/hal/p1_simd.h:16` | `#define P1_SIMD_NEON 1` |  |
| `P1_SIMD_LANES` | macro | `engine/hal/p1_simd.h:17` | `#define P1_SIMD_LANES 4` |  |
| `P1_SIMD_SCALAR` | macro | `engine/hal/p1_simd.h:19` | `#define P1_SIMD_SCALAR 1` |  |
| `P1_SIMD_LANES` | macro | `engine/hal/p1_simd.h:20` | `#define P1_SIMD_LANES 1` |  |
| `P1_V_LANES` | macro | `engine/hal/p1_simd_math.h:28` | `#define P1_V_LANES 8` |  |
| `P1_V_LANES` | macro | `engine/hal/p1_simd_math.h:169` | `#define P1_V_LANES 4` |  |
| `P1_V_LANES` | macro | `engine/hal/p1_simd_math.h:295` | `#define P1_V_LANES 1` |  |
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
| `P1_SPEC_SERIAL` | macro | `engine/hal/spectral.h:43` | `#define P1_SPEC_SERIAL 14` | The control-block serial that last ran the tick. The bank is shared by the voices, so any active voice can run the update once, not only voice 0. |
| `table_routing` | global | `engine/runtime/macro_apply.h:13` | `extern const int16_t table_routing[]` |  |
| `PART_BANK_SLOT` | macro | `engine/runtime/presets.c:240` | `#define PART_BANK_SLOT 0u /* the part bank starts at flash slot 0, the multi bank follows */` |  |
| `PRESET_NAME_LEN` | macro | `engine/runtime/presets.h:14` | `#define PRESET_NAME_LEN 33u` |  |
| `PRESET_VERSION` | macro | `engine/runtime/presets.h:15` | `#define PRESET_VERSION 27u` |  |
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
| `CC_BASE` | macro | `experiment/gen192/cc_map.h:6` | `#define CC_BASE 16u` |  |
| `CC_PARAMS` | macro | `experiment/gen192/cc_map.h:7` | `#define CC_PARAMS 55u` |  |
| `CC_NONE` | macro | `experiment/gen192/cc_map.h:8` | `#define CC_NONE 0xFFFFu` |  |
| `cc_to_param` | global | `experiment/gen192/cc_map.h:9` | `static const uint16_t cc_to_param[128] = { 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65...` |  |
| `param_to_cc` | global | `experiment/gen192/cc_map.h:28` | `static const uint8_t param_to_cc[2355] = { 21u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255...` |  |
| `param_min` | global | `experiment/gen192/cc_map.h:228` | `static const int32_t param_min[2355] = { 32768, -50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0...` |  |
| `param_max` | global | `experiment/gen192/cc_map.h:526` | `static const int32_t param_max[2355] = { 1048576, 50, 1, 20000, 1, 1048576, 99, 1, 99, 99, 99, 65535, 65535, 65535, 9...` |  |
| `DSP_TAP_FRAMES` | macro | `experiment/gen192/dsp.h:7` | `#define DSP_TAP_FRAMES 256u` |  |
| `NVOICE` | macro | `experiment/gen192/dsp.h:8` | `#define NVOICE 24` |  |
| `N_PART` | macro | `experiment/gen192/dsp.h:9` | `#define N_PART 2` |  |
| `P1_SAMPLE_RATE` | macro | `experiment/gen192/dsp.h:10` | `#define P1_SAMPLE_RATE 192000u` |  |
| `P1_RATE_MULT` | macro | `experiment/gen192/dsp.h:11` | `#define P1_RATE_MULT 4u` |  |
| `CONTROL_BLOCK` | macro | `experiment/gen192/dsp.h:12` | `#define CONTROL_BLOCK 128` |  |
| `type_p_alpha_N_TAP_CH` | macro | `experiment/gen192/dsp.h:13` | `#define type_p_alpha_N_TAP_CH 10u` |  |
| `N_TAP_CH` | macro | `experiment/gen192/dsp.h:14` | `#define N_TAP_CH 10u` |  |
| `type_p_alpha_INIT_N` | macro | `experiment/gen192/dsp.h:2804` | `#define type_p_alpha_INIT_N (sizeof type_p_alpha_init / sizeof type_p_alpha_init[0])` |  |
| `p1_sin_q15` | global | `experiment/gen192/math_tables.h:8` | `static const int16_t p1_sin_q15[256] = { 0, 201, 402, 603, 804, 1005, 1206, 1407, 1608, 1809, 2009, 2210, 2411, 2611,...` |  |
| `p1_exp2_q16` | global | `experiment/gen192/math_tables.h:27` | `static const int32_t p1_exp2_q16[256] = { 65536, 65359, 65182, 65006, 64830, 64655, 64480, 64306, 64132, 63958, 63785...` |  |
| `p1_log2_q16` | global | `experiment/gen192/math_tables.h:62` | `static const int32_t p1_log2_q16[256] = { 0, 369, 736, 1102, 1466, 1829, 2190, 2551, 2909, 3267, 3623, 3978, 4331, 46...` |  |
| `p1_semi_q16` | global | `experiment/gen192/math_tables.h:97` | `static const int32_t p1_semi_q16[12] = { 65536, 69433, 73562, 77936, 82570, 87480, 92682, 98193, 104032, 110218, 1167...` |  |
| `p1_cent_q16` | global | `experiment/gen192/math_tables.h:102` | `static const int32_t p1_cent_q16[100] = { 65536, 65574, 65612, 65650, 65688, 65726, 65764, 65802, 65840, 65878, 65916...` |  |
| `p1_detune_pitch` | global | `experiment/gen192/math_tables.h:118` | `static const int32_t p1_detune_pitch[101] = { -933, -914, -896, -878, -859, -841, -822, -804, -785, -767, -748, -730,...` |  |
| `p1_rate_coeff` | global | `experiment/gen192/math_tables.h:134` | `static const int32_t p1_rate_coeff[100] = { 6, 6, 6, 7, 7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 12, 13, 13, 14, 15, 16, 17,...` |  |
| `p1_rate_coeff_r3` | global | `experiment/gen192/math_tables.h:150` | `static const int32_t p1_rate_coeff_r3[100] = { 2, 3, 4, 4, 5, 5, 6, 6, 6, 7, 8, 9, 10, 11, 12, 14, 15, 17, 18, 20, 22...` |  |
| `p1_level_gain` | global | `experiment/gen192/math_tables.h:166` | `static const int32_t p1_level_gain[100] = { 0, 7, 8, 8, 9, 10, 11, 12, 13, 14, 15, 16, 18, 20, 21, 23, 25, 28, 30, 33...` |  |
| `p1_filter_g_q16` | global | `experiment/gen192/math_tables.h:182` | `static const int32_t p1_filter_g_q16[257] = { 8, 8, 8, 8, 9, 9, 9, 10, 10, 10, 11, 11, 11, 12, 12, 12, 13, 13, 14, 14...` |  |
| `p1_naive_wave` | global | `experiment/gen192/naive_wave.h:14` | `static const int16_t p1_naive_wave[14336] = { -2080, -6148, -10135, -13987, -17656, -21096, -24269, -27140, -29683, -...` |  |
| `p1_naive_base` | global | `experiment/gen192/naive_wave.h:913` | `static const uint8_t p1_naive_base[4] = { 0, 6, 7, 8, }` |  |
| `table_routing` | global | `experiment/gen192/tables.c:4` | `const int16_t table_routing[240] = { 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0...` |  |
| `table_routing_len` | macro | `experiment/gen192/tables.h:5` | `#define table_routing_len 240` |  |
| `table_routing` | global | `experiment/gen192/tables.h:6` | `extern const int16_t table_routing[240]` |  |
| `P1_SAMPLE_RATE` | macro | `experiment/gen192/type_p_alpha_dsp.c:2` | `#define P1_SAMPLE_RATE 192000u` | GENERATED by the framework, do not edit. name=type_p_alpha voices=24 |
| `P1_RATE_MULT` | macro | `experiment/gen192/type_p_alpha_dsp.c:3` | `#define P1_RATE_MULT 4u` |  |
| `P1_DSP_API` | macro | `experiment/gen192/type_p_alpha_dsp.c:8` | `#define P1_DSP_API` |  |
| `NVOICE` | macro | `experiment/gen192/type_p_alpha_dsp.c:10` | `#define NVOICE 24` |  |
| `N_PART` | macro | `experiment/gen192/type_p_alpha_dsp.c:11` | `#define N_PART 2` |  |
| `CONTROL_BLOCK` | macro | `experiment/gen192/type_p_alpha_dsp.c:12` | `#define CONTROL_BLOCK 128` |  |
| `DSP_TAP_FRAMES` | macro | `experiment/gen192/type_p_alpha_dsp.c:13` | `#define DSP_TAP_FRAMES 256u` |  |
| `N_TAP_CH` | macro | `experiment/gen192/type_p_alpha_dsp.c:14` | `#define N_TAP_CH 10u` |  |
| `note_inc_c9` | global | `experiment/gen192/type_p_alpha_dsp.c:2006` | `static const uint32_t note_inc_c9[12] = { 749115498u, 793660223u, 840853716u, 890853480u, 943826385u, 999949221u, 105...` |  |
| `pan_l_table` | global | `experiment/gen192/type_p_alpha_dsp.c:2013` | `static const int32_t pan_l_table[201] = { 92682, 92679, 92670, 92656, 92636, 92610, 92579, 92542, 92499, 92450, 92396...` |  |
| `pan_r_table` | global | `experiment/gen192/type_p_alpha_dsp.c:2042` | `static const int32_t pan_r_table[201] = { 0, 728, 1456, 2184, 2911, 3639, 4366, 5093, 5820, 6546, 7272, 7997, 8722, 9...` |  |
| `PARAM_COUNT` | macro | `experiment/gen192/type_p_alpha_dsp.c:2071` | `#define PARAM_COUNT 2355` |  |
| `type_p_alpha_dsp_params` | global | `experiment/gen192/type_p_alpha_dsp.c:2075` | `const dsp_param type_p_alpha_dsp_params[2355] = { { 0u, "op1_ratio.p0", 32768, 1048576, 65536, 0u, 0u, "" }, { 1u, "o...` |  |
| `type_p_alpha_slots` | global | `experiment/gen192/type_p_alpha_dsp.c:4433` | `static const type_p_alpha_slot_t type_p_alpha_slots[2355] = { { (uint32_t)offsetof(type_p_alpha_state, op1_ph_inc_rat...` |  |
| `d1_prev` | macro | `experiment/gen192/type_p_alpha_dsp.c:7359` | `#define d1_prev (S->d1_prev)` |  |
| `d2_prev` | macro | `experiment/gen192/type_p_alpha_dsp.c:7360` | `#define d2_prev (S->d2_prev)` |  |
| `d3_prev` | macro | `experiment/gen192/type_p_alpha_dsp.c:7361` | `#define d3_prev (S->d3_prev)` |  |
| `d4_prev` | macro | `experiment/gen192/type_p_alpha_dsp.c:7362` | `#define d4_prev (S->d4_prev)` |  |
| `penv_stage` | macro | `experiment/gen192/type_p_alpha_dsp.c:7363` | `#define penv_stage (S->penv_stage)` |  |
| `penv_level` | macro | `experiment/gen192/type_p_alpha_dsp.c:7364` | `#define penv_level (S->penv_level)` |  |
| `penv_frac` | macro | `experiment/gen192/type_p_alpha_dsp.c:7365` | `#define penv_frac (S->penv_frac)` |  |
| `penv_progress` | macro | `experiment/gen192/type_p_alpha_dsp.c:7366` | `#define penv_progress (S->penv_progress)` |  |
| `penv_flat` | macro | `experiment/gen192/type_p_alpha_dsp.c:7367` | `#define penv_flat (S->penv_flat)` |  |
| `penv_pending` | macro | `experiment/gen192/type_p_alpha_dsp.c:7368` | `#define penv_pending (S->penv_pending)` |  |
| `penv_fade` | macro | `experiment/gen192/type_p_alpha_dsp.c:7369` | `#define penv_fade (S->penv_fade)` |  |
| `penv_rel_progress` | macro | `experiment/gen192/type_p_alpha_dsp.c:7370` | `#define penv_rel_progress (S->penv_rel_progress)` |  |
| `penv_r1_eff` | macro | `experiment/gen192/type_p_alpha_dsp.c:7371` | `#define penv_r1_eff (S->penv_r1_eff)` |  |
| `penv_r2_eff` | macro | `experiment/gen192/type_p_alpha_dsp.c:7372` | `#define penv_r2_eff (S->penv_r2_eff)` |  |
| `penv_r3_eff` | macro | `experiment/gen192/type_p_alpha_dsp.c:7373` | `#define penv_r3_eff (S->penv_r3_eff)` |  |
| `penv_r4_eff` | macro | `experiment/gen192/type_p_alpha_dsp.c:7374` | `#define penv_r4_eff (S->penv_r4_eff)` |  |
| `penv_rate_macro` | macro | `experiment/gen192/type_p_alpha_dsp.c:7375` | `#define penv_rate_macro (S->penv_rate_macro)` |  |
| `penv_r1_base` | macro | `experiment/gen192/type_p_alpha_dsp.c:7376` | `#define penv_r1_base (S->penv_r1_base)` |  |
| `penv_r2_base` | macro | `experiment/gen192/type_p_alpha_dsp.c:7377` | `#define penv_r2_base (S->penv_r2_base)` |  |
| `penv_r3_base` | macro | `experiment/gen192/type_p_alpha_dsp.c:7378` | `#define penv_r3_base (S->penv_r3_base)` |  |
| `penv_relr_base` | macro | `experiment/gen192/type_p_alpha_dsp.c:7379` | `#define penv_relr_base (S->penv_relr_base)` |  |
| `penv_ks_k` | macro | `experiment/gen192/type_p_alpha_dsp.c:7380` | `#define penv_ks_k (S->penv_ks_k)` |  |
| `penv_vs_k` | macro | `experiment/gen192/type_p_alpha_dsp.c:7381` | `#define penv_vs_k (S->penv_vs_k)` |  |
| `plfo_phase` | macro | `experiment/gen192/type_p_alpha_dsp.c:7382` | `#define plfo_phase (S->plfo_phase)` |  |
| `plfo_base` | macro | `experiment/gen192/type_p_alpha_dsp.c:7383` | `#define plfo_base (S->plfo_base)` |  |
| `plfo_w` | macro | `experiment/gen192/type_p_alpha_dsp.c:7384` | `#define plfo_w (S->plfo_w)` |  |
| `plfo_rate_level` | macro | `experiment/gen192/type_p_alpha_dsp.c:7385` | `#define plfo_rate_level (S->plfo_rate_level)` |  |
| `plfo_depth_level` | macro | `experiment/gen192/type_p_alpha_dsp.c:7386` | `#define plfo_depth_level (S->plfo_depth_level)` |  |
| `plfo_rate_step` | macro | `experiment/gen192/type_p_alpha_dsp.c:7387` | `#define plfo_rate_step (S->plfo_rate_step)` |  |
| `plfo_depth_step` | macro | `experiment/gen192/type_p_alpha_dsp.c:7388` | `#define plfo_depth_step (S->plfo_depth_step)` |  |
| `plfo_rate_ratio` | macro | `experiment/gen192/type_p_alpha_dsp.c:7389` | `#define plfo_rate_ratio (S->plfo_rate_ratio)` |  |
| `plfo_depth_macro` | macro | `experiment/gen192/type_p_alpha_dsp.c:7390` | `#define plfo_depth_macro (S->plfo_depth_macro)` |  |
| `f1_ks_k` | macro | `experiment/gen192/type_p_alpha_dsp.c:7391` | `#define f1_ks_k (S->f1_ks_k)` |  |
| `fenv_ks_k` | macro | `experiment/gen192/type_p_alpha_dsp.c:7392` | `#define fenv_ks_k (S->fenv_ks_k)` |  |
| `f1_vs_k` | macro | `experiment/gen192/type_p_alpha_dsp.c:7393` | `#define f1_vs_k (S->f1_vs_k)` |  |
| `fenv_vs_k` | macro | `experiment/gen192/type_p_alpha_dsp.c:7394` | `#define fenv_vs_k (S->fenv_vs_k)` |  |
| `lp_z1` | macro | `experiment/gen192/type_p_alpha_dsp.c:7395` | `#define lp_z1 (S->lp_z1)` |  |
| `lp_z2` | macro | `experiment/gen192/type_p_alpha_dsp.c:7396` | `#define lp_z2 (S->lp_z2)` |  |
| `lp_z3` | macro | `experiment/gen192/type_p_alpha_dsp.c:7397` | `#define lp_z3 (S->lp_z3)` |  |
| `lp_z4` | macro | `experiment/gen192/type_p_alpha_dsp.c:7398` | `#define lp_z4 (S->lp_z4)` |  |
| `lp_fc` | macro | `experiment/gen192/type_p_alpha_dsp.c:7399` | `#define lp_fc (S->lp_fc)` |  |
| `lp_res_k` | macro | `experiment/gen192/type_p_alpha_dsp.c:7400` | `#define lp_res_k (S->lp_res_k)` |  |
| `lp_env` | macro | `experiment/gen192/type_p_alpha_dsp.c:7401` | `#define lp_env (S->lp_env)` |  |
| `lp_gate` | macro | `experiment/gen192/type_p_alpha_dsp.c:7402` | `#define lp_gate (S->lp_gate)` |  |
| `fenv_stage` | macro | `experiment/gen192/type_p_alpha_dsp.c:7403` | `#define fenv_stage (S->fenv_stage)` |  |
| `fenv_level` | macro | `experiment/gen192/type_p_alpha_dsp.c:7404` | `#define fenv_level (S->fenv_level)` |  |
| `fenv_frac` | macro | `experiment/gen192/type_p_alpha_dsp.c:7405` | `#define fenv_frac (S->fenv_frac)` |  |
| `fenv_progress` | macro | `experiment/gen192/type_p_alpha_dsp.c:7406` | `#define fenv_progress (S->fenv_progress)` |  |
| `fenv_flat` | macro | `experiment/gen192/type_p_alpha_dsp.c:7407` | `#define fenv_flat (S->fenv_flat)` |  |
| `fenv_pending` | macro | `experiment/gen192/type_p_alpha_dsp.c:7408` | `#define fenv_pending (S->fenv_pending)` |  |
| `fenv_fade` | macro | `experiment/gen192/type_p_alpha_dsp.c:7409` | `#define fenv_fade (S->fenv_fade)` |  |
| `fenv_rel_progress` | macro | `experiment/gen192/type_p_alpha_dsp.c:7410` | `#define fenv_rel_progress (S->fenv_rel_progress)` |  |
| `fenv_r1_eff` | macro | `experiment/gen192/type_p_alpha_dsp.c:7411` | `#define fenv_r1_eff (S->fenv_r1_eff)` |  |
| `fenv_r2_eff` | macro | `experiment/gen192/type_p_alpha_dsp.c:7412` | `#define fenv_r2_eff (S->fenv_r2_eff)` |  |
| `fenv_r3_eff` | macro | `experiment/gen192/type_p_alpha_dsp.c:7413` | `#define fenv_r3_eff (S->fenv_r3_eff)` |  |
| `fenv_r4_eff` | macro | `experiment/gen192/type_p_alpha_dsp.c:7414` | `#define fenv_r4_eff (S->fenv_r4_eff)` |  |
| `fenv_rate_macro` | macro | `experiment/gen192/type_p_alpha_dsp.c:7415` | `#define fenv_rate_macro (S->fenv_rate_macro)` |  |
| `fenv_r1_base` | macro | `experiment/gen192/type_p_alpha_dsp.c:7416` | `#define fenv_r1_base (S->fenv_r1_base)` |  |
| `fenv_r2_base` | macro | `experiment/gen192/type_p_alpha_dsp.c:7417` | `#define fenv_r2_base (S->fenv_r2_base)` |  |
| `fenv_r3_base` | macro | `experiment/gen192/type_p_alpha_dsp.c:7418` | `#define fenv_r3_base (S->fenv_r3_base)` |  |
| `fenv_relr_base` | macro | `experiment/gen192/type_p_alpha_dsp.c:7419` | `#define fenv_relr_base (S->fenv_relr_base)` |  |
| `dc_x1` | macro | `experiment/gen192/type_p_alpha_dsp.c:7420` | `#define dc_x1 (S->dc_x1)` |  |
| `dc_y1` | macro | `experiment/gen192/type_p_alpha_dsp.c:7421` | `#define dc_y1 (S->dc_y1)` |  |
| `tempo_bpm_q16` | macro | `experiment/gen192/type_p_alpha_dsp.c:7422` | `#define tempo_bpm_q16 (S->tempo_bpm_q16)` |  |
| `voice_age` | macro | `experiment/gen192/type_p_alpha_dsp.c:7423` | `#define voice_age (S->voice_age)` |  |
| `voice_velocity` | macro | `experiment/gen192/type_p_alpha_dsp.c:7424` | `#define voice_velocity (S->voice_velocity)` |  |
| `voice_delay` | macro | `experiment/gen192/type_p_alpha_dsp.c:7425` | `#define voice_delay (S->voice_delay)` |  |
| `voice_inc` | macro | `experiment/gen192/type_p_alpha_dsp.c:7426` | `#define voice_inc (S->voice_inc)` |  |
| `voice_target_inc` | macro | `experiment/gen192/type_p_alpha_dsp.c:7427` | `#define voice_target_inc (S->voice_target_inc)` |  |
| `voice_detune` | macro | `experiment/gen192/type_p_alpha_dsp.c:7428` | `#define voice_detune (S->voice_detune)` |  |
| `voice_fade` | macro | `experiment/gen192/type_p_alpha_dsp.c:7429` | `#define voice_fade (S->voice_fade)` |  |
| `voice_pending_velocity` | macro | `experiment/gen192/type_p_alpha_dsp.c:7430` | `#define voice_pending_velocity (S->voice_pending_velocity)` |  |
| `voice_pending_detune` | macro | `experiment/gen192/type_p_alpha_dsp.c:7431` | `#define voice_pending_detune (S->voice_pending_detune)` |  |
| `mono_order` | macro | `experiment/gen192/type_p_alpha_dsp.c:7432` | `#define mono_order (S->mono_order)` |  |
| `mono_serial` | macro | `experiment/gen192/type_p_alpha_dsp.c:7433` | `#define mono_serial (S->mono_serial)` |  |
| `part_bend_q16` | macro | `experiment/gen192/type_p_alpha_dsp.c:7434` | `#define part_bend_q16 (S->part_bend_q16)` |  |
| `pan_l_q16` | macro | `experiment/gen192/type_p_alpha_dsp.c:7435` | `#define pan_l_q16 (S->pan_l_q16)` |  |
| `pan_r_q16` | macro | `experiment/gen192/type_p_alpha_dsp.c:7436` | `#define pan_r_q16 (S->pan_r_q16)` |  |
| `pan_env_level` | macro | `experiment/gen192/type_p_alpha_dsp.c:7437` | `#define pan_env_level (S->pan_env_level)` |  |
| `ages` | macro | `experiment/gen192/type_p_alpha_dsp.c:7438` | `#define ages (S->ages)` |  |
| `vm_mode` | macro | `experiment/gen192/type_p_alpha_dsp.c:7439` | `#define vm_mode (S->vm_mode)` |  |
| `vm_unison_count` | macro | `experiment/gen192/type_p_alpha_dsp.c:7440` | `#define vm_unison_count (S->vm_unison_count)` |  |
| `vm_unison_detune` | macro | `experiment/gen192/type_p_alpha_dsp.c:7441` | `#define vm_unison_detune (S->vm_unison_detune)` |  |
| `vm_detune` | macro | `experiment/gen192/type_p_alpha_dsp.c:7442` | `#define vm_detune (S->vm_detune)` |  |
| `vm_transpose` | macro | `experiment/gen192/type_p_alpha_dsp.c:7443` | `#define vm_transpose (S->vm_transpose)` |  |
| `vm_legato` | macro | `experiment/gen192/type_p_alpha_dsp.c:7444` | `#define vm_legato (S->vm_legato)` |  |
| `vm_portamento` | macro | `experiment/gen192/type_p_alpha_dsp.c:7445` | `#define vm_portamento (S->vm_portamento)` |  |
| `vm_note_priority` | macro | `experiment/gen192/type_p_alpha_dsp.c:7446` | `#define vm_note_priority (S->vm_note_priority)` |  |
| `vm_bend_range` | macro | `experiment/gen192/type_p_alpha_dsp.c:7447` | `#define vm_bend_range (S->vm_bend_range)` |  |
| `vm_pan` | macro | `experiment/gen192/type_p_alpha_dsp.c:7448` | `#define vm_pan (S->vm_pan)` |  |
| `vm_pan_env_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:7449` | `#define vm_pan_env_on (S->vm_pan_env_on)` |  |
| `vm_pan_env_r1` | macro | `experiment/gen192/type_p_alpha_dsp.c:7450` | `#define vm_pan_env_r1 (S->vm_pan_env_r1)` |  |
| `vm_pan_env_r2` | macro | `experiment/gen192/type_p_alpha_dsp.c:7451` | `#define vm_pan_env_r2 (S->vm_pan_env_r2)` |  |
| `vm_pan_env_r3` | macro | `experiment/gen192/type_p_alpha_dsp.c:7452` | `#define vm_pan_env_r3 (S->vm_pan_env_r3)` |  |
| `vm_pan_env_l1` | macro | `experiment/gen192/type_p_alpha_dsp.c:7453` | `#define vm_pan_env_l1 (S->vm_pan_env_l1)` |  |
| `vm_pan_env_l2` | macro | `experiment/gen192/type_p_alpha_dsp.c:7454` | `#define vm_pan_env_l2 (S->vm_pan_env_l2)` |  |
| `vm_pan_env_l3` | macro | `experiment/gen192/type_p_alpha_dsp.c:7455` | `#define vm_pan_env_l3 (S->vm_pan_env_l3)` |  |
| `vm_pan_env_relr` | macro | `experiment/gen192/type_p_alpha_dsp.c:7456` | `#define vm_pan_env_relr (S->vm_pan_env_relr)` |  |
| `vm_pan_env_rell` | macro | `experiment/gen192/type_p_alpha_dsp.c:7457` | `#define vm_pan_env_rell (S->vm_pan_env_rell)` |  |
| `vm_pan_env_mode` | macro | `experiment/gen192/type_p_alpha_dsp.c:7458` | `#define vm_pan_env_mode (S->vm_pan_env_mode)` |  |
| `part_channel` | macro | `experiment/gen192/type_p_alpha_dsp.c:7459` | `#define part_channel (S->part_channel)` |  |
| `part_low` | macro | `experiment/gen192/type_p_alpha_dsp.c:7460` | `#define part_low (S->part_low)` |  |
| `part_high` | macro | `experiment/gen192/type_p_alpha_dsp.c:7461` | `#define part_high (S->part_high)` |  |
| `part_level` | macro | `experiment/gen192/type_p_alpha_dsp.c:7462` | `#define part_level (S->part_level)` |  |
| `part_delay` | macro | `experiment/gen192/type_p_alpha_dsp.c:7463` | `#define part_delay (S->part_delay)` |  |
| `algo_algorithm` | macro | `experiment/gen192/type_p_alpha_dsp.c:8532` | `#define algo_algorithm (S->algo_algorithm)` |  |
| `route_ring1_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:8533` | `#define route_ring1_on (S->route_ring1_on)` |  |
| `route_ring1_level` | macro | `experiment/gen192/type_p_alpha_dsp.c:8534` | `#define route_ring1_level (S->route_ring1_level)` |  |
| `route_ring2_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:8535` | `#define route_ring2_on (S->route_ring2_on)` |  |
| `route_ring2_level` | macro | `experiment/gen192/type_p_alpha_dsp.c:8536` | `#define route_ring2_level (S->route_ring2_level)` |  |
| `route_ring3_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:8537` | `#define route_ring3_on (S->route_ring3_on)` |  |
| `route_ring3_level` | macro | `experiment/gen192/type_p_alpha_dsp.c:8538` | `#define route_ring3_level (S->route_ring3_level)` |  |
| `route_car1_out` | macro | `experiment/gen192/type_p_alpha_dsp.c:8539` | `#define route_car1_out (S->route_car1_out)` |  |
| `route_car2_out` | macro | `experiment/gen192/type_p_alpha_dsp.c:8540` | `#define route_car2_out (S->route_car2_out)` |  |
| `route_car3_out` | macro | `experiment/gen192/type_p_alpha_dsp.c:8541` | `#define route_car3_out (S->route_car3_out)` |  |
| `route_car4_out` | macro | `experiment/gen192/type_p_alpha_dsp.c:8542` | `#define route_car4_out (S->route_car4_out)` |  |
| `penv_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:8543` | `#define penv_on (S->penv_on)` |  |
| `penv_r1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8544` | `#define penv_r1 (S->penv_r1)` |  |
| `penv_r2` | macro | `experiment/gen192/type_p_alpha_dsp.c:8545` | `#define penv_r2 (S->penv_r2)` |  |
| `penv_r3` | macro | `experiment/gen192/type_p_alpha_dsp.c:8546` | `#define penv_r3 (S->penv_r3)` |  |
| `penv_l1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8547` | `#define penv_l1 (S->penv_l1)` |  |
| `penv_l2` | macro | `experiment/gen192/type_p_alpha_dsp.c:8548` | `#define penv_l2 (S->penv_l2)` |  |
| `penv_l3` | macro | `experiment/gen192/type_p_alpha_dsp.c:8549` | `#define penv_l3 (S->penv_l3)` |  |
| `penv_relr` | macro | `experiment/gen192/type_p_alpha_dsp.c:8550` | `#define penv_relr (S->penv_relr)` |  |
| `penv_rell` | macro | `experiment/gen192/type_p_alpha_dsp.c:8551` | `#define penv_rell (S->penv_rell)` |  |
| `penv_mode` | macro | `experiment/gen192/type_p_alpha_dsp.c:8552` | `#define penv_mode (S->penv_mode)` |  |
| `penv_ks_lo` | macro | `experiment/gen192/type_p_alpha_dsp.c:8553` | `#define penv_ks_lo (S->penv_ks_lo)` |  |
| `penv_ks_hi` | macro | `experiment/gen192/type_p_alpha_dsp.c:8554` | `#define penv_ks_hi (S->penv_ks_hi)` |  |
| `penv_vs_amount` | macro | `experiment/gen192/type_p_alpha_dsp.c:8555` | `#define penv_vs_amount (S->penv_vs_amount)` |  |
| `plfo_rate` | macro | `experiment/gen192/type_p_alpha_dsp.c:8556` | `#define plfo_rate (S->plfo_rate)` |  |
| `plfo_sync` | macro | `experiment/gen192/type_p_alpha_dsp.c:8557` | `#define plfo_sync (S->plfo_sync)` |  |
| `plfo_division` | macro | `experiment/gen192/type_p_alpha_dsp.c:8558` | `#define plfo_division (S->plfo_division)` |  |
| `plfo_depth` | macro | `experiment/gen192/type_p_alpha_dsp.c:8559` | `#define plfo_depth (S->plfo_depth)` |  |
| `plfo_wave` | macro | `experiment/gen192/type_p_alpha_dsp.c:8560` | `#define plfo_wave (S->plfo_wave)` |  |
| `plfo_mode` | macro | `experiment/gen192/type_p_alpha_dsp.c:8561` | `#define plfo_mode (S->plfo_mode)` |  |
| `plfo_rate_fade` | macro | `experiment/gen192/type_p_alpha_dsp.c:8562` | `#define plfo_rate_fade (S->plfo_rate_fade)` |  |
| `plfo_depth_fade` | macro | `experiment/gen192/type_p_alpha_dsp.c:8563` | `#define plfo_depth_fade (S->plfo_depth_fade)` |  |
| `plfo_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:8564` | `#define plfo_on (S->plfo_on)` |  |
| `f1_ks_lo` | macro | `experiment/gen192/type_p_alpha_dsp.c:8565` | `#define f1_ks_lo (S->f1_ks_lo)` |  |
| `f1_ks_hi` | macro | `experiment/gen192/type_p_alpha_dsp.c:8566` | `#define f1_ks_hi (S->f1_ks_hi)` |  |
| `fenv_ks_lo` | macro | `experiment/gen192/type_p_alpha_dsp.c:8567` | `#define fenv_ks_lo (S->fenv_ks_lo)` |  |
| `fenv_ks_hi` | macro | `experiment/gen192/type_p_alpha_dsp.c:8568` | `#define fenv_ks_hi (S->fenv_ks_hi)` |  |
| `f1_vs_amount` | macro | `experiment/gen192/type_p_alpha_dsp.c:8569` | `#define f1_vs_amount (S->f1_vs_amount)` |  |
| `fenv_vs_amount` | macro | `experiment/gen192/type_p_alpha_dsp.c:8570` | `#define fenv_vs_amount (S->fenv_vs_amount)` |  |
| `cutoff_pos_cutoff` | macro | `experiment/gen192/type_p_alpha_dsp.c:8571` | `#define cutoff_pos_cutoff (S->cutoff_pos_cutoff)` |  |
| `lp_res` | macro | `experiment/gen192/type_p_alpha_dsp.c:8572` | `#define lp_res (S->lp_res)` |  |
| `lp_comp` | macro | `experiment/gen192/type_p_alpha_dsp.c:8573` | `#define lp_comp (S->lp_comp)` |  |
| `lp_mode` | macro | `experiment/gen192/type_p_alpha_dsp.c:8574` | `#define lp_mode (S->lp_mode)` |  |
| `lp_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:8575` | `#define lp_on (S->lp_on)` |  |
| `fenv_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:8576` | `#define fenv_on (S->fenv_on)` |  |
| `fenv_r1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8577` | `#define fenv_r1 (S->fenv_r1)` |  |
| `fenv_r2` | macro | `experiment/gen192/type_p_alpha_dsp.c:8578` | `#define fenv_r2 (S->fenv_r2)` |  |
| `fenv_r3` | macro | `experiment/gen192/type_p_alpha_dsp.c:8579` | `#define fenv_r3 (S->fenv_r3)` |  |
| `fenv_l1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8580` | `#define fenv_l1 (S->fenv_l1)` |  |
| `fenv_l2` | macro | `experiment/gen192/type_p_alpha_dsp.c:8581` | `#define fenv_l2 (S->fenv_l2)` |  |
| `fenv_l3` | macro | `experiment/gen192/type_p_alpha_dsp.c:8582` | `#define fenv_l3 (S->fenv_l3)` |  |
| `fenv_relr` | macro | `experiment/gen192/type_p_alpha_dsp.c:8583` | `#define fenv_relr (S->fenv_relr)` |  |
| `fenv_rell` | macro | `experiment/gen192/type_p_alpha_dsp.c:8584` | `#define fenv_rell (S->fenv_rell)` |  |
| `fenv_mode` | macro | `experiment/gen192/type_p_alpha_dsp.c:8585` | `#define fenv_mode (S->fenv_mode)` |  |
| `key_bp_bp` | macro | `experiment/gen192/type_p_alpha_dsp.c:8586` | `#define key_bp_bp (S->key_bp_bp)` |  |
| `key_on_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:8587` | `#define key_on_on (S->key_on_on)` |  |
| `vel_on_on` | macro | `experiment/gen192/type_p_alpha_dsp.c:8588` | `#define vel_on_on (S->vel_on_on)` |  |
| `dc_r` | macro | `experiment/gen192/type_p_alpha_dsp.c:8589` | `#define dc_r (S->dc_r)` |  |
| `macro_g1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8590` | `#define macro_g1 (S->macro_g1)` |  |
| `macro_g2` | macro | `experiment/gen192/type_p_alpha_dsp.c:8591` | `#define macro_g2 (S->macro_g2)` |  |
| `macro_g3` | macro | `experiment/gen192/type_p_alpha_dsp.c:8592` | `#define macro_g3 (S->macro_g3)` |  |
| `macro_g4` | macro | `experiment/gen192/type_p_alpha_dsp.c:8593` | `#define macro_g4 (S->macro_g4)` |  |
| `macro_g5` | macro | `experiment/gen192/type_p_alpha_dsp.c:8594` | `#define macro_g5 (S->macro_g5)` |  |
| `macro_g6` | macro | `experiment/gen192/type_p_alpha_dsp.c:8595` | `#define macro_g6 (S->macro_g6)` |  |
| `macro_s1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8596` | `#define macro_s1 (S->macro_s1)` |  |
| `macro_s2` | macro | `experiment/gen192/type_p_alpha_dsp.c:8597` | `#define macro_s2 (S->macro_s2)` |  |
| `macro_s3` | macro | `experiment/gen192/type_p_alpha_dsp.c:8598` | `#define macro_s3 (S->macro_s3)` |  |
| `macro_s4` | macro | `experiment/gen192/type_p_alpha_dsp.c:8599` | `#define macro_s4 (S->macro_s4)` |  |
| `macro_s5` | macro | `experiment/gen192/type_p_alpha_dsp.c:8600` | `#define macro_s5 (S->macro_s5)` |  |
| `macro_s6` | macro | `experiment/gen192/type_p_alpha_dsp.c:8601` | `#define macro_s6 (S->macro_s6)` |  |
| `macro_sr1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8602` | `#define macro_sr1 (S->macro_sr1)` |  |
| `macro_sr2` | macro | `experiment/gen192/type_p_alpha_dsp.c:8603` | `#define macro_sr2 (S->macro_sr2)` |  |
| `macro_sr3` | macro | `experiment/gen192/type_p_alpha_dsp.c:8604` | `#define macro_sr3 (S->macro_sr3)` |  |
| `macro_sr4` | macro | `experiment/gen192/type_p_alpha_dsp.c:8605` | `#define macro_sr4 (S->macro_sr4)` |  |
| `macro_sr5` | macro | `experiment/gen192/type_p_alpha_dsp.c:8606` | `#define macro_sr5 (S->macro_sr5)` |  |
| `macro_sr6` | macro | `experiment/gen192/type_p_alpha_dsp.c:8607` | `#define macro_sr6 (S->macro_sr6)` |  |
| `macro_t1a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8608` | `#define macro_t1a (S->macro_t1a)` |  |
| `macro_t1b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8609` | `#define macro_t1b (S->macro_t1b)` |  |
| `macro_t1c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8610` | `#define macro_t1c (S->macro_t1c)` |  |
| `macro_t2a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8611` | `#define macro_t2a (S->macro_t2a)` |  |
| `macro_t2b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8612` | `#define macro_t2b (S->macro_t2b)` |  |
| `macro_t2c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8613` | `#define macro_t2c (S->macro_t2c)` |  |
| `macro_t3a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8614` | `#define macro_t3a (S->macro_t3a)` |  |
| `macro_t3b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8615` | `#define macro_t3b (S->macro_t3b)` |  |
| `macro_t3c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8616` | `#define macro_t3c (S->macro_t3c)` |  |
| `macro_t4a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8617` | `#define macro_t4a (S->macro_t4a)` |  |
| `macro_t4b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8618` | `#define macro_t4b (S->macro_t4b)` |  |
| `macro_t4c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8619` | `#define macro_t4c (S->macro_t4c)` |  |
| `macro_t5a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8620` | `#define macro_t5a (S->macro_t5a)` |  |
| `macro_t5b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8621` | `#define macro_t5b (S->macro_t5b)` |  |
| `macro_t5c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8622` | `#define macro_t5c (S->macro_t5c)` |  |
| `macro_t6a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8623` | `#define macro_t6a (S->macro_t6a)` |  |
| `macro_t6b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8624` | `#define macro_t6b (S->macro_t6b)` |  |
| `macro_t6c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8625` | `#define macro_t6c (S->macro_t6c)` |  |
| `macro_r1a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8626` | `#define macro_r1a (S->macro_r1a)` |  |
| `macro_r1b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8627` | `#define macro_r1b (S->macro_r1b)` |  |
| `macro_r1c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8628` | `#define macro_r1c (S->macro_r1c)` |  |
| `macro_r2a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8629` | `#define macro_r2a (S->macro_r2a)` |  |
| `macro_r2b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8630` | `#define macro_r2b (S->macro_r2b)` |  |
| `macro_r2c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8631` | `#define macro_r2c (S->macro_r2c)` |  |
| `macro_r3a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8632` | `#define macro_r3a (S->macro_r3a)` |  |
| `macro_r3b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8633` | `#define macro_r3b (S->macro_r3b)` |  |
| `macro_r3c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8634` | `#define macro_r3c (S->macro_r3c)` |  |
| `macro_r4a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8635` | `#define macro_r4a (S->macro_r4a)` |  |
| `macro_r4b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8636` | `#define macro_r4b (S->macro_r4b)` |  |
| `macro_r4c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8637` | `#define macro_r4c (S->macro_r4c)` |  |
| `macro_r5a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8638` | `#define macro_r5a (S->macro_r5a)` |  |
| `macro_r5b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8639` | `#define macro_r5b (S->macro_r5b)` |  |
| `macro_r5c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8640` | `#define macro_r5c (S->macro_r5c)` |  |
| `macro_r6a` | macro | `experiment/gen192/type_p_alpha_dsp.c:8641` | `#define macro_r6a (S->macro_r6a)` |  |
| `macro_r6b` | macro | `experiment/gen192/type_p_alpha_dsp.c:8642` | `#define macro_r6b (S->macro_r6b)` |  |
| `macro_r6c` | macro | `experiment/gen192/type_p_alpha_dsp.c:8643` | `#define macro_r6c (S->macro_r6c)` |  |
| `ctrl_serial` | macro | `experiment/gen192/type_p_alpha_dsp.c:8644` | `#define ctrl_serial (S->ctrl_serial)` |  |
| `patch_gate` | macro | `experiment/gen192/type_p_alpha_dsp.c:8645` | `#define patch_gate (S->patch_gate)` |  |
| `patch_trig` | macro | `experiment/gen192/type_p_alpha_dsp.c:8646` | `#define patch_trig (S->patch_trig)` |  |
| `dcr_x1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8647` | `#define dcr_x1 (S->dcr_x1)` |  |
| `dcr_y1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8648` | `#define dcr_y1 (S->dcr_y1)` |  |
| `vel_on_on_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8649` | `#define vel_on_on_x (S->vel_on_on_x)` |  |
| `penv_vs_k_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8650` | `#define penv_vs_k_x (S->penv_vs_k_x)` |  |
| `fenv_vs_k_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8663` | `#define fenv_vs_k_x (S->fenv_vs_k_x)` |  |
| `f1_vs_k_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8664` | `#define f1_vs_k_x (S->f1_vs_k_x)` |  |
| `key_on_on_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8665` | `#define key_on_on_x (S->key_on_on_x)` |  |
| `key_bp_bp_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8666` | `#define key_bp_bp_x (S->key_bp_bp_x)` |  |
| `penv_ks_k_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8667` | `#define penv_ks_k_x (S->penv_ks_k_x)` |  |
| `penv_cv_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8668` | `#define penv_cv_x (S->penv_cv_x)` |  |
| `penv_active_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8669` | `#define penv_active_x (S->penv_active_x)` |  |
| `fenv_ks_k_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8690` | `#define fenv_ks_k_x (S->fenv_ks_k_x)` |  |
| `f1_ks_k_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8691` | `#define f1_ks_k_x (S->f1_ks_k_x)` |  |
| `cutoff_pos_f_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8692` | `#define cutoff_pos_f_x (S->cutoff_pos_f_x)` |  |
| `cutoff_pos_pos_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8693` | `#define cutoff_pos_pos_x (S->cutoff_pos_pos_x)` |  |
| `fenv_cv_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8694` | `#define fenv_cv_x (S->fenv_cv_x)` |  |
| `fenv_active_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8695` | `#define fenv_active_x (S->fenv_active_x)` |  |
| `plfo_cv_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8696` | `#define plfo_cv_x (S->plfo_cv_x)` |  |
| `psum_cv_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8697` | `#define psum_cv_x (S->psum_cv_x)` |  |
| `algo_alg_x` | macro | `experiment/gen192/type_p_alpha_dsp.c:8698` | `#define algo_alg_x (S->algo_alg_x)` |  |
| `type_p_alpha_render_bus0` | macro | `experiment/gen192/type_p_alpha_dsp.c:8767` | `#define type_p_alpha_render_bus0 (S->type_p_alpha_render_bus0)` |  |
| `type_p_alpha_render_bus1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8768` | `#define type_p_alpha_render_bus1 (S->type_p_alpha_render_bus1)` |  |
| `type_p_alpha_tap0` | macro | `experiment/gen192/type_p_alpha_dsp.c:8769` | `#define type_p_alpha_tap0 (S->type_p_alpha_tap0)` |  |
| `type_p_alpha_tap1` | macro | `experiment/gen192/type_p_alpha_dsp.c:8770` | `#define type_p_alpha_tap1 (S->type_p_alpha_tap1)` |  |
| `voice_rel` | macro | `experiment/gen192/type_p_alpha_dsp.c:8787` | `#define voice_rel (S->voice_rel)` |  |
| `voice_gate` | macro | `experiment/gen192/type_p_alpha_dsp.c:8788` | `#define voice_gate (S->voice_gate)` |  |
| `voice_note` | macro | `experiment/gen192/type_p_alpha_dsp.c:8789` | `#define voice_note (S->voice_note)` |  |
| `voice_trig` | macro | `experiment/gen192/type_p_alpha_dsp.c:8790` | `#define voice_trig (S->voice_trig)` |  |
| `voice_part` | macro | `experiment/gen192/type_p_alpha_dsp.c:8791` | `#define voice_part (S->voice_part)` |  |
| `voice_pending` | macro | `experiment/gen192/type_p_alpha_dsp.c:8792` | `#define voice_pending (S->voice_pending)` |  |
| `voice_pending_note` | macro | `experiment/gen192/type_p_alpha_dsp.c:8793` | `#define voice_pending_note (S->voice_pending_note)` |  |
| `voice_pending_part` | macro | `experiment/gen192/type_p_alpha_dsp.c:8794` | `#define voice_pending_part (S->voice_pending_part)` |  |
| `voice_hard_trig` | macro | `experiment/gen192/type_p_alpha_dsp.c:8795` | `#define voice_hard_trig (S->voice_hard_trig)` |  |
| `mono_held` | macro | `experiment/gen192/type_p_alpha_dsp.c:8796` | `#define mono_held (S->mono_held)` |  |
| `part_mono_voice` | macro | `experiment/gen192/type_p_alpha_dsp.c:8797` | `#define part_mono_voice (S->part_mono_voice)` |  |
| `part_mono_count` | macro | `experiment/gen192/type_p_alpha_dsp.c:8798` | `#define part_mono_count (S->part_mono_count)` |  |
| `pan_env_stage` | macro | `experiment/gen192/type_p_alpha_dsp.c:8799` | `#define pan_env_stage (S->pan_env_stage)` |  |
| `pan_env_trig` | macro | `experiment/gen192/type_p_alpha_dsp.c:8800` | `#define pan_env_trig (S->pan_env_trig)` |  |
| `P1_STATE_PTR` | macro | `experiment/gen192/type_p_alpha_dsp.c:8803` | `#define P1_STATE_PTR` |  |
| `type_p_alpha_state` | global | `experiment/gen192/type_p_alpha_dsp.c:8805` | `static P1_STATE_PTR type_p_alpha_state` |  |
| `P1_PE_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:11104` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `experiment/gen192/type_p_alpha_dsp.c:11105` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:11106` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:11107` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:11108` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `experiment/gen192/type_p_alpha_dsp.c:11109` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `experiment/gen192/type_p_alpha_dsp.c:11110` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `experiment/gen192/type_p_alpha_dsp.c:11111` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `experiment/gen192/type_p_alpha_dsp.c:11112` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `experiment/gen192/type_p_alpha_dsp.c:11113` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `experiment/gen192/type_p_alpha_dsp.c:11114` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `experiment/gen192/type_p_alpha_dsp.c:11115` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:11430` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `experiment/gen192/type_p_alpha_dsp.c:11431` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `experiment/gen192/type_p_alpha_dsp.c:11432` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:11433` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:11434` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:11435` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:11436` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `experiment/gen192/type_p_alpha_dsp.c:11437` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:11438` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:11439` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `experiment/gen192/type_p_alpha_dsp.c:11440` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `experiment/gen192/type_p_alpha_dsp.c:11441` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:12664` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `experiment/gen192/type_p_alpha_dsp.c:12665` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:12666` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:12667` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:12668` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `experiment/gen192/type_p_alpha_dsp.c:12669` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `experiment/gen192/type_p_alpha_dsp.c:12670` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `experiment/gen192/type_p_alpha_dsp.c:12671` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `experiment/gen192/type_p_alpha_dsp.c:12672` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `experiment/gen192/type_p_alpha_dsp.c:12673` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `experiment/gen192/type_p_alpha_dsp.c:12674` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `experiment/gen192/type_p_alpha_dsp.c:12675` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:12990` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `experiment/gen192/type_p_alpha_dsp.c:12991` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `experiment/gen192/type_p_alpha_dsp.c:12992` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:12993` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:12994` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:12995` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:12996` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `experiment/gen192/type_p_alpha_dsp.c:12997` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:12998` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:12999` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `experiment/gen192/type_p_alpha_dsp.c:13000` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `experiment/gen192/type_p_alpha_dsp.c:13001` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:14224` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `experiment/gen192/type_p_alpha_dsp.c:14225` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:14226` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:14227` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:14228` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `experiment/gen192/type_p_alpha_dsp.c:14229` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `experiment/gen192/type_p_alpha_dsp.c:14230` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `experiment/gen192/type_p_alpha_dsp.c:14231` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `experiment/gen192/type_p_alpha_dsp.c:14232` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `experiment/gen192/type_p_alpha_dsp.c:14233` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `experiment/gen192/type_p_alpha_dsp.c:14234` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `experiment/gen192/type_p_alpha_dsp.c:14235` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:14550` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `experiment/gen192/type_p_alpha_dsp.c:14551` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `experiment/gen192/type_p_alpha_dsp.c:14552` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:14553` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:14554` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:14555` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:14556` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `experiment/gen192/type_p_alpha_dsp.c:14557` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:14558` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:14559` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `experiment/gen192/type_p_alpha_dsp.c:14560` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `experiment/gen192/type_p_alpha_dsp.c:14561` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:15784` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `experiment/gen192/type_p_alpha_dsp.c:15785` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:15786` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:15787` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:15788` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `experiment/gen192/type_p_alpha_dsp.c:15789` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `experiment/gen192/type_p_alpha_dsp.c:15790` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `experiment/gen192/type_p_alpha_dsp.c:15791` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `experiment/gen192/type_p_alpha_dsp.c:15792` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `experiment/gen192/type_p_alpha_dsp.c:15793` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `experiment/gen192/type_p_alpha_dsp.c:15794` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `experiment/gen192/type_p_alpha_dsp.c:15795` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:16110` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `experiment/gen192/type_p_alpha_dsp.c:16111` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `experiment/gen192/type_p_alpha_dsp.c:16112` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:16113` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `experiment/gen192/type_p_alpha_dsp.c:16114` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:16115` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:16116` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `experiment/gen192/type_p_alpha_dsp.c:16117` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:16118` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:16119` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `experiment/gen192/type_p_alpha_dsp.c:16120` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `experiment/gen192/type_p_alpha_dsp.c:16121` | `#define P1_PL_HOLD 10u` |  |
| `P1_PM_NX` | macro | `experiment/gen192/type_p_alpha_dsp.c:18148` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18149` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18150` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `experiment/gen192/type_p_alpha_dsp.c:18151` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `experiment/gen192/type_p_alpha_dsp.c:18152` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18153` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `experiment/gen192/type_p_alpha_dsp.c:18154` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `experiment/gen192/type_p_alpha_dsp.c:18155` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:18156` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `experiment/gen192/type_p_alpha_dsp.c:18157` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:18158` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18159` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `experiment/gen192/type_p_alpha_dsp.c:18160` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:18161` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:18162` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:18163` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `experiment/gen192/type_p_alpha_dsp.c:18164` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `experiment/gen192/type_p_alpha_dsp.c:18165` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `experiment/gen192/type_p_alpha_dsp.c:18166` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `experiment/gen192/type_p_alpha_dsp.c:18167` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18168` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18169` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `experiment/gen192/type_p_alpha_dsp.c:18170` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `experiment/gen192/type_p_alpha_dsp.c:18176` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18178` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18180` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18181` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18182` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18184` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18185` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18186` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18188` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18189` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18190` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18192` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18193` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18194` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18196` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18197` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18198` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18200` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18201` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18202` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18204` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18205` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18206` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18208` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18209` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18210` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18212` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18213` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18214` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18216` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18217` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18218` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18220` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18221` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18222` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:18224` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18225` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:18226` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:18229` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:18230` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:18232` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen192/type_p_alpha_dsp.c:18235` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen192/type_p_alpha_dsp.c:18237` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18244` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `experiment/gen192/type_p_alpha_dsp.c:18253` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `experiment/gen192/type_p_alpha_dsp.c:18254` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `experiment/gen192/type_p_alpha_dsp.c:18262` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `experiment/gen192/type_p_alpha_dsp.c:18350` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `experiment/gen192/type_p_alpha_dsp.c:18381` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `experiment/gen192/type_p_alpha_dsp.c:18397` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `experiment/gen192/type_p_alpha_dsp.c:18403` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `experiment/gen192/type_p_alpha_dsp.c:18416` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18428` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18442` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18456` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `experiment/gen192/type_p_alpha_dsp.c:18994` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18995` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `experiment/gen192/type_p_alpha_dsp.c:18996` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `experiment/gen192/type_p_alpha_dsp.c:18997` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `experiment/gen192/type_p_alpha_dsp.c:18998` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `experiment/gen192/type_p_alpha_dsp.c:18999` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `experiment/gen192/type_p_alpha_dsp.c:19000` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `experiment/gen192/type_p_alpha_dsp.c:19001` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:19002` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `experiment/gen192/type_p_alpha_dsp.c:19003` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:19004` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19005` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `experiment/gen192/type_p_alpha_dsp.c:19006` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:19007` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:19008` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:19009` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `experiment/gen192/type_p_alpha_dsp.c:19010` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `experiment/gen192/type_p_alpha_dsp.c:19011` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `experiment/gen192/type_p_alpha_dsp.c:19012` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `experiment/gen192/type_p_alpha_dsp.c:19013` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19014` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19015` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `experiment/gen192/type_p_alpha_dsp.c:19016` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `experiment/gen192/type_p_alpha_dsp.c:19022` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19024` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19026` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19027` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19028` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19030` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19031` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19032` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19034` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19035` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19036` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19038` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19039` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19040` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19042` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19043` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19044` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19046` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19047` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19048` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19050` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19051` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19052` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19054` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19055` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19056` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19058` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19059` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19060` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19062` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19063` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19064` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19066` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19067` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19068` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19070` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19071` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19072` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:19075` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:19076` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:19078` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen192/type_p_alpha_dsp.c:19081` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen192/type_p_alpha_dsp.c:19083` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19090` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `experiment/gen192/type_p_alpha_dsp.c:19099` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `experiment/gen192/type_p_alpha_dsp.c:19100` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `experiment/gen192/type_p_alpha_dsp.c:19108` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `experiment/gen192/type_p_alpha_dsp.c:19196` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `experiment/gen192/type_p_alpha_dsp.c:19227` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `experiment/gen192/type_p_alpha_dsp.c:19243` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `experiment/gen192/type_p_alpha_dsp.c:19249` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `experiment/gen192/type_p_alpha_dsp.c:19262` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19274` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19288` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19302` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `experiment/gen192/type_p_alpha_dsp.c:19840` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19841` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19842` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `experiment/gen192/type_p_alpha_dsp.c:19843` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `experiment/gen192/type_p_alpha_dsp.c:19844` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19845` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `experiment/gen192/type_p_alpha_dsp.c:19846` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `experiment/gen192/type_p_alpha_dsp.c:19847` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:19848` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `experiment/gen192/type_p_alpha_dsp.c:19849` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:19850` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19851` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `experiment/gen192/type_p_alpha_dsp.c:19852` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:19853` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:19854` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:19855` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `experiment/gen192/type_p_alpha_dsp.c:19856` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `experiment/gen192/type_p_alpha_dsp.c:19857` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `experiment/gen192/type_p_alpha_dsp.c:19858` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `experiment/gen192/type_p_alpha_dsp.c:19859` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19860` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19861` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `experiment/gen192/type_p_alpha_dsp.c:19862` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `experiment/gen192/type_p_alpha_dsp.c:19868` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19870` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19872` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19873` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19874` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19876` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19877` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19878` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19880` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19881` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19882` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19884` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19885` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19886` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19888` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19889` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19890` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19892` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19893` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19894` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19896` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19897` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19898` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19900` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19901` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19902` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19904` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19905` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19906` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19908` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19909` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19910` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19912` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19913` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19914` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:19916` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:19917` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:19918` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:19921` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:19922` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:19924` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen192/type_p_alpha_dsp.c:19927` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen192/type_p_alpha_dsp.c:19929` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:19936` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `experiment/gen192/type_p_alpha_dsp.c:19945` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `experiment/gen192/type_p_alpha_dsp.c:19946` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `experiment/gen192/type_p_alpha_dsp.c:19954` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `experiment/gen192/type_p_alpha_dsp.c:20042` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `experiment/gen192/type_p_alpha_dsp.c:20073` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `experiment/gen192/type_p_alpha_dsp.c:20089` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `experiment/gen192/type_p_alpha_dsp.c:20095` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `experiment/gen192/type_p_alpha_dsp.c:20108` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20120` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20134` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20148` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `experiment/gen192/type_p_alpha_dsp.c:20686` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20687` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20688` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `experiment/gen192/type_p_alpha_dsp.c:20689` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `experiment/gen192/type_p_alpha_dsp.c:20690` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20691` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `experiment/gen192/type_p_alpha_dsp.c:20692` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `experiment/gen192/type_p_alpha_dsp.c:20693` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `experiment/gen192/type_p_alpha_dsp.c:20694` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `experiment/gen192/type_p_alpha_dsp.c:20695` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `experiment/gen192/type_p_alpha_dsp.c:20696` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20697` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `experiment/gen192/type_p_alpha_dsp.c:20698` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:20699` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:20700` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `experiment/gen192/type_p_alpha_dsp.c:20701` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `experiment/gen192/type_p_alpha_dsp.c:20702` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `experiment/gen192/type_p_alpha_dsp.c:20703` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `experiment/gen192/type_p_alpha_dsp.c:20704` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `experiment/gen192/type_p_alpha_dsp.c:20705` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20706` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20707` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `experiment/gen192/type_p_alpha_dsp.c:20708` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `experiment/gen192/type_p_alpha_dsp.c:20714` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20716` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20718` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20719` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20720` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20722` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20723` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20724` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20726` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20727` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20728` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20730` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20731` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20732` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20734` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20735` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20736` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20738` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20739` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20740` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20742` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20743` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20744` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20746` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20747` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20748` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20750` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20751` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20752` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20754` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20755` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20756` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20758` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20759` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20760` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen192/type_p_alpha_dsp.c:20762` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen192/type_p_alpha_dsp.c:20763` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen192/type_p_alpha_dsp.c:20764` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:20767` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:20768` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen192/type_p_alpha_dsp.c:20770` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen192/type_p_alpha_dsp.c:20773` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen192/type_p_alpha_dsp.c:20775` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20782` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `experiment/gen192/type_p_alpha_dsp.c:20791` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `experiment/gen192/type_p_alpha_dsp.c:20792` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `experiment/gen192/type_p_alpha_dsp.c:20800` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `experiment/gen192/type_p_alpha_dsp.c:20888` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `experiment/gen192/type_p_alpha_dsp.c:20919` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `experiment/gen192/type_p_alpha_dsp.c:20935` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `experiment/gen192/type_p_alpha_dsp.c:20941` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `experiment/gen192/type_p_alpha_dsp.c:20954` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20966` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20980` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen192/type_p_alpha_dsp.c:20994` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `p1_wave_harmonics` | global | `experiment/gen192/wave_harmonics.h:10` | `static const uint8_t p1_wave_harmonics[14][16] = { { 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, { 99, 0, 20, 0...` |  |
| `p1_wave` | global | `experiment/gen192/wavetable.h:15` | `static const int16_t p1_wave[47104] = { 0, 201, 402, 603, 804, 1005, 1206, 1407, 1608, 1809, 2009, 2210, 2411, 2611, ...` |  |
| `p1_wave_base` | global | `experiment/gen192/wavetable.h:2962` | `static const uint8_t p1_wave_base[14] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 19, 28, 37, }` |  |
| `CC_BASE` | macro | `experiment/gen96/cc_map.h:6` | `#define CC_BASE 16u` |  |
| `CC_PARAMS` | macro | `experiment/gen96/cc_map.h:7` | `#define CC_PARAMS 55u` |  |
| `CC_NONE` | macro | `experiment/gen96/cc_map.h:8` | `#define CC_NONE 0xFFFFu` |  |
| `cc_to_param` | global | `experiment/gen96/cc_map.h:9` | `static const uint16_t cc_to_param[128] = { 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65535u, 65...` |  |
| `param_to_cc` | global | `experiment/gen96/cc_map.h:28` | `static const uint8_t param_to_cc[2355] = { 21u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255u, 255...` |  |
| `param_min` | global | `experiment/gen96/cc_map.h:228` | `static const int32_t param_min[2355] = { 32768, -50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0...` |  |
| `param_max` | global | `experiment/gen96/cc_map.h:526` | `static const int32_t param_max[2355] = { 1048576, 50, 1, 20000, 1, 1048576, 99, 1, 99, 99, 99, 65535, 65535, 65535, 9...` |  |
| `DSP_TAP_FRAMES` | macro | `experiment/gen96/dsp.h:7` | `#define DSP_TAP_FRAMES 256u` |  |
| `NVOICE` | macro | `experiment/gen96/dsp.h:8` | `#define NVOICE 24` |  |
| `N_PART` | macro | `experiment/gen96/dsp.h:9` | `#define N_PART 2` |  |
| `P1_SAMPLE_RATE` | macro | `experiment/gen96/dsp.h:10` | `#define P1_SAMPLE_RATE 96000u` |  |
| `P1_RATE_MULT` | macro | `experiment/gen96/dsp.h:11` | `#define P1_RATE_MULT 2u` |  |
| `CONTROL_BLOCK` | macro | `experiment/gen96/dsp.h:12` | `#define CONTROL_BLOCK 64` |  |
| `type_p_alpha_N_TAP_CH` | macro | `experiment/gen96/dsp.h:13` | `#define type_p_alpha_N_TAP_CH 10u` |  |
| `N_TAP_CH` | macro | `experiment/gen96/dsp.h:14` | `#define N_TAP_CH 10u` |  |
| `type_p_alpha_INIT_N` | macro | `experiment/gen96/dsp.h:2804` | `#define type_p_alpha_INIT_N (sizeof type_p_alpha_init / sizeof type_p_alpha_init[0])` |  |
| `p1_sin_q15` | global | `experiment/gen96/math_tables.h:8` | `static const int16_t p1_sin_q15[256] = { 0, 201, 402, 603, 804, 1005, 1206, 1407, 1608, 1809, 2009, 2210, 2411, 2611,...` |  |
| `p1_exp2_q16` | global | `experiment/gen96/math_tables.h:27` | `static const int32_t p1_exp2_q16[256] = { 65536, 65359, 65182, 65006, 64830, 64655, 64480, 64306, 64132, 63958, 63785...` |  |
| `p1_log2_q16` | global | `experiment/gen96/math_tables.h:62` | `static const int32_t p1_log2_q16[256] = { 0, 369, 736, 1102, 1466, 1829, 2190, 2551, 2909, 3267, 3623, 3978, 4331, 46...` |  |
| `p1_semi_q16` | global | `experiment/gen96/math_tables.h:97` | `static const int32_t p1_semi_q16[12] = { 65536, 69433, 73562, 77936, 82570, 87480, 92682, 98193, 104032, 110218, 1167...` |  |
| `p1_cent_q16` | global | `experiment/gen96/math_tables.h:102` | `static const int32_t p1_cent_q16[100] = { 65536, 65574, 65612, 65650, 65688, 65726, 65764, 65802, 65840, 65878, 65916...` |  |
| `p1_detune_pitch` | global | `experiment/gen96/math_tables.h:118` | `static const int32_t p1_detune_pitch[101] = { -933, -914, -896, -878, -859, -841, -822, -804, -785, -767, -748, -730,...` |  |
| `p1_rate_coeff` | global | `experiment/gen96/math_tables.h:134` | `static const int32_t p1_rate_coeff[100] = { 6, 6, 6, 7, 7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 12, 13, 13, 14, 15, 16, 17,...` |  |
| `p1_rate_coeff_r3` | global | `experiment/gen96/math_tables.h:150` | `static const int32_t p1_rate_coeff_r3[100] = { 2, 3, 4, 4, 5, 5, 6, 6, 6, 7, 8, 9, 10, 11, 12, 14, 15, 17, 18, 20, 22...` |  |
| `p1_level_gain` | global | `experiment/gen96/math_tables.h:166` | `static const int32_t p1_level_gain[100] = { 0, 7, 8, 8, 9, 10, 11, 12, 13, 14, 15, 16, 18, 20, 21, 23, 25, 28, 30, 33...` |  |
| `p1_filter_g_q16` | global | `experiment/gen96/math_tables.h:182` | `static const int32_t p1_filter_g_q16[257] = { 15, 16, 16, 17, 17, 18, 18, 19, 20, 20, 21, 22, 23, 23, 24, 25, 26, 27,...` |  |
| `p1_naive_wave` | global | `experiment/gen96/naive_wave.h:14` | `static const int16_t p1_naive_wave[14336] = { -2080, -6148, -10135, -13987, -17656, -21096, -24269, -27140, -29683, -...` |  |
| `p1_naive_base` | global | `experiment/gen96/naive_wave.h:913` | `static const uint8_t p1_naive_base[4] = { 0, 6, 7, 8, }` |  |
| `table_routing` | global | `experiment/gen96/tables.c:4` | `const int16_t table_routing[240] = { 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0, 0, 0, 32767, 0, 0...` |  |
| `table_routing_len` | macro | `experiment/gen96/tables.h:5` | `#define table_routing_len 240` |  |
| `table_routing` | global | `experiment/gen96/tables.h:6` | `extern const int16_t table_routing[240]` |  |
| `P1_SAMPLE_RATE` | macro | `experiment/gen96/type_p_alpha_dsp.c:2` | `#define P1_SAMPLE_RATE 96000u` | GENERATED by the framework, do not edit. name=type_p_alpha voices=24 |
| `P1_RATE_MULT` | macro | `experiment/gen96/type_p_alpha_dsp.c:3` | `#define P1_RATE_MULT 2u` |  |
| `P1_DSP_API` | macro | `experiment/gen96/type_p_alpha_dsp.c:8` | `#define P1_DSP_API` |  |
| `NVOICE` | macro | `experiment/gen96/type_p_alpha_dsp.c:10` | `#define NVOICE 24` |  |
| `N_PART` | macro | `experiment/gen96/type_p_alpha_dsp.c:11` | `#define N_PART 2` |  |
| `CONTROL_BLOCK` | macro | `experiment/gen96/type_p_alpha_dsp.c:12` | `#define CONTROL_BLOCK 64` |  |
| `DSP_TAP_FRAMES` | macro | `experiment/gen96/type_p_alpha_dsp.c:13` | `#define DSP_TAP_FRAMES 256u` |  |
| `N_TAP_CH` | macro | `experiment/gen96/type_p_alpha_dsp.c:14` | `#define N_TAP_CH 10u` |  |
| `note_inc_c9` | global | `experiment/gen96/type_p_alpha_dsp.c:2006` | `static const uint32_t note_inc_c9[12] = { 749115498u, 793660223u, 840853716u, 890853480u, 943826385u, 999949221u, 105...` |  |
| `pan_l_table` | global | `experiment/gen96/type_p_alpha_dsp.c:2013` | `static const int32_t pan_l_table[201] = { 92682, 92679, 92670, 92656, 92636, 92610, 92579, 92542, 92499, 92450, 92396...` |  |
| `pan_r_table` | global | `experiment/gen96/type_p_alpha_dsp.c:2042` | `static const int32_t pan_r_table[201] = { 0, 728, 1456, 2184, 2911, 3639, 4366, 5093, 5820, 6546, 7272, 7997, 8722, 9...` |  |
| `PARAM_COUNT` | macro | `experiment/gen96/type_p_alpha_dsp.c:2071` | `#define PARAM_COUNT 2355` |  |
| `type_p_alpha_dsp_params` | global | `experiment/gen96/type_p_alpha_dsp.c:2075` | `const dsp_param type_p_alpha_dsp_params[2355] = { { 0u, "op1_ratio.p0", 32768, 1048576, 65536, 0u, 0u, "" }, { 1u, "o...` |  |
| `type_p_alpha_slots` | global | `experiment/gen96/type_p_alpha_dsp.c:4433` | `static const type_p_alpha_slot_t type_p_alpha_slots[2355] = { { (uint32_t)offsetof(type_p_alpha_state, op1_ph_inc_rat...` |  |
| `d1_prev` | macro | `experiment/gen96/type_p_alpha_dsp.c:7359` | `#define d1_prev (S->d1_prev)` |  |
| `d2_prev` | macro | `experiment/gen96/type_p_alpha_dsp.c:7360` | `#define d2_prev (S->d2_prev)` |  |
| `d3_prev` | macro | `experiment/gen96/type_p_alpha_dsp.c:7361` | `#define d3_prev (S->d3_prev)` |  |
| `d4_prev` | macro | `experiment/gen96/type_p_alpha_dsp.c:7362` | `#define d4_prev (S->d4_prev)` |  |
| `penv_stage` | macro | `experiment/gen96/type_p_alpha_dsp.c:7363` | `#define penv_stage (S->penv_stage)` |  |
| `penv_level` | macro | `experiment/gen96/type_p_alpha_dsp.c:7364` | `#define penv_level (S->penv_level)` |  |
| `penv_frac` | macro | `experiment/gen96/type_p_alpha_dsp.c:7365` | `#define penv_frac (S->penv_frac)` |  |
| `penv_progress` | macro | `experiment/gen96/type_p_alpha_dsp.c:7366` | `#define penv_progress (S->penv_progress)` |  |
| `penv_flat` | macro | `experiment/gen96/type_p_alpha_dsp.c:7367` | `#define penv_flat (S->penv_flat)` |  |
| `penv_pending` | macro | `experiment/gen96/type_p_alpha_dsp.c:7368` | `#define penv_pending (S->penv_pending)` |  |
| `penv_fade` | macro | `experiment/gen96/type_p_alpha_dsp.c:7369` | `#define penv_fade (S->penv_fade)` |  |
| `penv_rel_progress` | macro | `experiment/gen96/type_p_alpha_dsp.c:7370` | `#define penv_rel_progress (S->penv_rel_progress)` |  |
| `penv_r1_eff` | macro | `experiment/gen96/type_p_alpha_dsp.c:7371` | `#define penv_r1_eff (S->penv_r1_eff)` |  |
| `penv_r2_eff` | macro | `experiment/gen96/type_p_alpha_dsp.c:7372` | `#define penv_r2_eff (S->penv_r2_eff)` |  |
| `penv_r3_eff` | macro | `experiment/gen96/type_p_alpha_dsp.c:7373` | `#define penv_r3_eff (S->penv_r3_eff)` |  |
| `penv_r4_eff` | macro | `experiment/gen96/type_p_alpha_dsp.c:7374` | `#define penv_r4_eff (S->penv_r4_eff)` |  |
| `penv_rate_macro` | macro | `experiment/gen96/type_p_alpha_dsp.c:7375` | `#define penv_rate_macro (S->penv_rate_macro)` |  |
| `penv_r1_base` | macro | `experiment/gen96/type_p_alpha_dsp.c:7376` | `#define penv_r1_base (S->penv_r1_base)` |  |
| `penv_r2_base` | macro | `experiment/gen96/type_p_alpha_dsp.c:7377` | `#define penv_r2_base (S->penv_r2_base)` |  |
| `penv_r3_base` | macro | `experiment/gen96/type_p_alpha_dsp.c:7378` | `#define penv_r3_base (S->penv_r3_base)` |  |
| `penv_relr_base` | macro | `experiment/gen96/type_p_alpha_dsp.c:7379` | `#define penv_relr_base (S->penv_relr_base)` |  |
| `penv_ks_k` | macro | `experiment/gen96/type_p_alpha_dsp.c:7380` | `#define penv_ks_k (S->penv_ks_k)` |  |
| `penv_vs_k` | macro | `experiment/gen96/type_p_alpha_dsp.c:7381` | `#define penv_vs_k (S->penv_vs_k)` |  |
| `plfo_phase` | macro | `experiment/gen96/type_p_alpha_dsp.c:7382` | `#define plfo_phase (S->plfo_phase)` |  |
| `plfo_base` | macro | `experiment/gen96/type_p_alpha_dsp.c:7383` | `#define plfo_base (S->plfo_base)` |  |
| `plfo_w` | macro | `experiment/gen96/type_p_alpha_dsp.c:7384` | `#define plfo_w (S->plfo_w)` |  |
| `plfo_rate_level` | macro | `experiment/gen96/type_p_alpha_dsp.c:7385` | `#define plfo_rate_level (S->plfo_rate_level)` |  |
| `plfo_depth_level` | macro | `experiment/gen96/type_p_alpha_dsp.c:7386` | `#define plfo_depth_level (S->plfo_depth_level)` |  |
| `plfo_rate_step` | macro | `experiment/gen96/type_p_alpha_dsp.c:7387` | `#define plfo_rate_step (S->plfo_rate_step)` |  |
| `plfo_depth_step` | macro | `experiment/gen96/type_p_alpha_dsp.c:7388` | `#define plfo_depth_step (S->plfo_depth_step)` |  |
| `plfo_rate_ratio` | macro | `experiment/gen96/type_p_alpha_dsp.c:7389` | `#define plfo_rate_ratio (S->plfo_rate_ratio)` |  |
| `plfo_depth_macro` | macro | `experiment/gen96/type_p_alpha_dsp.c:7390` | `#define plfo_depth_macro (S->plfo_depth_macro)` |  |
| `f1_ks_k` | macro | `experiment/gen96/type_p_alpha_dsp.c:7391` | `#define f1_ks_k (S->f1_ks_k)` |  |
| `fenv_ks_k` | macro | `experiment/gen96/type_p_alpha_dsp.c:7392` | `#define fenv_ks_k (S->fenv_ks_k)` |  |
| `f1_vs_k` | macro | `experiment/gen96/type_p_alpha_dsp.c:7393` | `#define f1_vs_k (S->f1_vs_k)` |  |
| `fenv_vs_k` | macro | `experiment/gen96/type_p_alpha_dsp.c:7394` | `#define fenv_vs_k (S->fenv_vs_k)` |  |
| `lp_z1` | macro | `experiment/gen96/type_p_alpha_dsp.c:7395` | `#define lp_z1 (S->lp_z1)` |  |
| `lp_z2` | macro | `experiment/gen96/type_p_alpha_dsp.c:7396` | `#define lp_z2 (S->lp_z2)` |  |
| `lp_z3` | macro | `experiment/gen96/type_p_alpha_dsp.c:7397` | `#define lp_z3 (S->lp_z3)` |  |
| `lp_z4` | macro | `experiment/gen96/type_p_alpha_dsp.c:7398` | `#define lp_z4 (S->lp_z4)` |  |
| `lp_fc` | macro | `experiment/gen96/type_p_alpha_dsp.c:7399` | `#define lp_fc (S->lp_fc)` |  |
| `lp_res_k` | macro | `experiment/gen96/type_p_alpha_dsp.c:7400` | `#define lp_res_k (S->lp_res_k)` |  |
| `lp_env` | macro | `experiment/gen96/type_p_alpha_dsp.c:7401` | `#define lp_env (S->lp_env)` |  |
| `lp_gate` | macro | `experiment/gen96/type_p_alpha_dsp.c:7402` | `#define lp_gate (S->lp_gate)` |  |
| `fenv_stage` | macro | `experiment/gen96/type_p_alpha_dsp.c:7403` | `#define fenv_stage (S->fenv_stage)` |  |
| `fenv_level` | macro | `experiment/gen96/type_p_alpha_dsp.c:7404` | `#define fenv_level (S->fenv_level)` |  |
| `fenv_frac` | macro | `experiment/gen96/type_p_alpha_dsp.c:7405` | `#define fenv_frac (S->fenv_frac)` |  |
| `fenv_progress` | macro | `experiment/gen96/type_p_alpha_dsp.c:7406` | `#define fenv_progress (S->fenv_progress)` |  |
| `fenv_flat` | macro | `experiment/gen96/type_p_alpha_dsp.c:7407` | `#define fenv_flat (S->fenv_flat)` |  |
| `fenv_pending` | macro | `experiment/gen96/type_p_alpha_dsp.c:7408` | `#define fenv_pending (S->fenv_pending)` |  |
| `fenv_fade` | macro | `experiment/gen96/type_p_alpha_dsp.c:7409` | `#define fenv_fade (S->fenv_fade)` |  |
| `fenv_rel_progress` | macro | `experiment/gen96/type_p_alpha_dsp.c:7410` | `#define fenv_rel_progress (S->fenv_rel_progress)` |  |
| `fenv_r1_eff` | macro | `experiment/gen96/type_p_alpha_dsp.c:7411` | `#define fenv_r1_eff (S->fenv_r1_eff)` |  |
| `fenv_r2_eff` | macro | `experiment/gen96/type_p_alpha_dsp.c:7412` | `#define fenv_r2_eff (S->fenv_r2_eff)` |  |
| `fenv_r3_eff` | macro | `experiment/gen96/type_p_alpha_dsp.c:7413` | `#define fenv_r3_eff (S->fenv_r3_eff)` |  |
| `fenv_r4_eff` | macro | `experiment/gen96/type_p_alpha_dsp.c:7414` | `#define fenv_r4_eff (S->fenv_r4_eff)` |  |
| `fenv_rate_macro` | macro | `experiment/gen96/type_p_alpha_dsp.c:7415` | `#define fenv_rate_macro (S->fenv_rate_macro)` |  |
| `fenv_r1_base` | macro | `experiment/gen96/type_p_alpha_dsp.c:7416` | `#define fenv_r1_base (S->fenv_r1_base)` |  |
| `fenv_r2_base` | macro | `experiment/gen96/type_p_alpha_dsp.c:7417` | `#define fenv_r2_base (S->fenv_r2_base)` |  |
| `fenv_r3_base` | macro | `experiment/gen96/type_p_alpha_dsp.c:7418` | `#define fenv_r3_base (S->fenv_r3_base)` |  |
| `fenv_relr_base` | macro | `experiment/gen96/type_p_alpha_dsp.c:7419` | `#define fenv_relr_base (S->fenv_relr_base)` |  |
| `dc_x1` | macro | `experiment/gen96/type_p_alpha_dsp.c:7420` | `#define dc_x1 (S->dc_x1)` |  |
| `dc_y1` | macro | `experiment/gen96/type_p_alpha_dsp.c:7421` | `#define dc_y1 (S->dc_y1)` |  |
| `tempo_bpm_q16` | macro | `experiment/gen96/type_p_alpha_dsp.c:7422` | `#define tempo_bpm_q16 (S->tempo_bpm_q16)` |  |
| `voice_age` | macro | `experiment/gen96/type_p_alpha_dsp.c:7423` | `#define voice_age (S->voice_age)` |  |
| `voice_velocity` | macro | `experiment/gen96/type_p_alpha_dsp.c:7424` | `#define voice_velocity (S->voice_velocity)` |  |
| `voice_delay` | macro | `experiment/gen96/type_p_alpha_dsp.c:7425` | `#define voice_delay (S->voice_delay)` |  |
| `voice_inc` | macro | `experiment/gen96/type_p_alpha_dsp.c:7426` | `#define voice_inc (S->voice_inc)` |  |
| `voice_target_inc` | macro | `experiment/gen96/type_p_alpha_dsp.c:7427` | `#define voice_target_inc (S->voice_target_inc)` |  |
| `voice_detune` | macro | `experiment/gen96/type_p_alpha_dsp.c:7428` | `#define voice_detune (S->voice_detune)` |  |
| `voice_fade` | macro | `experiment/gen96/type_p_alpha_dsp.c:7429` | `#define voice_fade (S->voice_fade)` |  |
| `voice_pending_velocity` | macro | `experiment/gen96/type_p_alpha_dsp.c:7430` | `#define voice_pending_velocity (S->voice_pending_velocity)` |  |
| `voice_pending_detune` | macro | `experiment/gen96/type_p_alpha_dsp.c:7431` | `#define voice_pending_detune (S->voice_pending_detune)` |  |
| `mono_order` | macro | `experiment/gen96/type_p_alpha_dsp.c:7432` | `#define mono_order (S->mono_order)` |  |
| `mono_serial` | macro | `experiment/gen96/type_p_alpha_dsp.c:7433` | `#define mono_serial (S->mono_serial)` |  |
| `part_bend_q16` | macro | `experiment/gen96/type_p_alpha_dsp.c:7434` | `#define part_bend_q16 (S->part_bend_q16)` |  |
| `pan_l_q16` | macro | `experiment/gen96/type_p_alpha_dsp.c:7435` | `#define pan_l_q16 (S->pan_l_q16)` |  |
| `pan_r_q16` | macro | `experiment/gen96/type_p_alpha_dsp.c:7436` | `#define pan_r_q16 (S->pan_r_q16)` |  |
| `pan_env_level` | macro | `experiment/gen96/type_p_alpha_dsp.c:7437` | `#define pan_env_level (S->pan_env_level)` |  |
| `ages` | macro | `experiment/gen96/type_p_alpha_dsp.c:7438` | `#define ages (S->ages)` |  |
| `vm_mode` | macro | `experiment/gen96/type_p_alpha_dsp.c:7439` | `#define vm_mode (S->vm_mode)` |  |
| `vm_unison_count` | macro | `experiment/gen96/type_p_alpha_dsp.c:7440` | `#define vm_unison_count (S->vm_unison_count)` |  |
| `vm_unison_detune` | macro | `experiment/gen96/type_p_alpha_dsp.c:7441` | `#define vm_unison_detune (S->vm_unison_detune)` |  |
| `vm_detune` | macro | `experiment/gen96/type_p_alpha_dsp.c:7442` | `#define vm_detune (S->vm_detune)` |  |
| `vm_transpose` | macro | `experiment/gen96/type_p_alpha_dsp.c:7443` | `#define vm_transpose (S->vm_transpose)` |  |
| `vm_legato` | macro | `experiment/gen96/type_p_alpha_dsp.c:7444` | `#define vm_legato (S->vm_legato)` |  |
| `vm_portamento` | macro | `experiment/gen96/type_p_alpha_dsp.c:7445` | `#define vm_portamento (S->vm_portamento)` |  |
| `vm_note_priority` | macro | `experiment/gen96/type_p_alpha_dsp.c:7446` | `#define vm_note_priority (S->vm_note_priority)` |  |
| `vm_bend_range` | macro | `experiment/gen96/type_p_alpha_dsp.c:7447` | `#define vm_bend_range (S->vm_bend_range)` |  |
| `vm_pan` | macro | `experiment/gen96/type_p_alpha_dsp.c:7448` | `#define vm_pan (S->vm_pan)` |  |
| `vm_pan_env_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:7449` | `#define vm_pan_env_on (S->vm_pan_env_on)` |  |
| `vm_pan_env_r1` | macro | `experiment/gen96/type_p_alpha_dsp.c:7450` | `#define vm_pan_env_r1 (S->vm_pan_env_r1)` |  |
| `vm_pan_env_r2` | macro | `experiment/gen96/type_p_alpha_dsp.c:7451` | `#define vm_pan_env_r2 (S->vm_pan_env_r2)` |  |
| `vm_pan_env_r3` | macro | `experiment/gen96/type_p_alpha_dsp.c:7452` | `#define vm_pan_env_r3 (S->vm_pan_env_r3)` |  |
| `vm_pan_env_l1` | macro | `experiment/gen96/type_p_alpha_dsp.c:7453` | `#define vm_pan_env_l1 (S->vm_pan_env_l1)` |  |
| `vm_pan_env_l2` | macro | `experiment/gen96/type_p_alpha_dsp.c:7454` | `#define vm_pan_env_l2 (S->vm_pan_env_l2)` |  |
| `vm_pan_env_l3` | macro | `experiment/gen96/type_p_alpha_dsp.c:7455` | `#define vm_pan_env_l3 (S->vm_pan_env_l3)` |  |
| `vm_pan_env_relr` | macro | `experiment/gen96/type_p_alpha_dsp.c:7456` | `#define vm_pan_env_relr (S->vm_pan_env_relr)` |  |
| `vm_pan_env_rell` | macro | `experiment/gen96/type_p_alpha_dsp.c:7457` | `#define vm_pan_env_rell (S->vm_pan_env_rell)` |  |
| `vm_pan_env_mode` | macro | `experiment/gen96/type_p_alpha_dsp.c:7458` | `#define vm_pan_env_mode (S->vm_pan_env_mode)` |  |
| `part_channel` | macro | `experiment/gen96/type_p_alpha_dsp.c:7459` | `#define part_channel (S->part_channel)` |  |
| `part_low` | macro | `experiment/gen96/type_p_alpha_dsp.c:7460` | `#define part_low (S->part_low)` |  |
| `part_high` | macro | `experiment/gen96/type_p_alpha_dsp.c:7461` | `#define part_high (S->part_high)` |  |
| `part_level` | macro | `experiment/gen96/type_p_alpha_dsp.c:7462` | `#define part_level (S->part_level)` |  |
| `part_delay` | macro | `experiment/gen96/type_p_alpha_dsp.c:7463` | `#define part_delay (S->part_delay)` |  |
| `algo_algorithm` | macro | `experiment/gen96/type_p_alpha_dsp.c:8532` | `#define algo_algorithm (S->algo_algorithm)` |  |
| `route_ring1_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:8533` | `#define route_ring1_on (S->route_ring1_on)` |  |
| `route_ring1_level` | macro | `experiment/gen96/type_p_alpha_dsp.c:8534` | `#define route_ring1_level (S->route_ring1_level)` |  |
| `route_ring2_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:8535` | `#define route_ring2_on (S->route_ring2_on)` |  |
| `route_ring2_level` | macro | `experiment/gen96/type_p_alpha_dsp.c:8536` | `#define route_ring2_level (S->route_ring2_level)` |  |
| `route_ring3_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:8537` | `#define route_ring3_on (S->route_ring3_on)` |  |
| `route_ring3_level` | macro | `experiment/gen96/type_p_alpha_dsp.c:8538` | `#define route_ring3_level (S->route_ring3_level)` |  |
| `route_car1_out` | macro | `experiment/gen96/type_p_alpha_dsp.c:8539` | `#define route_car1_out (S->route_car1_out)` |  |
| `route_car2_out` | macro | `experiment/gen96/type_p_alpha_dsp.c:8540` | `#define route_car2_out (S->route_car2_out)` |  |
| `route_car3_out` | macro | `experiment/gen96/type_p_alpha_dsp.c:8541` | `#define route_car3_out (S->route_car3_out)` |  |
| `route_car4_out` | macro | `experiment/gen96/type_p_alpha_dsp.c:8542` | `#define route_car4_out (S->route_car4_out)` |  |
| `penv_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:8543` | `#define penv_on (S->penv_on)` |  |
| `penv_r1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8544` | `#define penv_r1 (S->penv_r1)` |  |
| `penv_r2` | macro | `experiment/gen96/type_p_alpha_dsp.c:8545` | `#define penv_r2 (S->penv_r2)` |  |
| `penv_r3` | macro | `experiment/gen96/type_p_alpha_dsp.c:8546` | `#define penv_r3 (S->penv_r3)` |  |
| `penv_l1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8547` | `#define penv_l1 (S->penv_l1)` |  |
| `penv_l2` | macro | `experiment/gen96/type_p_alpha_dsp.c:8548` | `#define penv_l2 (S->penv_l2)` |  |
| `penv_l3` | macro | `experiment/gen96/type_p_alpha_dsp.c:8549` | `#define penv_l3 (S->penv_l3)` |  |
| `penv_relr` | macro | `experiment/gen96/type_p_alpha_dsp.c:8550` | `#define penv_relr (S->penv_relr)` |  |
| `penv_rell` | macro | `experiment/gen96/type_p_alpha_dsp.c:8551` | `#define penv_rell (S->penv_rell)` |  |
| `penv_mode` | macro | `experiment/gen96/type_p_alpha_dsp.c:8552` | `#define penv_mode (S->penv_mode)` |  |
| `penv_ks_lo` | macro | `experiment/gen96/type_p_alpha_dsp.c:8553` | `#define penv_ks_lo (S->penv_ks_lo)` |  |
| `penv_ks_hi` | macro | `experiment/gen96/type_p_alpha_dsp.c:8554` | `#define penv_ks_hi (S->penv_ks_hi)` |  |
| `penv_vs_amount` | macro | `experiment/gen96/type_p_alpha_dsp.c:8555` | `#define penv_vs_amount (S->penv_vs_amount)` |  |
| `plfo_rate` | macro | `experiment/gen96/type_p_alpha_dsp.c:8556` | `#define plfo_rate (S->plfo_rate)` |  |
| `plfo_sync` | macro | `experiment/gen96/type_p_alpha_dsp.c:8557` | `#define plfo_sync (S->plfo_sync)` |  |
| `plfo_division` | macro | `experiment/gen96/type_p_alpha_dsp.c:8558` | `#define plfo_division (S->plfo_division)` |  |
| `plfo_depth` | macro | `experiment/gen96/type_p_alpha_dsp.c:8559` | `#define plfo_depth (S->plfo_depth)` |  |
| `plfo_wave` | macro | `experiment/gen96/type_p_alpha_dsp.c:8560` | `#define plfo_wave (S->plfo_wave)` |  |
| `plfo_mode` | macro | `experiment/gen96/type_p_alpha_dsp.c:8561` | `#define plfo_mode (S->plfo_mode)` |  |
| `plfo_rate_fade` | macro | `experiment/gen96/type_p_alpha_dsp.c:8562` | `#define plfo_rate_fade (S->plfo_rate_fade)` |  |
| `plfo_depth_fade` | macro | `experiment/gen96/type_p_alpha_dsp.c:8563` | `#define plfo_depth_fade (S->plfo_depth_fade)` |  |
| `plfo_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:8564` | `#define plfo_on (S->plfo_on)` |  |
| `f1_ks_lo` | macro | `experiment/gen96/type_p_alpha_dsp.c:8565` | `#define f1_ks_lo (S->f1_ks_lo)` |  |
| `f1_ks_hi` | macro | `experiment/gen96/type_p_alpha_dsp.c:8566` | `#define f1_ks_hi (S->f1_ks_hi)` |  |
| `fenv_ks_lo` | macro | `experiment/gen96/type_p_alpha_dsp.c:8567` | `#define fenv_ks_lo (S->fenv_ks_lo)` |  |
| `fenv_ks_hi` | macro | `experiment/gen96/type_p_alpha_dsp.c:8568` | `#define fenv_ks_hi (S->fenv_ks_hi)` |  |
| `f1_vs_amount` | macro | `experiment/gen96/type_p_alpha_dsp.c:8569` | `#define f1_vs_amount (S->f1_vs_amount)` |  |
| `fenv_vs_amount` | macro | `experiment/gen96/type_p_alpha_dsp.c:8570` | `#define fenv_vs_amount (S->fenv_vs_amount)` |  |
| `cutoff_pos_cutoff` | macro | `experiment/gen96/type_p_alpha_dsp.c:8571` | `#define cutoff_pos_cutoff (S->cutoff_pos_cutoff)` |  |
| `lp_res` | macro | `experiment/gen96/type_p_alpha_dsp.c:8572` | `#define lp_res (S->lp_res)` |  |
| `lp_comp` | macro | `experiment/gen96/type_p_alpha_dsp.c:8573` | `#define lp_comp (S->lp_comp)` |  |
| `lp_mode` | macro | `experiment/gen96/type_p_alpha_dsp.c:8574` | `#define lp_mode (S->lp_mode)` |  |
| `lp_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:8575` | `#define lp_on (S->lp_on)` |  |
| `fenv_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:8576` | `#define fenv_on (S->fenv_on)` |  |
| `fenv_r1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8577` | `#define fenv_r1 (S->fenv_r1)` |  |
| `fenv_r2` | macro | `experiment/gen96/type_p_alpha_dsp.c:8578` | `#define fenv_r2 (S->fenv_r2)` |  |
| `fenv_r3` | macro | `experiment/gen96/type_p_alpha_dsp.c:8579` | `#define fenv_r3 (S->fenv_r3)` |  |
| `fenv_l1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8580` | `#define fenv_l1 (S->fenv_l1)` |  |
| `fenv_l2` | macro | `experiment/gen96/type_p_alpha_dsp.c:8581` | `#define fenv_l2 (S->fenv_l2)` |  |
| `fenv_l3` | macro | `experiment/gen96/type_p_alpha_dsp.c:8582` | `#define fenv_l3 (S->fenv_l3)` |  |
| `fenv_relr` | macro | `experiment/gen96/type_p_alpha_dsp.c:8583` | `#define fenv_relr (S->fenv_relr)` |  |
| `fenv_rell` | macro | `experiment/gen96/type_p_alpha_dsp.c:8584` | `#define fenv_rell (S->fenv_rell)` |  |
| `fenv_mode` | macro | `experiment/gen96/type_p_alpha_dsp.c:8585` | `#define fenv_mode (S->fenv_mode)` |  |
| `key_bp_bp` | macro | `experiment/gen96/type_p_alpha_dsp.c:8586` | `#define key_bp_bp (S->key_bp_bp)` |  |
| `key_on_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:8587` | `#define key_on_on (S->key_on_on)` |  |
| `vel_on_on` | macro | `experiment/gen96/type_p_alpha_dsp.c:8588` | `#define vel_on_on (S->vel_on_on)` |  |
| `dc_r` | macro | `experiment/gen96/type_p_alpha_dsp.c:8589` | `#define dc_r (S->dc_r)` |  |
| `macro_g1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8590` | `#define macro_g1 (S->macro_g1)` |  |
| `macro_g2` | macro | `experiment/gen96/type_p_alpha_dsp.c:8591` | `#define macro_g2 (S->macro_g2)` |  |
| `macro_g3` | macro | `experiment/gen96/type_p_alpha_dsp.c:8592` | `#define macro_g3 (S->macro_g3)` |  |
| `macro_g4` | macro | `experiment/gen96/type_p_alpha_dsp.c:8593` | `#define macro_g4 (S->macro_g4)` |  |
| `macro_g5` | macro | `experiment/gen96/type_p_alpha_dsp.c:8594` | `#define macro_g5 (S->macro_g5)` |  |
| `macro_g6` | macro | `experiment/gen96/type_p_alpha_dsp.c:8595` | `#define macro_g6 (S->macro_g6)` |  |
| `macro_s1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8596` | `#define macro_s1 (S->macro_s1)` |  |
| `macro_s2` | macro | `experiment/gen96/type_p_alpha_dsp.c:8597` | `#define macro_s2 (S->macro_s2)` |  |
| `macro_s3` | macro | `experiment/gen96/type_p_alpha_dsp.c:8598` | `#define macro_s3 (S->macro_s3)` |  |
| `macro_s4` | macro | `experiment/gen96/type_p_alpha_dsp.c:8599` | `#define macro_s4 (S->macro_s4)` |  |
| `macro_s5` | macro | `experiment/gen96/type_p_alpha_dsp.c:8600` | `#define macro_s5 (S->macro_s5)` |  |
| `macro_s6` | macro | `experiment/gen96/type_p_alpha_dsp.c:8601` | `#define macro_s6 (S->macro_s6)` |  |
| `macro_sr1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8602` | `#define macro_sr1 (S->macro_sr1)` |  |
| `macro_sr2` | macro | `experiment/gen96/type_p_alpha_dsp.c:8603` | `#define macro_sr2 (S->macro_sr2)` |  |
| `macro_sr3` | macro | `experiment/gen96/type_p_alpha_dsp.c:8604` | `#define macro_sr3 (S->macro_sr3)` |  |
| `macro_sr4` | macro | `experiment/gen96/type_p_alpha_dsp.c:8605` | `#define macro_sr4 (S->macro_sr4)` |  |
| `macro_sr5` | macro | `experiment/gen96/type_p_alpha_dsp.c:8606` | `#define macro_sr5 (S->macro_sr5)` |  |
| `macro_sr6` | macro | `experiment/gen96/type_p_alpha_dsp.c:8607` | `#define macro_sr6 (S->macro_sr6)` |  |
| `macro_t1a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8608` | `#define macro_t1a (S->macro_t1a)` |  |
| `macro_t1b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8609` | `#define macro_t1b (S->macro_t1b)` |  |
| `macro_t1c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8610` | `#define macro_t1c (S->macro_t1c)` |  |
| `macro_t2a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8611` | `#define macro_t2a (S->macro_t2a)` |  |
| `macro_t2b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8612` | `#define macro_t2b (S->macro_t2b)` |  |
| `macro_t2c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8613` | `#define macro_t2c (S->macro_t2c)` |  |
| `macro_t3a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8614` | `#define macro_t3a (S->macro_t3a)` |  |
| `macro_t3b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8615` | `#define macro_t3b (S->macro_t3b)` |  |
| `macro_t3c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8616` | `#define macro_t3c (S->macro_t3c)` |  |
| `macro_t4a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8617` | `#define macro_t4a (S->macro_t4a)` |  |
| `macro_t4b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8618` | `#define macro_t4b (S->macro_t4b)` |  |
| `macro_t4c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8619` | `#define macro_t4c (S->macro_t4c)` |  |
| `macro_t5a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8620` | `#define macro_t5a (S->macro_t5a)` |  |
| `macro_t5b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8621` | `#define macro_t5b (S->macro_t5b)` |  |
| `macro_t5c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8622` | `#define macro_t5c (S->macro_t5c)` |  |
| `macro_t6a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8623` | `#define macro_t6a (S->macro_t6a)` |  |
| `macro_t6b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8624` | `#define macro_t6b (S->macro_t6b)` |  |
| `macro_t6c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8625` | `#define macro_t6c (S->macro_t6c)` |  |
| `macro_r1a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8626` | `#define macro_r1a (S->macro_r1a)` |  |
| `macro_r1b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8627` | `#define macro_r1b (S->macro_r1b)` |  |
| `macro_r1c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8628` | `#define macro_r1c (S->macro_r1c)` |  |
| `macro_r2a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8629` | `#define macro_r2a (S->macro_r2a)` |  |
| `macro_r2b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8630` | `#define macro_r2b (S->macro_r2b)` |  |
| `macro_r2c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8631` | `#define macro_r2c (S->macro_r2c)` |  |
| `macro_r3a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8632` | `#define macro_r3a (S->macro_r3a)` |  |
| `macro_r3b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8633` | `#define macro_r3b (S->macro_r3b)` |  |
| `macro_r3c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8634` | `#define macro_r3c (S->macro_r3c)` |  |
| `macro_r4a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8635` | `#define macro_r4a (S->macro_r4a)` |  |
| `macro_r4b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8636` | `#define macro_r4b (S->macro_r4b)` |  |
| `macro_r4c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8637` | `#define macro_r4c (S->macro_r4c)` |  |
| `macro_r5a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8638` | `#define macro_r5a (S->macro_r5a)` |  |
| `macro_r5b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8639` | `#define macro_r5b (S->macro_r5b)` |  |
| `macro_r5c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8640` | `#define macro_r5c (S->macro_r5c)` |  |
| `macro_r6a` | macro | `experiment/gen96/type_p_alpha_dsp.c:8641` | `#define macro_r6a (S->macro_r6a)` |  |
| `macro_r6b` | macro | `experiment/gen96/type_p_alpha_dsp.c:8642` | `#define macro_r6b (S->macro_r6b)` |  |
| `macro_r6c` | macro | `experiment/gen96/type_p_alpha_dsp.c:8643` | `#define macro_r6c (S->macro_r6c)` |  |
| `ctrl_serial` | macro | `experiment/gen96/type_p_alpha_dsp.c:8644` | `#define ctrl_serial (S->ctrl_serial)` |  |
| `patch_gate` | macro | `experiment/gen96/type_p_alpha_dsp.c:8645` | `#define patch_gate (S->patch_gate)` |  |
| `patch_trig` | macro | `experiment/gen96/type_p_alpha_dsp.c:8646` | `#define patch_trig (S->patch_trig)` |  |
| `dcr_x1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8647` | `#define dcr_x1 (S->dcr_x1)` |  |
| `dcr_y1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8648` | `#define dcr_y1 (S->dcr_y1)` |  |
| `vel_on_on_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8649` | `#define vel_on_on_x (S->vel_on_on_x)` |  |
| `penv_vs_k_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8650` | `#define penv_vs_k_x (S->penv_vs_k_x)` |  |
| `fenv_vs_k_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8663` | `#define fenv_vs_k_x (S->fenv_vs_k_x)` |  |
| `f1_vs_k_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8664` | `#define f1_vs_k_x (S->f1_vs_k_x)` |  |
| `key_on_on_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8665` | `#define key_on_on_x (S->key_on_on_x)` |  |
| `key_bp_bp_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8666` | `#define key_bp_bp_x (S->key_bp_bp_x)` |  |
| `penv_ks_k_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8667` | `#define penv_ks_k_x (S->penv_ks_k_x)` |  |
| `penv_cv_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8668` | `#define penv_cv_x (S->penv_cv_x)` |  |
| `penv_active_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8669` | `#define penv_active_x (S->penv_active_x)` |  |
| `fenv_ks_k_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8690` | `#define fenv_ks_k_x (S->fenv_ks_k_x)` |  |
| `f1_ks_k_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8691` | `#define f1_ks_k_x (S->f1_ks_k_x)` |  |
| `cutoff_pos_f_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8692` | `#define cutoff_pos_f_x (S->cutoff_pos_f_x)` |  |
| `cutoff_pos_pos_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8693` | `#define cutoff_pos_pos_x (S->cutoff_pos_pos_x)` |  |
| `fenv_cv_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8694` | `#define fenv_cv_x (S->fenv_cv_x)` |  |
| `fenv_active_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8695` | `#define fenv_active_x (S->fenv_active_x)` |  |
| `plfo_cv_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8696` | `#define plfo_cv_x (S->plfo_cv_x)` |  |
| `psum_cv_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8697` | `#define psum_cv_x (S->psum_cv_x)` |  |
| `algo_alg_x` | macro | `experiment/gen96/type_p_alpha_dsp.c:8698` | `#define algo_alg_x (S->algo_alg_x)` |  |
| `type_p_alpha_render_bus0` | macro | `experiment/gen96/type_p_alpha_dsp.c:8767` | `#define type_p_alpha_render_bus0 (S->type_p_alpha_render_bus0)` |  |
| `type_p_alpha_render_bus1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8768` | `#define type_p_alpha_render_bus1 (S->type_p_alpha_render_bus1)` |  |
| `type_p_alpha_tap0` | macro | `experiment/gen96/type_p_alpha_dsp.c:8769` | `#define type_p_alpha_tap0 (S->type_p_alpha_tap0)` |  |
| `type_p_alpha_tap1` | macro | `experiment/gen96/type_p_alpha_dsp.c:8770` | `#define type_p_alpha_tap1 (S->type_p_alpha_tap1)` |  |
| `voice_rel` | macro | `experiment/gen96/type_p_alpha_dsp.c:8787` | `#define voice_rel (S->voice_rel)` |  |
| `voice_gate` | macro | `experiment/gen96/type_p_alpha_dsp.c:8788` | `#define voice_gate (S->voice_gate)` |  |
| `voice_note` | macro | `experiment/gen96/type_p_alpha_dsp.c:8789` | `#define voice_note (S->voice_note)` |  |
| `voice_trig` | macro | `experiment/gen96/type_p_alpha_dsp.c:8790` | `#define voice_trig (S->voice_trig)` |  |
| `voice_part` | macro | `experiment/gen96/type_p_alpha_dsp.c:8791` | `#define voice_part (S->voice_part)` |  |
| `voice_pending` | macro | `experiment/gen96/type_p_alpha_dsp.c:8792` | `#define voice_pending (S->voice_pending)` |  |
| `voice_pending_note` | macro | `experiment/gen96/type_p_alpha_dsp.c:8793` | `#define voice_pending_note (S->voice_pending_note)` |  |
| `voice_pending_part` | macro | `experiment/gen96/type_p_alpha_dsp.c:8794` | `#define voice_pending_part (S->voice_pending_part)` |  |
| `voice_hard_trig` | macro | `experiment/gen96/type_p_alpha_dsp.c:8795` | `#define voice_hard_trig (S->voice_hard_trig)` |  |
| `mono_held` | macro | `experiment/gen96/type_p_alpha_dsp.c:8796` | `#define mono_held (S->mono_held)` |  |
| `part_mono_voice` | macro | `experiment/gen96/type_p_alpha_dsp.c:8797` | `#define part_mono_voice (S->part_mono_voice)` |  |
| `part_mono_count` | macro | `experiment/gen96/type_p_alpha_dsp.c:8798` | `#define part_mono_count (S->part_mono_count)` |  |
| `pan_env_stage` | macro | `experiment/gen96/type_p_alpha_dsp.c:8799` | `#define pan_env_stage (S->pan_env_stage)` |  |
| `pan_env_trig` | macro | `experiment/gen96/type_p_alpha_dsp.c:8800` | `#define pan_env_trig (S->pan_env_trig)` |  |
| `P1_STATE_PTR` | macro | `experiment/gen96/type_p_alpha_dsp.c:8803` | `#define P1_STATE_PTR` |  |
| `type_p_alpha_state` | global | `experiment/gen96/type_p_alpha_dsp.c:8805` | `static P1_STATE_PTR type_p_alpha_state` |  |
| `P1_PE_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:11104` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `experiment/gen96/type_p_alpha_dsp.c:11105` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:11106` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:11107` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:11108` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `experiment/gen96/type_p_alpha_dsp.c:11109` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `experiment/gen96/type_p_alpha_dsp.c:11110` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `experiment/gen96/type_p_alpha_dsp.c:11111` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `experiment/gen96/type_p_alpha_dsp.c:11112` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `experiment/gen96/type_p_alpha_dsp.c:11113` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `experiment/gen96/type_p_alpha_dsp.c:11114` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `experiment/gen96/type_p_alpha_dsp.c:11115` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:11430` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `experiment/gen96/type_p_alpha_dsp.c:11431` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `experiment/gen96/type_p_alpha_dsp.c:11432` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:11433` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:11434` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:11435` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:11436` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `experiment/gen96/type_p_alpha_dsp.c:11437` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:11438` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:11439` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `experiment/gen96/type_p_alpha_dsp.c:11440` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `experiment/gen96/type_p_alpha_dsp.c:11441` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:12664` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `experiment/gen96/type_p_alpha_dsp.c:12665` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:12666` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:12667` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:12668` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `experiment/gen96/type_p_alpha_dsp.c:12669` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `experiment/gen96/type_p_alpha_dsp.c:12670` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `experiment/gen96/type_p_alpha_dsp.c:12671` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `experiment/gen96/type_p_alpha_dsp.c:12672` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `experiment/gen96/type_p_alpha_dsp.c:12673` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `experiment/gen96/type_p_alpha_dsp.c:12674` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `experiment/gen96/type_p_alpha_dsp.c:12675` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:12990` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `experiment/gen96/type_p_alpha_dsp.c:12991` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `experiment/gen96/type_p_alpha_dsp.c:12992` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:12993` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:12994` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:12995` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:12996` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `experiment/gen96/type_p_alpha_dsp.c:12997` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:12998` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:12999` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `experiment/gen96/type_p_alpha_dsp.c:13000` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `experiment/gen96/type_p_alpha_dsp.c:13001` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:14224` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `experiment/gen96/type_p_alpha_dsp.c:14225` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:14226` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:14227` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:14228` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `experiment/gen96/type_p_alpha_dsp.c:14229` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `experiment/gen96/type_p_alpha_dsp.c:14230` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `experiment/gen96/type_p_alpha_dsp.c:14231` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `experiment/gen96/type_p_alpha_dsp.c:14232` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `experiment/gen96/type_p_alpha_dsp.c:14233` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `experiment/gen96/type_p_alpha_dsp.c:14234` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `experiment/gen96/type_p_alpha_dsp.c:14235` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:14550` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `experiment/gen96/type_p_alpha_dsp.c:14551` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `experiment/gen96/type_p_alpha_dsp.c:14552` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:14553` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:14554` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:14555` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:14556` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `experiment/gen96/type_p_alpha_dsp.c:14557` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:14558` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:14559` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `experiment/gen96/type_p_alpha_dsp.c:14560` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `experiment/gen96/type_p_alpha_dsp.c:14561` | `#define P1_PL_HOLD 10u` |  |
| `P1_PE_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:15784` | `#define P1_PE_WORDS 70u` | Per-part signed phase envelope. The pool is one per operator, indexed by the part; the first active voice advances it once per control block. A trigger on any voice of the part restarts the attack. The levels are absolute percent of the breakpoint field. Modes: 0 releases after l3, 1 holds l3, 2 loops l2/l3 at r2/r3, 3 loops l2/l3 at r3/r3, 4 loops l3->l2->l1->l2->l3 at r3/r2/r2/r3, and 5/6/7 are the same three loops with the release after the current stage finishes. On the part's last gate off the through modes keep the current stage running, then fade to the release level at the release rate, so there is no jump. A stage whose target equals its starting level holds for four one-pole time constants, so equal levels make a rate-controlled flat stage. |
| `P1_PE_STAGE` | macro | `experiment/gen96/type_p_alpha_dsp.c:15785` | `#define P1_PE_STAGE 0u` |  |
| `P1_PE_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:15786` | `#define P1_PE_LEVEL 1u` |  |
| `P1_PE_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:15787` | `#define P1_PE_LASTB 2u` |  |
| `P1_PE_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:15788` | `#define P1_PE_SEEDED 3u` |  |
| `P1_PE_HADGATE` | macro | `experiment/gen96/type_p_alpha_dsp.c:15789` | `#define P1_PE_HADGATE 4u` |  |
| `P1_PE_PROGRESS` | macro | `experiment/gen96/type_p_alpha_dsp.c:15790` | `#define P1_PE_PROGRESS 5u` |  |
| `P1_PE_FLAT` | macro | `experiment/gen96/type_p_alpha_dsp.c:15791` | `#define P1_PE_FLAT 6u` |  |
| `P1_PE_PENDING` | macro | `experiment/gen96/type_p_alpha_dsp.c:15792` | `#define P1_PE_PENDING 7u` |  |
| `P1_PE_FADE` | macro | `experiment/gen96/type_p_alpha_dsp.c:15793` | `#define P1_PE_FADE 8u` |  |
| `P1_PE_RELPROG` | macro | `experiment/gen96/type_p_alpha_dsp.c:15794` | `#define P1_PE_RELPROG 9u` |  |
| `P1_PE_OUT` | macro | `experiment/gen96/type_p_alpha_dsp.c:15795` | `#define P1_PE_OUT 10u` |  |
| `P1_PL_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:16110` | `#define P1_PL_WORDS 64u` | Per-part phase LFO. The pool is one per operator, indexed by the part. The first active voice on a part advances it once per control block and every voice reads the held value. The LFO free-runs, so a note does not reset its phase. The output is percent of the breakpoint field. |
| `P1_PL_PHASE` | macro | `experiment/gen96/type_p_alpha_dsp.c:16111` | `#define P1_PL_PHASE 0u` |  |
| `P1_PL_BASE` | macro | `experiment/gen96/type_p_alpha_dsp.c:16112` | `#define P1_PL_BASE 1u` |  |
| `P1_PL_RATE_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:16113` | `#define P1_PL_RATE_LEVEL 2u` |  |
| `P1_PL_DEPTH_LEVEL` | macro | `experiment/gen96/type_p_alpha_dsp.c:16114` | `#define P1_PL_DEPTH_LEVEL 3u` |  |
| `P1_PL_RATE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:16115` | `#define P1_PL_RATE_STEP 4u` |  |
| `P1_PL_DEPTH_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:16116` | `#define P1_PL_DEPTH_STEP 5u` |  |
| `P1_PL_VALUE` | macro | `experiment/gen96/type_p_alpha_dsp.c:16117` | `#define P1_PL_VALUE 6u` |  |
| `P1_PL_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:16118` | `#define P1_PL_LASTB 7u` |  |
| `P1_PL_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:16119` | `#define P1_PL_SEEDED 8u` |  |
| `P1_PL_RAND` | macro | `experiment/gen96/type_p_alpha_dsp.c:16120` | `#define P1_PL_RAND 9u` |  |
| `P1_PL_HOLD` | macro | `experiment/gen96/type_p_alpha_dsp.c:16121` | `#define P1_PL_HOLD 10u` |  |
| `P1_PM_NX` | macro | `experiment/gen96/type_p_alpha_dsp.c:18148` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18149` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18150` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `experiment/gen96/type_p_alpha_dsp.c:18151` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `experiment/gen96/type_p_alpha_dsp.c:18152` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18153` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `experiment/gen96/type_p_alpha_dsp.c:18154` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `experiment/gen96/type_p_alpha_dsp.c:18155` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:18156` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `experiment/gen96/type_p_alpha_dsp.c:18157` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:18158` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18159` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `experiment/gen96/type_p_alpha_dsp.c:18160` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:18161` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:18162` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:18163` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `experiment/gen96/type_p_alpha_dsp.c:18164` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `experiment/gen96/type_p_alpha_dsp.c:18165` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `experiment/gen96/type_p_alpha_dsp.c:18166` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `experiment/gen96/type_p_alpha_dsp.c:18167` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18168` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18169` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `experiment/gen96/type_p_alpha_dsp.c:18170` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `experiment/gen96/type_p_alpha_dsp.c:18176` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18178` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18180` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18181` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18182` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18184` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18185` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18186` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18188` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18189` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18190` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18192` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18193` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18194` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18196` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18197` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18198` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18200` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18201` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18202` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18204` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18205` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18206` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18208` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18209` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18210` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18212` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18213` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18214` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18216` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18217` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18218` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18220` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18221` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18222` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:18224` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18225` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:18226` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:18229` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:18230` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:18232` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen96/type_p_alpha_dsp.c:18235` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen96/type_p_alpha_dsp.c:18237` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18244` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `experiment/gen96/type_p_alpha_dsp.c:18253` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `experiment/gen96/type_p_alpha_dsp.c:18254` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `experiment/gen96/type_p_alpha_dsp.c:18262` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `experiment/gen96/type_p_alpha_dsp.c:18350` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `experiment/gen96/type_p_alpha_dsp.c:18381` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `experiment/gen96/type_p_alpha_dsp.c:18397` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `experiment/gen96/type_p_alpha_dsp.c:18403` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `experiment/gen96/type_p_alpha_dsp.c:18416` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18428` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18442` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18456` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `experiment/gen96/type_p_alpha_dsp.c:18994` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18995` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `experiment/gen96/type_p_alpha_dsp.c:18996` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `experiment/gen96/type_p_alpha_dsp.c:18997` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `experiment/gen96/type_p_alpha_dsp.c:18998` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `experiment/gen96/type_p_alpha_dsp.c:18999` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `experiment/gen96/type_p_alpha_dsp.c:19000` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `experiment/gen96/type_p_alpha_dsp.c:19001` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:19002` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `experiment/gen96/type_p_alpha_dsp.c:19003` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:19004` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19005` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `experiment/gen96/type_p_alpha_dsp.c:19006` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:19007` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:19008` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:19009` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `experiment/gen96/type_p_alpha_dsp.c:19010` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `experiment/gen96/type_p_alpha_dsp.c:19011` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `experiment/gen96/type_p_alpha_dsp.c:19012` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `experiment/gen96/type_p_alpha_dsp.c:19013` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19014` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19015` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `experiment/gen96/type_p_alpha_dsp.c:19016` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `experiment/gen96/type_p_alpha_dsp.c:19022` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19024` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19026` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19027` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19028` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19030` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19031` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19032` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19034` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19035` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19036` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19038` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19039` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19040` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19042` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19043` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19044` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19046` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19047` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19048` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19050` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19051` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19052` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19054` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19055` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19056` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19058` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19059` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19060` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19062` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19063` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19064` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19066` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19067` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19068` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19070` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19071` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19072` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:19075` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:19076` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:19078` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen96/type_p_alpha_dsp.c:19081` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen96/type_p_alpha_dsp.c:19083` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19090` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `experiment/gen96/type_p_alpha_dsp.c:19099` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `experiment/gen96/type_p_alpha_dsp.c:19100` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `experiment/gen96/type_p_alpha_dsp.c:19108` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `experiment/gen96/type_p_alpha_dsp.c:19196` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `experiment/gen96/type_p_alpha_dsp.c:19227` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `experiment/gen96/type_p_alpha_dsp.c:19243` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `experiment/gen96/type_p_alpha_dsp.c:19249` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `experiment/gen96/type_p_alpha_dsp.c:19262` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19274` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19288` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19302` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `experiment/gen96/type_p_alpha_dsp.c:19840` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19841` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19842` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `experiment/gen96/type_p_alpha_dsp.c:19843` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `experiment/gen96/type_p_alpha_dsp.c:19844` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19845` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `experiment/gen96/type_p_alpha_dsp.c:19846` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `experiment/gen96/type_p_alpha_dsp.c:19847` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:19848` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `experiment/gen96/type_p_alpha_dsp.c:19849` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:19850` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19851` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `experiment/gen96/type_p_alpha_dsp.c:19852` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:19853` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:19854` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:19855` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `experiment/gen96/type_p_alpha_dsp.c:19856` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `experiment/gen96/type_p_alpha_dsp.c:19857` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `experiment/gen96/type_p_alpha_dsp.c:19858` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `experiment/gen96/type_p_alpha_dsp.c:19859` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19860` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19861` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `experiment/gen96/type_p_alpha_dsp.c:19862` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `experiment/gen96/type_p_alpha_dsp.c:19868` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19870` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19872` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19873` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19874` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19876` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19877` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19878` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19880` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19881` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19882` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19884` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19885` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19886` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19888` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19889` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19890` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19892` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19893` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19894` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19896` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19897` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19898` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19900` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19901` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19902` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19904` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19905` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19906` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19908` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19909` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19910` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19912` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19913` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19914` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:19916` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:19917` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:19918` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:19921` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:19922` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:19924` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen96/type_p_alpha_dsp.c:19927` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen96/type_p_alpha_dsp.c:19929` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:19936` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `experiment/gen96/type_p_alpha_dsp.c:19945` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `experiment/gen96/type_p_alpha_dsp.c:19946` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `experiment/gen96/type_p_alpha_dsp.c:19954` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `experiment/gen96/type_p_alpha_dsp.c:20042` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `experiment/gen96/type_p_alpha_dsp.c:20073` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `experiment/gen96/type_p_alpha_dsp.c:20089` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `experiment/gen96/type_p_alpha_dsp.c:20095` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `experiment/gen96/type_p_alpha_dsp.c:20108` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20120` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20134` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20148` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `P1_PM_NX` | macro | `experiment/gen96/type_p_alpha_dsp.c:20686` | `#define P1_PM_NX 0u /* 33 x uint32: natural input boundaries 0..4096 */` | The pool starts at 2,560 words per part. The optional direct-read table is appended per part, so P1_PM_WORDS is defined after the table mode below. |
| `P1_PM_NSLOPE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20687` | `#define P1_PM_NSLOPE 33u /* 32 x uint32: natural slopes, Q16 */` | #define P1_PM_NX 0u          /* 33 x uint32: natural input boundaries 0..4096 |
| `P1_PM_NFLIP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20688` | `#define P1_PM_NFLIP 65u /* 32 x uint32: natural segment orientation */` | #define P1_PM_NSLOPE 33u     /* 32 x uint32: natural slopes, Q16 |
| `P1_PM_ORDER` | macro | `experiment/gen96/type_p_alpha_dsp.c:20689` | `#define P1_PM_ORDER 97u /* 32 x uint32: one-based y-span order */` | #define P1_PM_NFLIP 65u      /* 32 x uint32: natural segment orientation |
| `P1_PM_PY0` | macro | `experiment/gen96/type_p_alpha_dsp.c:20690` | `#define P1_PM_PY0 129u /* 32 x uint32: composed y at the input boundary */` | #define P1_PM_ORDER 97u      /* 32 x uint32: one-based y-span order |
| `P1_PM_PSLOPE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20691` | `#define P1_PM_PSLOPE 161u /* 32 x uint32: composed slope, Q16 */` | #define P1_PM_PY0 129u       /* 32 x uint32: composed y at the input boundary |
| `P1_PM_SEG` | macro | `experiment/gen96/type_p_alpha_dsp.c:20692` | `#define P1_PM_SEG 193u /* 1024 x uint32: 4 packed segment indices per word */` | #define P1_PM_PSLOPE 161u    /* 32 x uint32: composed slope, Q16 |
| `P1_PM_F` | macro | `experiment/gen96/type_p_alpha_dsp.c:20693` | `#define P1_PM_F 1217u /* 1024 x uint32: F in 10-bit units (0..1024) */` | #define P1_PM_SEG 193u       /* 1024 x uint32: 4 packed segment indices per word |
| `P1_PM_LASTB` | macro | `experiment/gen96/type_p_alpha_dsp.c:20694` | `#define P1_PM_LASTB 2241u` | #define P1_PM_F 1217u        /* 1024 x uint32: F in 10-bit units (0..1024) |
| `P1_PM_SEED` | macro | `experiment/gen96/type_p_alpha_dsp.c:20695` | `#define P1_PM_SEED 2242u` |  |
| `P1_PM_SEEDED` | macro | `experiment/gen96/type_p_alpha_dsp.c:20696` | `#define P1_PM_SEEDED 2243u` |  |
| `P1_PM_BP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20697` | `#define P1_PM_BP 2244u` |  |
| `P1_PM_LASTSEGS` | macro | `experiment/gen96/type_p_alpha_dsp.c:20698` | `#define P1_PM_LASTSEGS 2245u` |  |
| `P1_PM_DACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:20699` | `#define P1_PM_DACC 2246u` |  |
| `P1_PM_FACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:20700` | `#define P1_PM_FACC 2247u` |  |
| `P1_PM_RACC` | macro | `experiment/gen96/type_p_alpha_dsp.c:20701` | `#define P1_PM_RACC 2248u` |  |
| `P1_PM_NY` | macro | `experiment/gen96/type_p_alpha_dsp.c:20702` | `#define P1_PM_NY 2249u /* 33 x uint32: snapped y boundaries 0..4096 */` |  |
| `P1_PM_MASK` | macro | `experiment/gen96/type_p_alpha_dsp.c:20703` | `#define P1_PM_MASK 2282u /* 128 x uint32: 4096 protected-point bits */` | #define P1_PM_NY 2249u       /* 33 x uint32: snapped y boundaries 0..4096 |
| `P1_PM_MASKID` | macro | `experiment/gen96/type_p_alpha_dsp.c:20704` | `#define P1_PM_MASKID 2410u` | #define P1_PM_MASK 2282u     /* 128 x uint32: 4096 protected-point bits |
| `P1_PM_LOCK` | macro | `experiment/gen96/type_p_alpha_dsp.c:20705` | `#define P1_PM_LOCK 2411u /* bit j = y span j is locked */` |  |
| `P1_PM_ACTIVE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20706` | `#define P1_PM_ACTIVE 2412u` | #define P1_PM_LOCK 2411u     /* bit j = y span j is locked |
| `P1_PM_LASTWAVE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20707` | `#define P1_PM_LASTWAVE 2413u` |  |
| `P1_PM_LASTON` | macro | `experiment/gen96/type_p_alpha_dsp.c:20708` | `#define P1_PM_LASTON 2414u` |  |
| `P1_PHASE_READ` | macro | `experiment/gen96/type_p_alpha_dsp.c:20714` | `#define P1_PHASE_READ 0` |  |
| `P1_PM_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20716` | `#define P1_PM_TABLE 2560u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20718` | `#define P1_PM_TABLE_N 4096u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20719` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20720` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20722` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20723` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20724` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20726` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20727` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20728` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20730` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20731` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20732` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20734` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20735` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20736` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20738` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20739` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20740` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20742` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20743` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20744` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20746` | `#define P1_PM_TABLE_N 256u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20747` | `#define P1_PM_TABLE_STEP 16u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20748` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20750` | `#define P1_PM_TABLE_N 512u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20751` | `#define P1_PM_TABLE_STEP 8u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20752` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20754` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20755` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20756` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20758` | `#define P1_PM_TABLE_N 1024u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20759` | `#define P1_PM_TABLE_STEP 4u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20760` | `#define P1_PM_TABLE_EXTRA 1u` |  |
| `P1_PM_TABLE_N` | macro | `experiment/gen96/type_p_alpha_dsp.c:20762` | `#define P1_PM_TABLE_N 0u` |  |
| `P1_PM_TABLE_STEP` | macro | `experiment/gen96/type_p_alpha_dsp.c:20763` | `#define P1_PM_TABLE_STEP 1u` |  |
| `P1_PM_TABLE_EXTRA` | macro | `experiment/gen96/type_p_alpha_dsp.c:20764` | `#define P1_PM_TABLE_EXTRA 0u` |  |
| `P1_PM_TABLE_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:20767` | `#define P1_PM_TABLE_WORDS (((P1_PM_TABLE_N + P1_PM_TABLE_EXTRA) + 1u) / 2u)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:20768` | `#define P1_PM_WORDS (P1_PM_TABLE + P1_PM_TABLE_WORDS)` |  |
| `P1_PM_WORDS` | macro | `experiment/gen96/type_p_alpha_dsp.c:20770` | `#define P1_PM_WORDS 2560u` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen96/type_p_alpha_dsp.c:20773` | `#define P1_PM_TABLE_Q 1` |  |
| `P1_PM_TABLE_Q` | macro | `experiment/gen96/type_p_alpha_dsp.c:20775` | `#define P1_PM_TABLE_Q 0` |  |
| `P1_PM_SAMPLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20782` | `#define P1_PM_SAMPLE(wave, bank, part, q, ab) \ (((wave) >= 14u) \ ? (int32_t)((const int16_t *)(bank))[ \ ((ab) ? P1...` |  |
| `P1_PM_SET` | macro | `experiment/gen96/type_p_alpha_dsp.c:20791` | `#define P1_PM_SET(m, i) ((m)[(i) >> 5] \|= 1u << ((i) & 31u))` |  |
| `P1_PM_GET` | macro | `experiment/gen96/type_p_alpha_dsp.c:20792` | `#define P1_PM_GET(m, i) (((m)[(i) >> 5] >> ((i) & 31u)) & 1u)` |  |
| `P1_PM_MASK_BUILD` | macro | `experiment/gen96/type_p_alpha_dsp.c:20800` | `#define P1_PM_MASK_BUILD(dst, wave, bank, part, ab) do { \ for (uint32_t z = 0u; z < 128u; z++) (dst)[z] = 0u; \ int3...` |  |
| `P1_PHASE_MAP_LAYOUT` | macro | `experiment/gen96/type_p_alpha_dsp.c:20888` | `#define P1_PHASE_MAP_LAYOUT(pm, m) do { \ uint32_t pos = 0u; \ for (uint32_t k = 0u; k < (m); k++) { \ uint32_t j = (...` |  |
| `P1_PHASE_MAP_F` | macro | `experiment/gen96/type_p_alpha_dsp.c:20919` | `#define P1_PHASE_MAP_F(pm, xb) do { \ uint32_t xb12 = (uint32_t)(((xb) * 4096u + 500u) / 1000u); \ if (xb12 < 1u) xb1...` |  |
| `P1_PHASE_MAP_NEXT` | macro | `experiment/gen96/type_p_alpha_dsp.c:20935` | `#define P1_PHASE_MAP_NEXT(pm) \ ((pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] << 13, \ (pm)[P1_PM_SEED] ^= (pm)[P1_PM_SEED] >...` |  |
| `P1_PHASE_MAP_Y` | macro | `experiment/gen96/type_p_alpha_dsp.c:20941` | `#define P1_PHASE_MAP_Y(pm, x, m, y) do { \ uint32_t yx = (x); \ uint32_t yq = (pm)[P1_PM_F + (yx >> 2)] << 2; \ if (y...` |  |
| `P1_PHASE_MAP_YQ` | macro | `experiment/gen96/type_p_alpha_dsp.c:20954` | `#define P1_PHASE_MAP_YQ(pm, q, m, y) do { \ uint32_t yq = (q); \ if (yq > 4095u) yq = 4095u; \ uint32_t ysh = (yq & 3...` | The post-F segment map y(q). It does not depend on the F breakpoint. |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20966` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20980` | `#define P1_PHASE_TABLE(pm, m) do { \ uint16_t *pt = (uint16_t *)(void *)((pm) + P1_PM_TABLE); \ for (uint32_t ti = 0u...` |  |
| `P1_PHASE_TABLE` | macro | `experiment/gen96/type_p_alpha_dsp.c:20994` | `#define P1_PHASE_TABLE(pm, m) do { } while (0)` |  |
| `p1_wave_harmonics` | global | `experiment/gen96/wave_harmonics.h:10` | `static const uint8_t p1_wave_harmonics[14][16] = { { 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, { 99, 0, 20, 0...` |  |
| `p1_wave` | global | `experiment/gen96/wavetable.h:15` | `static const int16_t p1_wave[47104] = { 0, 201, 402, 603, 804, 1005, 1206, 1407, 1608, 1809, 2009, 2210, 2411, 2611, ...` |  |
| `p1_wave_base` | global | `experiment/gen96/wavetable.h:2962` | `static const uint8_t p1_wave_base[14] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 19, 28, 37, }` |  |
| `kTargetCount` | global | `experiment/generated/MacroTargets.h:14` | `inline constexpr int kTargetCount = 58` |  |
| `kTargets` | global | `experiment/generated/MacroTargets.h:15` | `inline constexpr std::array<TargetInfo, kTargetCount> kTargets = {{ {"part 1 filter cutoff", "part params"}, {"part 2...` |  |
| `kSectionCount` | global | `experiment/generated/MacroTargets.h:76` | `inline constexpr int kSectionCount = 8` |  |
| `kSections` | global | `experiment/generated/MacroTargets.h:77` | `inline constexpr std::array<const char*, kSectionCount> kSections = {{ "part params", "env rates", "op lfo rates", "o...` |  |
| `kTargetMemberPool` | global | `experiment/generated/MacroTargets.h:94` | `inline constexpr std::array<TargetMember, 810> kTargetMemberPool = {{ {830, 0, 0}, {1975, 0, 0}, {831, 0, 0}, {1976, ...` |  |
| `kTargetMemberOffsets` | global | `experiment/generated/MacroTargets.h:907` | `inline constexpr std::array<uint16_t, 59> kTargetMemberOffsets = {{ 0, 1, 2, 3, 4, 5, 6, 7, 8, 27, 46, 47, 48, 49, 50...` |  |
| `kTargetRole` | global | `experiment/generated/MacroTargets.h:911` | `inline constexpr std::array<uint8_t, kTargetCount> kTargetRole = {{ 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0...` |  |
| `kTargetPart` | global | `experiment/generated/MacroTargets.h:915` | `inline constexpr std::array<uint8_t, kTargetCount> kTargetPart = {{ 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0...` |  |
| `kTargetLog` | global | `experiment/generated/MacroTargets.h:919` | `inline constexpr std::array<bool, kTargetCount> kTargetLog = {{ false, false, false, false, false, false, false, fals...` |  |
| `kEnvRateMembers` | global | `experiment/generated/MacroTargets.h:923` | `inline constexpr std::array<int32_t, 104> kEnvRateMembers = {{ 134, 135, 136, 138, 140, 149, 150, 151, 155, 186, 187,...` |  |
| `kLfoRateMembers` | global | `experiment/generated/MacroTargets.h:933` | `inline constexpr std::array<int32_t, 16> kLfoRateMembers = {{ 142, 195, 343, 396, 544, 597, 745, 798, 1287, 1340, 148...` |  |
| `kLfoDepthMembers` | global | `experiment/generated/MacroTargets.h:943` | `inline constexpr std::array<int32_t, 16> kLfoDepthMembers = {{ 143, 196, 344, 397, 545, 598, 746, 799, 1288, 1341, 14...` |  |
| `kCarrierMasks` | global | `experiment/generated/MacroTargets.h:953` | `inline constexpr std::array<std::array<uint8_t, 4>, 12> kCarrierMasks = {{ {{0, 0, 0, 1}}, {{0, 0, 0, 1}}, {{0, 0, 0,...` |  |
| `kP1ParamSpecs` | global | `experiment/generated/Params.h:21` | `inline constexpr std::array<P1ParamSpec, 2355> kP1ParamSpecs = {{ {0, "op1_ratio.p0", "op1 ratio p1", "", "ratio", 32...` |  |
| `kP1ParamCount` | global | `experiment/generated/Params.h:2378` | `inline constexpr int kP1ParamCount = 2355` |  |
| `kP1BaseParamCount` | global | `experiment/generated/Params.h:2379` | `inline constexpr int kP1BaseParamCount = 2355` |  |
| `kP1PartParamCount` | global | `experiment/generated/Params.h:2380` | `inline constexpr int kP1PartParamCount = 1145` |  |
| `kP1PartCount` | global | `experiment/generated/Params.h:2381` | `inline constexpr int kP1PartCount = 2` |  |
| `kP1PartCutoffIndex` | global | `experiment/generated/Params.h:2382` | `inline constexpr int kP1PartCutoffIndex = 830` |  |
| `kP1RoutingCount` | global | `experiment/generated/Params.h:2383` | `inline constexpr int kP1RoutingCount = 10` |  |
| `kP1RoutingBase` | global | `experiment/generated/Params.h:2384` | `inline constexpr int kP1RoutingBase = 2345` |  |
| `kP1MacroParamCount` | global | `experiment/generated/Params.h:2386` | `inline constexpr int kP1MacroParamCount = 54` |  |
| `kP1MacroParamIDs` | global | `experiment/generated/Params.h:2387` | `inline constexpr const char* kP1MacroParamIDs[] = { "macro1", "macro2", "macro3", "macro4", "macro5", "macro6", "macr...` |  |
| `kP1RatioDetents` | global | `experiment/generated/Params.h:2444` | `inline constexpr std::array<int32_t, 88> kP1RatioDetents = { 32768, 46341, 51472, 56756, 65536, 92682, 98304, 102944,...` |  |
| `P1_MACRO_TARGET_COUNT` | macro | `experiment/generated/macro_target_ids.h:3` | `#define P1_MACRO_TARGET_COUNT 58` |  |
| `P1_MACRO_TARGET_P1_OP_LEVELS` | macro | `experiment/generated/macro_target_ids.h:4` | `#define P1_MACRO_TARGET_P1_OP_LEVELS 35` |  |
| `P1_MACRO_TARGET_P2_OP_LEVELS` | macro | `experiment/generated/macro_target_ids.h:5` | `#define P1_MACRO_TARGET_P2_OP_LEVELS 36` |  |
| `P1_MACRO_TARGET_P1_OP_FEEDBACKS` | macro | `experiment/generated/macro_target_ids.h:6` | `#define P1_MACRO_TARGET_P1_OP_FEEDBACKS 41` |  |
| `P1_MACRO_TARGET_P2_OP_FEEDBACKS` | macro | `experiment/generated/macro_target_ids.h:7` | `#define P1_MACRO_TARGET_P2_OP_FEEDBACKS 42` |  |
| `P1_MACRO_TARGET_P1_OP_MORPHS` | macro | `experiment/generated/macro_target_ids.h:8` | `#define P1_MACRO_TARGET_P1_OP_MORPHS 47` |  |
| `P1_MACRO_TARGET_P2_OP_MORPHS` | macro | `experiment/generated/macro_target_ids.h:9` | `#define P1_MACRO_TARGET_P2_OP_MORPHS 48` |  |
| `P1_MACRO_TARGET_P1_OP_ENV_RATES` | macro | `experiment/generated/macro_target_ids.h:10` | `#define P1_MACRO_TARGET_P1_OP_ENV_RATES 17` |  |
| `P1_MACRO_TARGET_P2_OP_ENV_RATES` | macro | `experiment/generated/macro_target_ids.h:11` | `#define P1_MACRO_TARGET_P2_OP_ENV_RATES 18` |  |
| `P1_MACRO_TARGET_P1_OP_LFO_RATES` | macro | `experiment/generated/macro_target_ids.h:12` | `#define P1_MACRO_TARGET_P1_OP_LFO_RATES 23` |  |
| `P1_MACRO_TARGET_P2_OP_LFO_RATES` | macro | `experiment/generated/macro_target_ids.h:13` | `#define P1_MACRO_TARGET_P2_OP_LFO_RATES 24` |  |
| `P1_MACRO_TARGET_P1_OP_LFO_DEPTHS` | macro | `experiment/generated/macro_target_ids.h:14` | `#define P1_MACRO_TARGET_P1_OP_LFO_DEPTHS 29` |  |
| `P1_MACRO_TARGET_P2_OP_LFO_DEPTHS` | macro | `experiment/generated/macro_target_ids.h:15` | `#define P1_MACRO_TARGET_P2_OP_LFO_DEPTHS 30` |  |
| `P1_MACRO_TARGET_P1_CARRIER_LEVELS` | macro | `experiment/generated/macro_target_ids.h:16` | `#define P1_MACRO_TARGET_P1_CARRIER_LEVELS 37` |  |
| `P1_MACRO_TARGET_P2_CARRIER_LEVELS` | macro | `experiment/generated/macro_target_ids.h:17` | `#define P1_MACRO_TARGET_P2_CARRIER_LEVELS 38` |  |
| `P1_MACRO_TARGET_P1_MODULATOR_LEVELS` | macro | `experiment/generated/macro_target_ids.h:18` | `#define P1_MACRO_TARGET_P1_MODULATOR_LEVELS 39` |  |
| `P1_MACRO_TARGET_P2_MODULATOR_LEVELS` | macro | `experiment/generated/macro_target_ids.h:19` | `#define P1_MACRO_TARGET_P2_MODULATOR_LEVELS 40` |  |
| `P1_MACRO_TARGET_P1_CARRIER_FEEDBACKS` | macro | `experiment/generated/macro_target_ids.h:20` | `#define P1_MACRO_TARGET_P1_CARRIER_FEEDBACKS 43` |  |
| `P1_MACRO_TARGET_P2_CARRIER_FEEDBACKS` | macro | `experiment/generated/macro_target_ids.h:21` | `#define P1_MACRO_TARGET_P2_CARRIER_FEEDBACKS 44` |  |
| `P1_MACRO_TARGET_P1_MODULATOR_FEEDBACKS` | macro | `experiment/generated/macro_target_ids.h:22` | `#define P1_MACRO_TARGET_P1_MODULATOR_FEEDBACKS 45` |  |
| `P1_MACRO_TARGET_P2_MODULATOR_FEEDBACKS` | macro | `experiment/generated/macro_target_ids.h:23` | `#define P1_MACRO_TARGET_P2_MODULATOR_FEEDBACKS 46` |  |
| `P1_MACRO_TARGET_P1_CARRIER_MORPHS` | macro | `experiment/generated/macro_target_ids.h:24` | `#define P1_MACRO_TARGET_P1_CARRIER_MORPHS 49` |  |
| `P1_MACRO_TARGET_P2_CARRIER_MORPHS` | macro | `experiment/generated/macro_target_ids.h:25` | `#define P1_MACRO_TARGET_P2_CARRIER_MORPHS 50` |  |
| `P1_MACRO_TARGET_P1_MODULATOR_MORPHS` | macro | `experiment/generated/macro_target_ids.h:26` | `#define P1_MACRO_TARGET_P1_MODULATOR_MORPHS 51` |  |
| `P1_MACRO_TARGET_P2_MODULATOR_MORPHS` | macro | `experiment/generated/macro_target_ids.h:27` | `#define P1_MACRO_TARGET_P2_MODULATOR_MORPHS 52` |  |
| `P1_MACRO_TARGET_P1_CARRIER_ENV_RATES` | macro | `experiment/generated/macro_target_ids.h:28` | `#define P1_MACRO_TARGET_P1_CARRIER_ENV_RATES 19` |  |
| `P1_MACRO_TARGET_P2_CARRIER_ENV_RATES` | macro | `experiment/generated/macro_target_ids.h:29` | `#define P1_MACRO_TARGET_P2_CARRIER_ENV_RATES 20` |  |
| `P1_MACRO_TARGET_P1_MODULATOR_ENV_RATES` | macro | `experiment/generated/macro_target_ids.h:30` | `#define P1_MACRO_TARGET_P1_MODULATOR_ENV_RATES 21` |  |
| `P1_MACRO_TARGET_P2_MODULATOR_ENV_RATES` | macro | `experiment/generated/macro_target_ids.h:31` | `#define P1_MACRO_TARGET_P2_MODULATOR_ENV_RATES 22` |  |
| `P1_MACRO_TARGET_P1_CARRIER_LFO_RATES` | macro | `experiment/generated/macro_target_ids.h:32` | `#define P1_MACRO_TARGET_P1_CARRIER_LFO_RATES 25` |  |
| `P1_MACRO_TARGET_P2_CARRIER_LFO_RATES` | macro | `experiment/generated/macro_target_ids.h:33` | `#define P1_MACRO_TARGET_P2_CARRIER_LFO_RATES 26` |  |
| `P1_MACRO_TARGET_P1_MODULATOR_LFO_RATES` | macro | `experiment/generated/macro_target_ids.h:34` | `#define P1_MACRO_TARGET_P1_MODULATOR_LFO_RATES 27` |  |
| `P1_MACRO_TARGET_P2_MODULATOR_LFO_RATES` | macro | `experiment/generated/macro_target_ids.h:35` | `#define P1_MACRO_TARGET_P2_MODULATOR_LFO_RATES 28` |  |
| `P1_MACRO_TARGET_P1_CARRIER_LFO_DEPTHS` | macro | `experiment/generated/macro_target_ids.h:36` | `#define P1_MACRO_TARGET_P1_CARRIER_LFO_DEPTHS 31` |  |
| `P1_MACRO_TARGET_P2_CARRIER_LFO_DEPTHS` | macro | `experiment/generated/macro_target_ids.h:37` | `#define P1_MACRO_TARGET_P2_CARRIER_LFO_DEPTHS 32` |  |
| `P1_MACRO_TARGET_P1_MODULATOR_LFO_DEPTHS` | macro | `experiment/generated/macro_target_ids.h:38` | `#define P1_MACRO_TARGET_P1_MODULATOR_LFO_DEPTHS 33` |  |
| `P1_MACRO_TARGET_P2_MODULATOR_LFO_DEPTHS` | macro | `experiment/generated/macro_target_ids.h:39` | `#define P1_MACRO_TARGET_P2_MODULATOR_LFO_DEPTHS 34` |  |
| `P1_BENCH_RATE` | macro | `experiment/hires_bench.cpp:31` | `#define P1_BENCH_RATE 48000` |  |
| `P1_BENCH_FIXED_HZ` | macro | `experiment/hires_bench.cpp:34` | `#define P1_BENCH_FIXED_HZ 10000` |  |
| `P1_BENCH_FUND_HZ` | macro | `experiment/hires_bench.cpp:37` | `#define P1_BENCH_FUND_HZ 10000.0` |  |
| `P1_BENCH_ALIAS_HZ` | macro | `experiment/hires_bench.cpp:40` | `#define P1_BENCH_ALIAS_HZ 18000.0` |  |
| `P1_BENCH_ALIAS2_HZ` | macro | `experiment/hires_bench.cpp:43` | `#define P1_BENCH_ALIAS2_HZ 2000.0` |  |
| `P1_BENCH_FEEDBACK` | macro | `experiment/hires_bench.cpp:46` | `#define P1_BENCH_FEEDBACK 0` |  |
| `P1_BENCH_MOD_LEVEL` | macro | `experiment/hires_bench.cpp:49` | `#define P1_BENCH_MOD_LEVEL 60` |  |
| `P1_BENCH_BLOCK` | macro | `experiment/hires_bench.cpp:52` | `#define P1_BENCH_BLOCK CONTROL_BLOCK` |  |
| `P1_BENCH_PATCH` | macro | `experiment/hires_bench.cpp:58` | `#define P1_BENCH_PATCH 0` |  |
| `P1_BENCH_NOTE` | macro | `experiment/hires_bench.cpp:61` | `#define P1_BENCH_NOTE 60` |  |
| `P1_BENCH_SYNC_HZ` | macro | `experiment/hires_bench.cpp:64` | `#define P1_BENCH_SYNC_HZ 1760` |  |
| `P1_BENCH_NOTE_HZ` | macro | `experiment/hires_bench.cpp:67` | `#define P1_BENCH_NOTE_HZ 261.6255653005986` |  |
| `P1_BENCH_SWEEP_RATE` | macro | `experiment/hires_bench.cpp:70` | `#define P1_BENCH_SWEEP_RATE 50` |  |
| `P1_BENCH_STATIC_HZ` | macro | `experiment/hires_bench.cpp:73` | `#define P1_BENCH_STATIC_HZ 1760` |  |
| `P1_BENCH_GUARD_HZ` | macro | `experiment/hires_bench.cpp:76` | `#define P1_BENCH_GUARD_HZ 30.0` |  |
| `kPi` | global | `experiment/hires_bench.cpp:81` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kFundamentalHz` | global | `experiment/hires_bench.cpp:82` | `[[maybe_unused]] constexpr double kFundamentalHz = P1_BENCH_FUND_HZ` |  |
| `kAliasHz` | global | `experiment/hires_bench.cpp:83` | `[[maybe_unused]] constexpr double kAliasHz = P1_BENCH_ALIAS_HZ` |  |
| `kSecondAliasHz` | global | `experiment/hires_bench.cpp:84` | `[[maybe_unused]] constexpr double kSecondAliasHz = P1_BENCH_ALIAS2_HZ` |  |
| `kNoteHz` | global | `experiment/hires_bench.cpp:85` | `[[maybe_unused]] constexpr double kNoteHz = P1_BENCH_NOTE_HZ` |  |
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
| `p1` | alias | `plugin/juce/PluginEditor.cpp:495` | `using namespace p1` |  |
| `ui` | alias | `plugin/juce/PluginEditor.cpp:496` | `using namespace p1::ui` |  |
| `kCoreRate` | global | `plugin/juce/PluginProcessor.cpp:20` | `constexpr double kCoreRate = 96000.0` |  |
| `kControlBlock` | global | `plugin/juce/PluginProcessor.cpp:21` | `constexpr int kControlBlock = 64` |  |
| `kStateVersion` | global | `plugin/juce/PluginProcessor.cpp:22` | `constexpr int kStateVersion = 21` |  |
| `kUiPageLayout` | global | `plugin/juce/PluginProcessor.cpp:25` | `constexpr int kUiPageLayout = 6` | Layout 6 inserts the phase envs, phase lfos and sync pages after op phase, so the three spectral pages move from 6/7/8 to 9/10/11. |
| `kPhaseMapPageLayout` | global | `plugin/juce/PluginProcessor.cpp:27` | `constexpr int kPhaseMapPageLayout = 4` | Layout 4 inserted op phasemap at 4, which moved the three spectral pages. |
| `kIntToFloat` | global | `plugin/juce/PluginProcessor.cpp:28` | `constexpr float kIntToFloat = 1.0f / 32768.0f` |  |
| `kInsertionStateVersion` | global | `plugin/juce/PluginProcessor.cpp:32` | `constexpr int kInsertionStateVersion = 15` | The state version that inserted the half square and the two algorithms. A later version bump must not shift the stored values again. |
| `kAlgorithmStateVersion` | global | `plugin/juce/PluginProcessor.cpp:35` | `constexpr int kAlgorithmStateVersion = 16` | The state version whose algorithm values are in the 12-algorithm order. A later version bump must not shift them again. |
| `kPitchStateVersion` | global | `plugin/juce/PluginProcessor.cpp:38` | `constexpr int kPitchStateVersion = 20` | The state version that rewrote the pitch inputs from the linear frequency offset to the octave scale. |
| `kDepthStateVersion` | global | `plugin/juce/PluginProcessor.cpp:41` | `constexpr int kDepthStateVersion = 21` | The state version that moved the amplitude/spectral/phase LFO depths to finer destination units. |
| `kUiPageCount` | global | `plugin/juce/PluginProcessor.h:27` | `inline constexpr int kUiPageCount = 12` | The twelve editor tabs: multi, macros, part mod, op envs, op lfos, op phase, op phase envs, op phase lfos, op sync, spectra a, spectra b, spectra mod. |
| `processBlock` | alias | `plugin/juce/PluginProcessor.h:68` | `using juce::AudioProcessor::processBlock` |  |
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
| `kRateMigrationVersion` | global | `plugin/preset/PresetStore.cpp:20` | `constexpr uint8_t kRateMigrationVersion = 24u` | Version 24 converted the Q32 rate values from the old 48 kHz base to 96 kHz. A version 24 record already holds the converted values, so the halving step must stop there rather than at the current preset version. |
| `kPitchMigrationVersion` | global | `plugin/preset/PresetStore.cpp:24` | `constexpr uint8_t kPitchMigrationVersion = 26u` | Version 26 changed the pitch inputs from a linear frequency scale (1 + raw/32768) to an exponential octave scale (2^(raw/32768)). |
| `kDepthMigrationVersion` | global | `plugin/preset/PresetStore.cpp:28` | `constexpr uint8_t kDepthMigrationVersion = 27u` | Version 27 moved the amplitude, spectral and phase LFO depths to finer destination units. |
| `kPhaseParamsPerPart` | global | `plugin/preset/PresetStore.cpp:31` | `constexpr int kPhaseParamsPerPart = 116` | The version 16 phase block: 29 parameters for each of the four operators. |
| `kRingmodParamsPerPart` | global | `plugin/preset/PresetStore.cpp:35` | `constexpr int kRingmodParamsPerPart = 10` | The version 17 ringmod block: three pair on/off, three pair levels and four direct carrier gates. |
| `kKeyFollowParamsPerPart` | global | `plugin/preset/PresetStore.cpp:40` | `constexpr int kKeyFollowParamsPerPart = 3` | The version 18 key-follow block: the breakpoint and the key/velocity on/off switches are part parameters now. They are appended after every earlier part parameter, so old records only gain three default slots at the end. |
| `kV20AppendParamsPerPart` | global | `plugin/preset/PresetStore.cpp:46` | `constexpr std::size_t kV20AppendParamsPerPart = 74` | The version 20 block: four fixed/fixed_hz pairs, five LFO sync/division pairs per operator plus the pitch LFO pair, and three phase-clock sync/division pairs per operator. The block is appended after every earlier part parameter, so a version 19 record only gains default slots at the end. |
| `kV23AppendParamsPerPart` | global | `plugin/preset/PresetStore.cpp:50` | `constexpr std::size_t kV23AppendParamsPerPart = 56` | Version 23 appends the per-operator sync block, the frequency envelope block and the phase random switch after the version 22 rows. A version 22 record is therefore one block shorter. |
| `kV22AppendParamsPerPart` | global | `plugin/preset/PresetStore.cpp:53` | `constexpr std::size_t kV22AppendParamsPerPart = 21` | Version 22 appends one on/off switch for each LFO after the version 20 rows. A version 19 record is therefore both blocks shorter. |
| `kOffsetEnvelopeBlocks` | global | `plugin/preset/PresetStore.cpp:57` | `constexpr int kOffsetEnvelopeBlocks = 5` | The five envelope blocks that gained a slot in version 13: one pitch and one feedback envelope for each operator. |
| `kFilterEnvelopeGrow` | global | `plugin/preset/PresetStore.cpp:64` | `constexpr int kFilterEnvelopeGrow = 2` | The five absolute envelope blocks that changed for version 14: the filter envelope and one spectral envelope for each operator. The spectral blocks grew from seven rates and levels to ten, netting two slots after the separate depth was removed. The filter block grew from eight to ten in the following step and kept its version byte. |
| `kSpecEnvelopeGrow` | global | `plugin/preset/PresetStore.cpp:65` | `constexpr int kSpecEnvelopeGrow = 2` |  |
| `kVersion13SpecDepthToBlock` | global | `plugin/preset/PresetStore.cpp:68` | `constexpr int kVersion13SpecDepthToBlock = 46` | In the version 13 layout the spectral depth sits 46 slots before the r1 of its rate block. Version 14 moved the depth into the block as `on`. |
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
| `failures` | global | `plugin/tests/beta4_engine.cpp:17` | `int failures = 0` |  |
| `failures` | global | `plugin/tests/depth_scale.cpp:20` | `int failures = 0` |  |
| `Section` | alias | `plugin/tests/editor_snapshot.cpp:735` | `using Section = PluginEditor::OperatorSection` |  |
| `kRate` | global | `plugin/tests/engine_bench.cpp:21` | `constexpr int kRate = 96000` |  |
| `kBlock` | global | `plugin/tests/engine_bench.cpp:22` | `constexpr int kBlock = 64` |  |
| `failures` | global | `plugin/tests/engine_parity.cpp:28` | `int failures = 0` |  |
| `kEngineNoteOn` | global | `plugin/tests/engine_render_reference.h:8` | `inline constexpr std::int32_t kEngineNoteOn[512] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0...` |  |
| `kEngineRelease` | global | `plugin/tests/engine_render_reference.h:54` | `inline constexpr std::int32_t kEngineRelease[512] = { -52, -52, -57, -57, -60, -60, -64, -64, -67, -67, -71, -71, -75...` |  |
| `failures` | global | `plugin/tests/envelope_stages.cpp:15` | `int failures = 0` |  |
| `kPi` | global | `plugin/tests/feedback_bipolar.cpp:17` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kSampleRate` | global | `plugin/tests/feedback_bipolar.cpp:18` | `constexpr double kSampleRate = 96000.0` |  |
| `kFundamental` | global | `plugin/tests/feedback_bipolar.cpp:19` | `constexpr double kFundamental = 261.6255653005986` |  |
| `kSamples` | global | `plugin/tests/feedback_bipolar.cpp:20` | `constexpr int kSamples = 32768` | constexpr double kFundamental = 261.6255653005986; /* note 60 |
| `kWindowStart` | global | `plugin/tests/feedback_bipolar.cpp:21` | `constexpr int kWindowStart = 16384` |  |
| `kWindow` | global | `plugin/tests/feedback_bipolar.cpp:22` | `constexpr int kWindow = 16384` |  |
| `failures` | global | `plugin/tests/feedback_bipolar.cpp:24` | `int failures = 0` |  |
| `kPi` | global | `plugin/tests/feedback_envelope.cpp:18` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kSampleRate` | global | `plugin/tests/feedback_envelope.cpp:19` | `constexpr double kSampleRate = 96000.0` |  |
| `kFundamental` | global | `plugin/tests/feedback_envelope.cpp:20` | `constexpr double kFundamental = 261.6255653005986` |  |
| `kSamples` | global | `plugin/tests/feedback_envelope.cpp:21` | `constexpr int kSamples = 32768` | constexpr double kFundamental = 261.6255653005986; /* note 60 |
| `kWindow` | global | `plugin/tests/feedback_envelope.cpp:22` | `constexpr int kWindow = 4096` |  |
| `failures` | global | `plugin/tests/feedback_envelope.cpp:24` | `int failures = 0` |  |
| `kBlock` | global | `plugin/tests/filter_envelope.cpp:15` | `constexpr int kBlock = 32` |  |
| `kTarget` | global | `plugin/tests/filter_envelope.cpp:16` | `constexpr int32_t kTarget = 99 * 256` |  |
| `failures` | global | `plugin/tests/filter_envelope.cpp:18` | `int failures = 0` |  |
| `failures` | global | `plugin/tests/filter_law.cpp:12` | `int failures = 0` |  |
| `kFrames` | global | `plugin/tests/fixed_operator.cpp:19` | `constexpr int kFrames = 48000` |  |
| `failures` | global | `plugin/tests/fixed_operator.cpp:21` | `int failures = 0` |  |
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
| `failures` | global | `plugin/tests/pitch_scale.cpp:14` | `int failures = 0` |  |
| `kFrames` | global | `plugin/tests/plugin_smoke.cpp:28` | `constexpr int kFrames = 512` |  |
| `failures` | global | `plugin/tests/plugin_smoke.cpp:30` | `int failures = 0` |  |
| `kFrames` | global | `plugin/tests/plugin_stability.cpp:17` | `constexpr int kFrames = 256` |  |
| `failures` | global | `plugin/tests/plugin_stability.cpp:18` | `int failures = 0` |  |
| `failures` | global | `plugin/tests/preset_smoke.cpp:27` | `int failures = 0` |  |
| `kFrames` | global | `plugin/tests/processor_bench.cpp:20` | `constexpr int kFrames = 512` |  |
| `kRate` | global | `plugin/tests/processor_bench.cpp:21` | `constexpr double kRate = 96000.0` |  |
| `kCoreRate` | global | `plugin/tests/rate_bridge_test.cpp:15` | `constexpr double kCoreRate = 96000.0` |  |
| `kPi` | global | `plugin/tests/rate_bridge_test.cpp:16` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kAmplitude` | global | `plugin/tests/rate_bridge_test.cpp:17` | `constexpr double kAmplitude = 16000.0` |  |
| `kCount` | global | `plugin/tests/simd_math.cpp:14` | `constexpr int kCount = 128` |  |
| `failures` | global | `plugin/tests/simd_math.cpp:15` | `int failures = 0` |  |
| `rng_state` | global | `plugin/tests/simd_math.cpp:27` | `uint32_t rng_state = 0x12345678u` |  |
| `kRate` | global | `plugin/tests/spectral.cpp:18` | `constexpr double kRate = 96000.0` |  |
| `kPi` | global | `plugin/tests/spectral.cpp:19` | `constexpr double kPi = 3.14159265358979323846` |  |
| `kFrames` | global | `plugin/tests/spectral.cpp:20` | `constexpr int kFrames = 88200` |  |
| `kWindow` | global | `plugin/tests/spectral.cpp:21` | `constexpr int kWindow = 8192` |  |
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
| `kVoices` | global | `plugin/tests/voice_alloc.cpp:16` | `constexpr int kVoices = 24` |  |
| `failures` | global | `plugin/tests/voice_alloc.cpp:18` | `int failures = 0` |  |
| `kVoices` | global | `plugin/tests/voice_simd_probe.cpp:34` | `constexpr int kVoices = 24` |  |
| `kOps` | global | `plugin/tests/voice_simd_probe.cpp:35` | `constexpr int kOps = 4` |  |
| `kBlock` | global | `plugin/tests/voice_simd_probe.cpp:36` | `constexpr int kBlock = 64` |  |
| `wave32` | global | `plugin/tests/voice_simd_probe.cpp:49` | `std::vector<int32_t> wave32(47104)` |  |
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
| `ROOT` | module constant | `tools/gen_hires_engine.py:33` | `ROOT = Path(__file__).resolve().parents[1]` |  |
| `SRC` | module constant | `tools/gen_hires_engine.py:34` | `SRC = ROOT / "engine" / "gen"` |  |
| `FILTER_POS_MAX` | module constant | `tools/gen_hires_engine.py:36` | `FILTER_POS_MAX = 55296` |  |
| `FILTER_HZ_MIN` | module constant | `tools/gen_hires_engine.py:37` | `FILTER_HZ_MIN = 3.5` |  |
| `FILTER_HZ_MAX` | module constant | `tools/gen_hires_engine.py:38` | `FILTER_HZ_MAX = 20000.0` |  |
| `FILTER_OCTAVES` | module constant | `tools/gen_hires_engine.py:39` | `FILTER_OCTAVES = math.log2(FILTER_HZ_MAX / FILTER_HZ_MIN)` |  |
| `FILTER_STEPS` | module constant | `tools/gen_hires_engine.py:40` | `FILTER_STEPS = 256` |  |
| `FILTER_COEFF_MAX` | module constant | `tools/gen_hires_engine.py:41` | `FILTER_COEFF_MAX = 60756` |  |
| `ROOT` | module constant | `tools/gen_math_tables.py:21` | `ROOT = Path(__file__).resolve().parents[1]` |  |
| `OUT` | module constant | `tools/gen_math_tables.py:22` | `OUT = ROOT / "engine" / "gen" / "math_tables.h"` |  |
| `OLD_RATE` | module constant | `tools/gen_math_tables.py:23` | `OLD_RATE = 44100.0` |  |
| `OLD_BLOCK` | module constant | `tools/gen_math_tables.py:24` | `OLD_BLOCK = 32` |  |
| `NEW_RATE` | module constant | `tools/gen_math_tables.py:25` | `NEW_RATE = 96000.0` |  |
| `BLOCK` | module constant | `tools/gen_math_tables.py:26` | `BLOCK = 64` |  |
| `FILTER_POS_MAX` | module constant | `tools/gen_math_tables.py:33` | `FILTER_POS_MAX = 55296` |  |
| `FILTER_HZ_MIN` | module constant | `tools/gen_math_tables.py:34` | `FILTER_HZ_MIN = 3.5` |  |
| `FILTER_HZ_MAX` | module constant | `tools/gen_math_tables.py:35` | `FILTER_HZ_MAX = 20000.0` |  |
| `FILTER_OCTAVES` | module constant | `tools/gen_math_tables.py:36` | `FILTER_OCTAVES = math.log2(FILTER_HZ_MAX / FILTER_HZ_MIN)` |  |
| `FILTER_STEPS` | module constant | `tools/gen_math_tables.py:37` | `FILTER_STEPS = 256` |  |
| `FILTER_COEFF_MAX` | module constant | `tools/gen_math_tables.py:38` | `FILTER_COEFF_MAX = 65535` |  |
| `ROOT` | module constant | `tools/gen_wavetable.py:29` | `ROOT = Path(__file__).resolve().parents[1]` |  |
| `OUT` | module constant | `tools/gen_wavetable.py:30` | `OUT = ROOT / "engine" / "gen" / "wavetable.h"` |  |
| `HARMONICS_OUT` | module constant | `tools/gen_wavetable.py:31` | `HARMONICS_OUT = ROOT / "engine" / "gen" / "wave_harmonics.h"` |  |
| `N` | module constant | `tools/gen_wavetable.py:32` | `N = 1024` |  |
| `MIP` | module constant | `tools/gen_wavetable.py:33` | `MIP = 9` |  |
| `WAVES` | module constant | `tools/gen_wavetable.py:34` | `WAVES = 14` |  |
| `BL_WAVES` | module constant | `tools/gen_wavetable.py:35` | `BL_WAVES = (10, 11, 12, 13)` |  |
| `SIN` | module constant | `tools/gen_wavetable.py:50` | `SIN = [q15(math.sin(math.pi / 2.0 * i / 256)) for i in range(256)]` |  |
