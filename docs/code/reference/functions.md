# Function and method index

Every function definition and declaration found in the tracked C, C++ and
Python sources. A description is the comment above the declaration, the
comment at the top of the body, or a short purpose derived from the name,
the scope and the return type. The hand-written chapters explain the core
paths in depth.

| Function | Scope | File:Line | Signature | Description |
| --- | --- | --- | --- | --- |
| `note_to_inc` |  | `engine/gen/type_p_alpha_dsp.c:2016` | `static inline __attribute__((always_inline)) uint32_t note_to_inc(uint32_t note)` | Converts a MIDI note to a Q32 phase increment. |
| `type_p_alpha_param_slot` |  | `engine/gen/type_p_alpha_dsp.c:6805` | `static inline __attribute__((always_inline)) int32_t * type_p_alpha_param_slot(type_p_alpha_state *s, uint32_t id)` | Maps a manifest id to its state slot. |
| `type_p_alpha_dsp_state_init` |  | `engine/gen/type_p_alpha_dsp.c:6812` | `P1_DSP_API void type_p_alpha_dsp_state_init(type_p_alpha_state *s)` | Initialises the state and applies the factory init table. |
| `voice_mono_active` |  | `engine/gen/type_p_alpha_dsp.c:8831` | `static inline __attribute__((always_inline)) uint32_t voice_mono_active( uint32_t p, int32_t priority)` | Selects the active note under the mono priority rule. |
| `voice_highest_note` |  | `engine/gen/type_p_alpha_dsp.c:8844` | `static inline __attribute__((always_inline)) uint32_t voice_highest_note(void)` | Returns the highest held note across the voice pool. |
| `voice_highest_velocity` |  | `engine/gen/type_p_alpha_dsp.c:8851` | `static inline __attribute__((always_inline)) uint32_t voice_highest_velocity(void)` | Returns the highest held velocity across the voice pool. |
| `type_p_alpha_note_derived` |  | `engine/gen/type_p_alpha_dsp.c:8858` | `static inline __attribute__((always_inline)) void type_p_alpha_note_derived(uint32_t v)` | Derives the four operator increments from the voice pitch and bend. |
| `type_p_alpha_taps_clear` |  | `engine/gen/type_p_alpha_dsp.c:8866` | `static inline __attribute__((always_inline)) void type_p_alpha_taps_clear( int32_t (*taps)[DSP_TAP_FRAMES])` | Clears the ten tap buffers before a render block. |
| `type_p_alpha_render_pre_block` |  | `engine/gen/type_p_alpha_dsp.c:8874` | `P1_DSP_API void type_p_alpha_render_pre_block(void)` | Runs the control-rate gate, pan, delay and portamento work. |
| `type_p_alpha_voice_vector_ok` |  | `engine/gen/type_p_alpha_dsp.c:9024` | `static int type_p_alpha_voice_vector_ok(void)` | Four carriers, fixed wave 0, no phase map, no sync, no fixed operators, no ring modulation and no filter. The gate rejects everything else. The sample order matches the scalar loop: route from the delayed operator outputs, then the vector operator stage, then the scalar mix/taps and delay update. Inactive and silent-released voices are masked out of the phase and delay state, exactly as the scalar loop skips them. |
| `type_p_alpha_render_voice_vector` |  | `engine/gen/type_p_alpha_dsp.c:9060` | `static void type_p_alpha_render_voice_vector(int32_t *bus, int32_t *bus_r, int32_t (*taps)[DSP_TAP_FRAMES], uint32_t v0, uint32_t v1, uint32_t b, uint32_t frames)` | Generated engine function. See `generated-render-walk.md` for its phase. |
| `type_p_alpha_render_voices_block` |  | `engine/gen/type_p_alpha_dsp.c:9660` | `P1_DSP_API void type_p_alpha_render_voices_block(int32_t *bus, int32_t *bus_r, int32_t (*taps)[DSP_TAP_FRAMES], uint32_t v0, uint32_t v1, uint32_t b, uint32_t frames)` | Runs the per-voice node graph and the audio render. |
| `type_p_alpha_render_post_block` |  | `engine/gen/type_p_alpha_dsp.c:22472` | `P1_DSP_API void type_p_alpha_render_post_block(int32_t *out, const int32_t *src_l, const int32_t *src_r, uint32_t b, uint32_t frames)` | Applies the DC blocker and writes interleaved output. |
| `type_p_alpha_dsp_render_s` |  | `engine/gen/type_p_alpha_dsp.c:22492` | `P1_DSP_API void type_p_alpha_dsp_render_s(type_p_alpha_state *state, int32_t *out, uint32_t frames)` | Drives 64-sample blocks through pre, voices and post. |
| `type_p_alpha_dsp_reset_s` |  | `engine/gen/type_p_alpha_dsp.c:22502` | `P1_DSP_API void type_p_alpha_dsp_reset_s(type_p_alpha_state *state)` | Clears the voice, delay and mono state. |
| `type_p_alpha_dsp_note_on_ch_s` |  | `engine/gen/type_p_alpha_dsp.c:22518` | `P1_DSP_API void type_p_alpha_dsp_note_on_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity, uint32_t channel)` | Routes a note to the matching parts and allocates poly or mono voices. |
| `type_p_alpha_dsp_note_on_s` |  | `engine/gen/type_p_alpha_dsp.c:22649` | `P1_DSP_API void type_p_alpha_dsp_note_on_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity)` | Omni wrapper for the note-on path. |
| `type_p_alpha_dsp_note_off_ch_s` |  | `engine/gen/type_p_alpha_dsp.c:22654` | `P1_DSP_API void type_p_alpha_dsp_note_off_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t channel)` | Releases matching voices and applies the mono fallback. |
| `type_p_alpha_dsp_note_off_s` |  | `engine/gen/type_p_alpha_dsp.c:22701` | `P1_DSP_API void type_p_alpha_dsp_note_off_s(type_p_alpha_state *state, uint32_t note)` | Omni wrapper for the note-off path. |
| `type_p_alpha_dsp_all_notes_off_ch_s` |  | `engine/gen/type_p_alpha_dsp.c:22705` | `P1_DSP_API void type_p_alpha_dsp_all_notes_off_ch_s(type_p_alpha_state *state, uint32_t channel)` | Releases or kills the voices on one channel. |
| `type_p_alpha_dsp_all_notes_off_s` |  | `engine/gen/type_p_alpha_dsp.c:22720` | `P1_DSP_API void type_p_alpha_dsp_all_notes_off_s(type_p_alpha_state *state)` | Global panic wrapper. |
| `type_p_alpha_dsp_set_bend_ch_q16_s` |  | `engine/gen/type_p_alpha_dsp.c:22724` | `P1_DSP_API void type_p_alpha_dsp_set_bend_ch_q16_s(type_p_alpha_state *state, uint32_t bend, uint32_t channel)` | Converts a 14-bit bend to the part ratio and retunes held voices. |
| `type_p_alpha_dsp_set_bend_q16_s` |  | `engine/gen/type_p_alpha_dsp.c:22740` | `P1_DSP_API void type_p_alpha_dsp_set_bend_q16_s(type_p_alpha_state *state, uint32_t bend)` | Omni wrapper for the bend path. |
| `type_p_alpha_dsp_lit_s` |  | `engine/gen/type_p_alpha_dsp.c:22744` | `P1_DSP_API uint32_t type_p_alpha_dsp_lit_s(type_p_alpha_state *state, uint32_t base)` | Returns the 27-note activity mask for the keyboard display. |
| `type_p_alpha_dsp_quiet_s` |  | `engine/gen/type_p_alpha_dsp.c:22753` | `P1_DSP_API int type_p_alpha_dsp_quiet_s(type_p_alpha_state *state)` | Reports whether any voice gate is open. |
| `type_p_alpha_dsp_set_param_s` |  | `engine/gen/type_p_alpha_dsp.c:22759` | `P1_DSP_API int type_p_alpha_dsp_set_param_s(type_p_alpha_state *state, uint32_t id, int32_t value)` | Clamps and writes one parameter through the slot table. |
| `type_p_alpha_dsp_get_param_s` |  | `engine/gen/type_p_alpha_dsp.c:22767` | `P1_DSP_API int32_t type_p_alpha_dsp_get_param_s(type_p_alpha_state *state, uint32_t id)` | Reads one parameter through the slot table. |
| `type_p_alpha_dsp_param_count` |  | `engine/gen/type_p_alpha_dsp.c:22771` | `P1_DSP_API uint32_t type_p_alpha_dsp_param_count(void)` | Returns the manifest parameter count. |
| `type_p_alpha_dsp_tap_s` |  | `engine/gen/type_p_alpha_dsp.c:22773` | `P1_DSP_API const int32_t *type_p_alpha_dsp_tap_s(type_p_alpha_state *state, uint32_t ch)` | Returns one tap buffer by channel. |
| `p1_q15_mul` |  | `engine/hal/p1_math.h:26` | `P1_MATH_INLINE int32_t p1_q15_mul(int32_t a, int32_t b)` | Q15 x Q15 -> Q15, rounded. The per-sample multiply for Q15 signals/levels. |
| `p1_q15_mul32` |  | `engine/hal/p1_math.h:35` | `P1_MATH_INLINE int32_t p1_q15_mul32(int32_t a, int32_t b)` | Q15 x Q15 -> Q15, rounded, for operands already known to fit the Q15 range (-32768..32768, including the 32768 unity gain). The product is below 2^30, so a 32-bit multiply is exact and avoids the 64-bit pair MAC. The caller owns the range proof. |
| `p1_dc_leak` |  | `engine/hal/p1_math.h:45` | `P1_MATH_INLINE int32_t p1_dc_leak(int32_t r, int32_t y)` | A DC blocker's `r*y` term: Q15 multiply, but guaranteed to move toward zero by at least one unit. A pole this close to unity rounds to a fixed point for every \|y\| below 0.5/(1-r) (`round(r*y) == y`), so the plain multiply stalls and leaves a permanent DC offset in the output once the signal ends. The forced step is the same trick `p1_onepole` uses to reach its target. |
| `p1_q16_mul` |  | `engine/hal/p1_math.h:54` | `P1_MATH_INLINE int32_t p1_q16_mul(int32_t a, int32_t b)` | Q16 x Q16 -> Q16, rounded (gains, coefficients). |
| `p1_q31_mul` |  | `engine/hal/p1_math.h:60` | `P1_MATH_INLINE int32_t p1_q31_mul(int32_t a, int32_t b)` | Q31 x Q31 -> Q31, rounded. |
| `p1_soft_clip` |  | `engine/hal/p1_math.h:69` | `P1_MATH_INLINE int32_t p1_soft_clip(int32_t x)` | The filter input's soft knee: y = x - x^5/8, with x clamped at full scale. The fifth-order term is 0.2 percent at -12 dBFS, 2.5 percent at -3 dBFS and 12.5 percent at 0 dBFS, so a normal level stays clean and a hot mixer compresses like the VCF's input pair. |
| `p1_shr_round` |  | `engine/hal/p1_math.h:80` | `P1_MATH_INLINE int32_t p1_shr_round(int32_t x, int shift)` | Rounding right shift (the SDK's PSHR). |
| `p1_sat_add32` |  | `engine/hal/p1_math.h:86` | `P1_MATH_INLINE int32_t p1_sat_add32(int32_t a, int32_t b)` | Saturating 32-bit add/sub (accumulation never wraps). |
| `p1_sat_sub32` |  | `engine/hal/p1_math.h:94` | `P1_MATH_INLINE int32_t p1_sat_sub32(int32_t a, int32_t b)` | Returns the sat sub 32 value. |
| `p1_madd_sat` |  | `engine/hal/p1_math.h:103` | `P1_MATH_INLINE int32_t p1_madd_sat(int32_t acc, int32_t a, int32_t b, int shift)` | Saturating multiply-accumulate: acc += (a * b) >> shift. |
| `p1_onepole` |  | `engine/hal/p1_math.h:114` | `P1_MATH_INLINE int32_t p1_onepole(int32_t level, int32_t target, int32_t coeff)` | A one-pole toward `target`: level += (target - level) * coeff / 65536. When the rounded step is 0 (a small coeff times a small remaining delta) the step is forced to ±1, so the envelope always converges to `target` instead of stalling just short of it. That stall is what shows up as "DECAY holds forever" at low rates. |
| `p1_onepole_frac` |  | `engine/hal/p1_math.h:133` | `P1_MATH_INLINE int32_t p1_onepole_frac(int32_t level, int32_t target, int32_t coeff, int32_t *frac)` | The same one-pole, but the discarded fraction is kept in `frac` between blocks. A 0..99 envelope then moves at the rate's real speed instead of falling back to one unit per block, which made every slow rate feel the same. Stage changes reset `frac` with the stage. |
| `p1_ease_in` |  | `engine/hal/p1_math.h:148` | `P1_MATH_INLINE int32_t p1_ease_in(int32_t start, int32_t target, uint32_t progress)` | Slow-start (ease-in) interpolation for the attack warm-up. `progress` runs 0..65536, and the squared progress makes the motion start slowly and accelerate toward the target, which is the convex "slow then abrupt" shape. At progress 32768 the value is a quarter of the way, not a half. |
| `p1_fade_step` |  | `engine/hal/p1_math.h:162` | `P1_MATH_INLINE uint32_t p1_fade_step(int32_t rate)` | The linear step for an LFO's rate or depth fade, in Q31 per control tick. The 1..99 values use the envelope rate table's 99 percent time, so a fade value and an envelope rate value mean the same duration. 0 is off and 99 is instant. The level runs 0 to 2^31, and the 31-bit fraction keeps the ramp on the table time for the slow settings as well as the fast ones. |
| `p1_sin` |  | `engine/hal/p1_math.h:183` | `P1_MATH_INLINE int32_t p1_sin(uint32_t phase)` | Full-cycle sine, Q15, from the quarter table (p1_sin_q15, midpoint-sampled). `phase` is Q32 (wrapping accumulator: inc = f * 2^32 / FS). |
| `p1_cos` |  | `engine/hal/p1_math.h:191` | `P1_MATH_INLINE int32_t p1_cos(uint32_t phase)` | Returns the cos value. |
| `p1_sin_wave` |  | `engine/hal/p1_math.h:207` | `P1_MATH_INLINE int32_t p1_sin_wave(uint32_t phase, uint32_t ws)` | The 14-waveform union of the OPZ (YM2414) and OPL2/OPL3 (YM3812) sets, from ymfm's `opz_registers` and `opl_registers_base` constructors (BSD-3-Clause, re-implemented in linear Q15), plus the rectified triangle and the half square. `phase` is Q32 (full cycle), and `ws` is 0..13. 0-7 are the OPZ set (sine, triangle, half sine, half triangle, double sine, double triangle, double half sine, double half triangle), 8 is the rectified sine, 9 is the rectified triangle, and 10-13 are the OPL-only shapes (pulse, half square, square, saw). A bad `ws` degrades to sine. Precomputed into gen/wavetable.h (`p1_wave`, tools/gen_wavetable.py): waves 0-9 are one 1024-sample table each, whilst 10 (pulse) / 11 (half square) / 12 (square) / 13 (saw) are nine band-limited tables each (harmonic counts 256..1) for the top-octave anti-aliasing. `p1_wave_base[ws]` is ws's mip-0 offset, and this helper reads the richest (mip-0) table. The oscillator node adds the `mip` selected from its note's increment. |
| `p1_wave_mip` |  | `engine/hal/p1_math.h:219` | `P1_MATH_INLINE uint32_t p1_wave_mip(uint32_t step)` | The band-limited-table mip index for a carrier increment `step` (Q32, samples per cycle): the level whose top harmonic stays at or below Nyquist/2.25. The harmonic count per level is 2^(8-mip) (256..1). The threshold is the brightness setting: Nyquist/4 was the conservative choice, and Nyquist/2.25 recovers more of the top octave with less alias headroom. The shift loop keeps the block-rate code small, because this runs while the flash is busy. |
| `p1_hz_to_inc` |  | `engine/hal/p1_math.h:232` | `P1_MATH_INLINE uint32_t p1_hz_to_inc(int32_t hz)` | Convert a fixed frequency in Hz to the Q32 per-sample phase increment at the core rate. 0 Hz (and anything negative) is exactly 0, which is the fixed operator's phase-offset mode. The result stays below 2^32 up to 20 kHz. |
| `p1_key_scale` |  | `engine/hal/p1_math.h:261` | `P1_MATH_INLINE int32_t p1_key_scale(uint32_t note, uint32_t bp, int32_t lo, int32_t hi)` | The bipolar key-follow factor (Q15): 0 at the breakpoint, ramping linearly to `hi` at note 127 (the top octave) or `lo` at note 0 (the lowest octave). `lo`/`hi` are signed percent (-100..+100): +N pushes the target toward its maximum, -N toward its minimum. `note` and `bp` are 0..127 MIDI notes. |
| `p1_key_apply` |  | `engine/hal/p1_math.h:277` | `P1_MATH_INLINE int32_t p1_key_apply(int32_t v, int32_t k, int32_t min, int32_t max)` | Apply a bipolar key-follow factor `k` (Q15, p1_key_scale) to a target value `v` in [min, max]: +k pushes toward `max`, -k toward `min` (proportional to the remaining range, so the value clamps at the extreme). |
| `p1_vel_scale` |  | `engine/hal/p1_math.h:293` | `P1_MATH_INLINE int32_t p1_vel_scale(int32_t vel, int32_t amount)` | The velocity follow factor (Q15): 0 at velocity 0, ramping linearly to `amount` percent of full Q15 at maximum velocity. `vel` is `voice_velocity[v]` (velocity × 258, so 127 → about 32766), which is already Q15-normalised, so dividing by 100 turns the signed percent `amount` into the same Q15 scale that `p1_key_scale` returns. The old divisor 3,276,700 made the factor 32767 times too small, so every velocity follow was inert. |
| `p1_key_add` |  | `engine/hal/p1_math.h:300` | `P1_MATH_INLINE int32_t p1_key_add(int32_t a, int32_t b)` | Sum two bipolar Q15 push factors (key-follow + velocity-follow), clamped to the Q15 range so `p1_key_apply` never overshoots its target extreme. |
| `p1_clamp` |  | `engine/hal/p1_math.h:309` | `P1_MATH_INLINE int32_t p1_clamp(int32_t v, int32_t lo, int32_t hi)` | Clamp an int32 to [lo, hi]. |
| `p1_clamp16` |  | `engine/hal/p1_math.h:317` | `P1_MATH_INLINE int32_t p1_clamp16(int32_t v)` | Clamp an int32 to the Q16 range [0, 65535] (the SVF cutoff coefficient). |
| `p1_clamp16_max` |  | `engine/hal/p1_math.h:326` | `P1_MATH_INLINE int32_t p1_clamp16_max(int32_t v, int32_t max)` | Clamp an int32 to [0, max]. The ladder filter uses this for the one-pole coefficient, which is unstable in the feedback loop above its own ceiling. |
| `p1_route4` |  | `engine/hal/p1_math.h:337` | `P1_MATH_INLINE int32_t p1_route4(const int16_t *w, int32_t a, int32_t b, int32_t c, int32_t d)` | 4-input weighted sum against a routing-matrix row (a `const int16_t *` of four 0/1 Q15 weights): out = a*w0 + b*w1 + c*w2 + d*w3. The multiply stays, because the weights are runtime table data, so a select would be a data-dependent branch per term and measured slower than the straight-line MAC. |
| `p1_filter_coeff_q16` |  | `engine/hal/p1_math.h:351` | `P1_MATH_INLINE int32_t p1_filter_coeff_q16(int32_t pos)` | The VCF's per-stage coefficient from the log cutoff position. The 257-entry table is the exact 96 kHz one-pole transform at every 1/256 of the 12.48-octave range from 3.5 Hz to 20 kHz. Linear interpolation between entries keeps the error below a cent. The top entry is 47,835 at 20 kHz. |
| `p1_tune_q16` |  | `engine/hal/p1_math.h:366` | `P1_MATH_INLINE int32_t p1_tune_q16(int32_t octave, int32_t semi, int32_t cent)` | 2^(octave + semi/12 + cent/1200) in Q16: the note-derived tuning ratio (the naive oscillator's octave/semi/cent knobs). `octave` -3..3, `semi` -11..11, `cent` -100..100 (clamped, with the octave part an exact shift and the semitone and cent parts from the p1_semi_q16 / p1_cent_q16 tables). |
| `p1_pitch_ratio_q16` |  | `engine/hal/p1_math.h:388` | `P1_MATH_INLINE int32_t p1_pitch_ratio_q16(int32_t oct_q15)` | 2^(octave) in Q16 for a Q15 octave offset: 32768 = one octave. The phasor's pitch inputs are octave offsets, so this is the whole pitch scale (the frequency LFO's documented +/-48 st is +/-4 octaves). The offset is clamped to +/-4 octaves, the frequency LFO's own extreme, so the part pitch LFO and the frequency LFO cannot stack past 16x. The fraction uses the positive 1/256-octave table with linear interpolation and the integer octave is a shift, so 0 returns exactly unity (65536). |
| `p1_pitch_step_q32` |  | `engine/hal/p1_math.h:409` | `P1_MATH_INLINE uint32_t p1_pitch_step_q32(uint32_t base, int32_t oct_q15, int32_t detune_q15)` | One phasor step: the base increment tuned by the exponential pitch offset (`oct_q15`, the part pitch and frequency LFO in 1/32768 octave), then the operator detune as its own exact ratio. The multiplies are kept apart so a zero pitch offset is bit-exact to the pre-exponential path: ratio 65536 returns the base unchanged and the detune multiply is the old one. |
| `p1_level_gain100` |  | `engine/hal/p1_math.h:420` | `P1_MATH_INLINE int32_t p1_level_gain100(uint32_t level100)` | The 0..99 level gain at 1/100 resolution. `p1_level_gain` is 0.75 dB per step, so a level stored in hundredths is a linear interpolation between the two neighbouring table entries. At a multiple of 100 this returns the entry exactly, which keeps an integer level bit-exact. |
| `p1_poly_blep` |  | `engine/hal/p1_math.h:442` | `P1_MATH_INLINE int32_t p1_poly_blep(uint32_t p, uint32_t inc, uint32_t inv_inc)` | The 2nd-order PolyBLEP residual (Tale / Martin Finke, "Making Audio Plugins Part 18"). Returns the Q15 correction for a unit step at phase 0: the value to layer on the naive waveform around its discontinuity. `p` is the Q32 phase position (0..2^32), `inc` the Q32 increment, `inv_inc` = 2^32/inc (note-on reciprocal) so u = p/inc is `(uint64)p * inv_inc` with no per-sample divide. saw:     out = 2t - 1 - blep(t) square:  out = (t < 0.5 ? 1 : -1) + blep(t) - blep((t + 0.5) mod 1) pulse:   the second blep moves to the pulse width: blep((t + 1 - pw) mod 1) triangle: the polyBLEP'd square through a leaky integrator (one extra state). |
| `p1_v_set1` |  | `engine/hal/p1_simd_math.h:30` | `static inline p1_v32 p1_v_set1(int32_t x)` | Returns the v set 1 value. |
| `p1_v_load` |  | `engine/hal/p1_simd_math.h:35` | `static inline p1_v32 p1_v_load(const int32_t *p)` | Returns the v load value. |
| `p1_v_store` |  | `engine/hal/p1_simd_math.h:40` | `static inline void p1_v_store(int32_t *p, p1_v32 v)` | Runs the v store step for the surrounding code. |
| `p1_v_add` |  | `engine/hal/p1_simd_math.h:45` | `static inline p1_v32 p1_v_add(p1_v32 a, p1_v32 b)` | Returns the v add value. |
| `p1_v_sub` |  | `engine/hal/p1_simd_math.h:50` | `static inline p1_v32 p1_v_sub(p1_v32 a, p1_v32 b)` | Returns the v sub value. |
| `p1_v_mul` |  | `engine/hal/p1_simd_math.h:55` | `static inline p1_v32 p1_v_mul(p1_v32 a, p1_v32 b)` | Returns the v mul value. |
| `p1_v_shl` |  | `engine/hal/p1_simd_math.h:60` | `static inline p1_v32 p1_v_shl(p1_v32 v, int n)` | Returns the v shl value. |
| `p1_v_shr` |  | `engine/hal/p1_simd_math.h:65` | `static inline p1_v32 p1_v_shr(p1_v32 v, int n)` | Returns the v shr value. |
| `p1_v_shr_u` |  | `engine/hal/p1_simd_math.h:70` | `static inline p1_v32 p1_v_shr_u(p1_v32 v, int n)` | Returns the v shr u value. |
| `p1_v_q15` |  | `engine/hal/p1_simd_math.h:75` | `static inline p1_v32 p1_v_q15(p1_v32 a, p1_v32 b)` | Returns the v q 15 value. |
| `p1_v_sat_add` |  | `engine/hal/p1_simd_math.h:83` | `static inline p1_v32 p1_v_sat_add(p1_v32 a, p1_v32 b)` | AVX2 has no 32-bit saturating add; emulate it with the overflow sign test. |
| `p1_v_gather` |  | `engine/hal/p1_simd_math.h:95` | `static inline p1_v32 p1_v_gather(const int32_t *base, p1_v32 index)` | Returns the v gather value. |
| `p1_v_select` |  | `engine/hal/p1_simd_math.h:101` | `static inline p1_v32 p1_v_select(p1_v32 mask, p1_v32 if_true, p1_v32 if_false)` | Mask lanes are all-ones for true, zero for false. |
| `p1_v_abs` |  | `engine/hal/p1_simd_math.h:106` | `static inline p1_v32 p1_v_abs(p1_v32 v)` | Returns the v abs value. |
| `p1_v_and` |  | `engine/hal/p1_simd_math.h:111` | `static inline p1_v32 p1_v_and(p1_v32 a, p1_v32 b)` | Returns the v and value. |
| `p1_v_cmpgt_u` |  | `engine/hal/p1_simd_math.h:116` | `static inline p1_v32 p1_v_cmpgt_u(p1_v32 a, p1_v32 b)` | Returns the v cmpgt u value. |
| `p1_v_or` |  | `engine/hal/p1_simd_math.h:123` | `static inline p1_v32 p1_v_or(p1_v32 a, p1_v32 b)` | Returns the v or value. |
| `p1_v_max` |  | `engine/hal/p1_simd_math.h:128` | `static inline p1_v32 p1_v_max(p1_v32 a, p1_v32 b)` | Returns the v max value. |
| `p1_v_mulshr16` |  | `engine/hal/p1_simd_math.h:136` | `static inline p1_v32 p1_v_mulshr16(p1_v32 a, p1_v32 b)` | (int64)a*b >> 16, keeping the low 32 bits. The even 32-bit lanes are the low halves of the 64-bit products, the odd lanes the high halves. A logical right shift is enough because only the low 32 bits of the result are kept. |
| `p1_v_mulshr16_rnd` |  | `engine/hal/p1_simd_math.h:148` | `static inline p1_v32 p1_v_mulshr16_rnd(p1_v32 a, p1_v32 b)` | Returns the v mulshr 16 rnd value. |
| `p1_v_set1` |  | `engine/hal/p1_simd_math.h:171` | `static inline p1_v32 p1_v_set1(int32_t x)` | Returns the v set 1 value. |
| `p1_v_load` |  | `engine/hal/p1_simd_math.h:176` | `static inline p1_v32 p1_v_load(const int32_t *p)` | Returns the v load value. |
| `p1_v_store` |  | `engine/hal/p1_simd_math.h:181` | `static inline void p1_v_store(int32_t *p, p1_v32 v)` | Runs the v store step for the surrounding code. |
| `p1_v_add` |  | `engine/hal/p1_simd_math.h:186` | `static inline p1_v32 p1_v_add(p1_v32 a, p1_v32 b)` | Returns the v add value. |
| `p1_v_sub` |  | `engine/hal/p1_simd_math.h:191` | `static inline p1_v32 p1_v_sub(p1_v32 a, p1_v32 b)` | Returns the v sub value. |
| `p1_v_mul` |  | `engine/hal/p1_simd_math.h:196` | `static inline p1_v32 p1_v_mul(p1_v32 a, p1_v32 b)` | Returns the v mul value. |
| `p1_v_shl` |  | `engine/hal/p1_simd_math.h:201` | `static inline p1_v32 p1_v_shl(p1_v32 v, int n)` | Returns the v shl value. |
| `p1_v_shr` |  | `engine/hal/p1_simd_math.h:206` | `static inline p1_v32 p1_v_shr(p1_v32 v, int n)` | Returns the v shr value. |
| `p1_v_shr_u` |  | `engine/hal/p1_simd_math.h:211` | `static inline p1_v32 p1_v_shr_u(p1_v32 v, int n)` | Returns the v shr u value. |
| `p1_v_q15` |  | `engine/hal/p1_simd_math.h:217` | `static inline p1_v32 p1_v_q15(p1_v32 a, p1_v32 b)` | Returns the v q 15 value. |
| `p1_v_sat_add` |  | `engine/hal/p1_simd_math.h:223` | `static inline p1_v32 p1_v_sat_add(p1_v32 a, p1_v32 b)` | AVX2 has no 32-bit saturating add; emulate it with the overflow sign test. |
| `p1_v_gather` |  | `engine/hal/p1_simd_math.h:228` | `static inline p1_v32 p1_v_gather(const int32_t *base, p1_v32 index)` | Returns the v gather value. |
| `p1_v_select` |  | `engine/hal/p1_simd_math.h:238` | `static inline p1_v32 p1_v_select(p1_v32 mask, p1_v32 if_true, p1_v32 if_false)` | Mask lanes are all-ones for true, zero for false. |
| `p1_v_abs` |  | `engine/hal/p1_simd_math.h:243` | `static inline p1_v32 p1_v_abs(p1_v32 v)` | Returns the v abs value. |
| `p1_v_and` |  | `engine/hal/p1_simd_math.h:248` | `static inline p1_v32 p1_v_and(p1_v32 a, p1_v32 b)` | Returns the v and value. |
| `p1_v_cmpgt_u` |  | `engine/hal/p1_simd_math.h:254` | `static inline p1_v32 p1_v_cmpgt_u(p1_v32 a, p1_v32 b)` | Returns the v cmpgt u value. |
| `p1_v_or` |  | `engine/hal/p1_simd_math.h:260` | `static inline p1_v32 p1_v_or(p1_v32 a, p1_v32 b)` | Returns the v or value. |
| `p1_v_max` |  | `engine/hal/p1_simd_math.h:266` | `static inline p1_v32 p1_v_max(p1_v32 a, p1_v32 b)` | Returns the v max value. |
| `p1_v_mulshr16` |  | `engine/hal/p1_simd_math.h:271` | `static inline p1_v32 p1_v_mulshr16(p1_v32 a, p1_v32 b)` | (int64)a*b >> 16, keeping the low 32 bits. The even 32-bit lanes are the low halves of the 64-bit products, the odd lanes the high halves. A logical right shift is enough because only the low 32 bits of the result are kept. |
| `p1_v_mulshr16_rnd` |  | `engine/hal/p1_simd_math.h:278` | `static inline p1_v32 p1_v_mulshr16_rnd(p1_v32 a, p1_v32 b)` | Returns the v mulshr 16 rnd value. |
| `p1_v_set1` |  | `engine/hal/p1_simd_math.h:297` | `static inline p1_v32 p1_v_set1(int32_t x)` | Returns the v set 1 value. |
| `p1_v_load` |  | `engine/hal/p1_simd_math.h:304` | `static inline p1_v32 p1_v_load(const int32_t *p)` | Returns the v load value. |
| `p1_v_store` |  | `engine/hal/p1_simd_math.h:311` | `static inline void p1_v_store(int32_t *p, p1_v32 v)` | Runs the v store step for the surrounding code. |
| `p1_v_add` |  | `engine/hal/p1_simd_math.h:316` | `static inline p1_v32 p1_v_add(p1_v32 a, p1_v32 b)` | Returns the v add value. |
| `p1_v_sub` |  | `engine/hal/p1_simd_math.h:323` | `static inline p1_v32 p1_v_sub(p1_v32 a, p1_v32 b)` | Returns the v sub value. |
| `p1_v_mul` |  | `engine/hal/p1_simd_math.h:330` | `static inline p1_v32 p1_v_mul(p1_v32 a, p1_v32 b)` | Returns the v mul value. |
| `p1_v_shl` |  | `engine/hal/p1_simd_math.h:337` | `static inline p1_v32 p1_v_shl(p1_v32 v, int n)` | Returns the v shl value. |
| `p1_v_shr` |  | `engine/hal/p1_simd_math.h:344` | `static inline p1_v32 p1_v_shr(p1_v32 v, int n)` | Returns the v shr value. |
| `p1_v_shr_u` |  | `engine/hal/p1_simd_math.h:351` | `static inline p1_v32 p1_v_shr_u(p1_v32 v, int n)` | Returns the v shr u value. |
| `p1_v_q15` |  | `engine/hal/p1_simd_math.h:358` | `static inline p1_v32 p1_v_q15(p1_v32 a, p1_v32 b)` | Returns the v q 15 value. |
| `p1_v_sat_add` |  | `engine/hal/p1_simd_math.h:365` | `static inline p1_v32 p1_v_sat_add(p1_v32 a, p1_v32 b)` | AVX2 has no 32-bit saturating add; emulate it with the overflow sign test. |
| `p1_v_gather` |  | `engine/hal/p1_simd_math.h:374` | `static inline p1_v32 p1_v_gather(const int32_t *base, p1_v32 index)` | Returns the v gather value. |
| `p1_v_select` |  | `engine/hal/p1_simd_math.h:381` | `static inline p1_v32 p1_v_select(p1_v32 mask, p1_v32 if_true, p1_v32 if_false)` | Mask lanes are all-ones for true, zero for false. |
| `p1_v_abs` |  | `engine/hal/p1_simd_math.h:388` | `static inline p1_v32 p1_v_abs(p1_v32 v)` | Returns the v abs value. |
| `p1_v_and` |  | `engine/hal/p1_simd_math.h:395` | `static inline p1_v32 p1_v_and(p1_v32 a, p1_v32 b)` | Returns the v and value. |
| `p1_v_cmpgt_u` |  | `engine/hal/p1_simd_math.h:402` | `static inline p1_v32 p1_v_cmpgt_u(p1_v32 a, p1_v32 b)` | Returns the v cmpgt u value. |
| `p1_v_or` |  | `engine/hal/p1_simd_math.h:409` | `static inline p1_v32 p1_v_or(p1_v32 a, p1_v32 b)` | Returns the v or value. |
| `p1_v_max` |  | `engine/hal/p1_simd_math.h:416` | `static inline p1_v32 p1_v_max(p1_v32 a, p1_v32 b)` | Returns the v max value. |
| `p1_v_mulshr16` |  | `engine/hal/p1_simd_math.h:423` | `static inline p1_v32 p1_v_mulshr16(p1_v32 a, p1_v32 b)` | (int64)a*b >> 16, keeping the low 32 bits. The even 32-bit lanes are the low halves of the 64-bit products, the odd lanes the high halves. A logical right shift is enough because only the low 32 bits of the result are kept. |
| `p1_v_mulshr16_rnd` |  | `engine/hal/p1_simd_math.h:430` | `static inline p1_v32 p1_v_mulshr16_rnd(p1_v32 a, p1_v32 b)` | Returns the v mulshr 16 rnd value. |
| `p1_spectral_clamp16` |  | `engine/hal/spectral.h:45` | `static inline int16_t p1_spectral_clamp16(int32_t v)` | Returns the spectral clamp 16 value. |
| `p1_spectral_clamp99` |  | `engine/hal/spectral.h:50` | `static inline int32_t p1_spectral_clamp99(int32_t v)` | Returns the spectral clamp 99 value. |
| `p1_spectral_clamp9900` |  | `engine/hal/spectral.h:56` | `static inline int32_t p1_spectral_clamp9900(int32_t v)` | The morph in hundredths of the 0..99 panel scale (0..9900). |
| `p1_spectral_morph` |  | `engine/hal/spectral.h:65` | `static inline int32_t p1_spectral_morph(int32_t position100, int32_t lfo100)` | The morph in hundredths of a panel step. `position` is the absolute morph envelope (or the knob when the envelope is off) scaled by 100, and the LFO is already in those hundredths because the lfo node's depth is the spec_lfo_depth parameter. |
| `p1_spectral_table` |  | `engine/hal/spectral.h:73` | `static inline void p1_spectral_table(int16_t *out, const int32_t *levels, int firstHarmonic)` | One spectrum, all seven mips, peak normalised to Q15. The levels are the sixty-four harmonic amplitudes in 0..99, starting at `firstHarmonic` (1 or 65). The range shifts every partial by the same offset. |
| `p1_spectral_range_first` |  | `engine/hal/spectral.h:99` | `static inline int p1_spectral_range_first(int32_t range)` | Returns the spectral range first value. |
| `p1_spectral_hash` |  | `engine/hal/spectral.h:105` | `static inline uint16_t p1_spectral_hash(const int32_t *levels, int firstHarmonic)` | Returns the spectral hash value. |
| `p1_spectral_copy` |  | `engine/hal/spectral.h:114` | `static inline void p1_spectral_copy(int16_t *dst, const int16_t *src)` | Runs the spectral copy step for the surrounding code. |
| `p1_spectral_tick` |  | `engine/hal/spectral.h:125` | `static inline void p1_spectral_tick( int16_t *bank, const int32_t *waveform, const int32_t *range_a, const int32_t *range_b, const int32_t *a1, const int32_t *a2, const int32_t ...` | Generate or advance the bank for both parts. Called once per control block at the first voice. One spectrum changes at a time per part. The oscillator sets the used flag on every read, so a silent part commits its new table at once and an audible part crossfades over about 15 control ticks (256 units at 17 per tick, 480 samples, 10 ms). |
| `p1_spectral_lerp` |  | `engine/hal/spectral.h:257` | `static inline int32_t p1_spectral_lerp(const int16_t *table, uint32_t phase)` | The table is 256 samples, so the phase fraction is 24 bits. The 1024-sample wave table uses 22 bits. Using that shift here plays the table four times too high. The mip is the phasor's nine-level selector. Mips 0 to 2 keep all 64 harmonics. Mips 3 to 8 carry 32, 16, 8, 4, 2 and 1. |
| `p1_spectral_blend` |  | `engine/hal/spectral.h:267` | `static inline int32_t p1_spectral_blend(int32_t a, int32_t b, int32_t weight)` | Returns the spectral blend value. |
| `p1_spectral_read` |  | `engine/hal/spectral.h:274` | `static inline int32_t p1_spectral_read(int16_t *bank, int part, uint32_t phase, uint32_t mip, int32_t morph)` | Read the a and b tables at the mip and blend them with the morph, which is in hundredths of a panel step (0..9900). |
| `p1_macro_velocity_role_offset_slow` |  | `engine/runtime/macro_apply.h:35` | `static __attribute__((noinline)) int32_t p1_macro_velocity_role_offset_slow( const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op, int32_t span, int32_t al...` | The slow path rebuilds the source/target/range tables and walks all 18 source-target slots. Only the velocity source reaches a voice, so most patches never get here: keep it out of line and let the inline guard below cover the common "all sources off" case with six loads and compares. |
| `p1_macro_velocity_role_offset` |  | `engine/runtime/macro_apply.h:95` | `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_role_offset( const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op, int32_t span, int...` | Returns the macro velocity role offset value. |
| `p1_macro_velocity_level` |  | `engine/runtime/macro_apply.h:109` | `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_level(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)` | The level is stored in hundredths of a level (0. |
| `p1_macro_velocity_feedback` |  | `engine/runtime/macro_apply.h:125` | `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_feedback(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)` | Returns the macro velocity feedback value. |
| `p1_macro_velocity_morph` |  | `engine/runtime/macro_apply.h:139` | `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_morph(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)` | Returns the macro velocity morph value. |
| `p1_macro_velocity_env_rate` |  | `engine/runtime/macro_apply.h:153` | `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_env_rate(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)` | Returns the macro velocity env rate value. |
| `p1_macro_velocity_lfo_rate_ratio` |  | `engine/runtime/macro_apply.h:172` | `static inline __attribute__((always_inline)) uint32_t p1_macro_velocity_lfo_rate_ratio( const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)` | The LFO rate is a Q32 phase increment, and the panel range is logarithmic above the off stop, so the macro offset is a frequency ratio rather than a raw delta. The base of the exponent is the panel's 223 Hz top over its 0.01 Hz floor, the same ratio the parameter range uses. A zero offset returns unity exactly, which keeps a macro at 0 bit-exact. |
| `p1_macro_velocity_lfo_depth` |  | `engine/runtime/macro_apply.h:193` | `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_lfo_depth(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op, int32_t span)` | Returns the macro velocity LFO depth value. |
| `wr32` |  | `engine/runtime/presets.c:9` | `static void wr32(uint8_t *p, uint32_t u)` | Runs the wr 32 step for the surrounding code. |
| `rd32` |  | `engine/runtime/presets.c:17` | `static uint32_t rd32(const uint8_t *p)` | Returns the rd 32 value. |
| `preset_crc32` |  | `engine/runtime/presets.c:22` | `uint32_t preset_crc32(const uint8_t *p, uint32_t n)` | Computes the reflected CRC-32 over a record body. |
| `preset_crc16` |  | `engine/runtime/presets.c:33` | `uint16_t preset_crc16(const uint8_t *p, uint32_t n)` | Returns the preset CRC 16 value. |
| `name_put` |  | `engine/runtime/presets.c:45` | `static void name_put(uint8_t *out, const char *name)` | Copies or trims a fixed-width record name field. |
| `seal` |  | `engine/runtime/presets.c:55` | `static void seal(uint8_t *out, uint32_t body)` | Writes the record CRC into the trailing four bytes. |
| `preset_part_pack` |  | `engine/runtime/presets.c:60` | `uint32_t preset_part_pack(uint8_t *out, const char *name, const int32_t *params, uint32_t n)` | Pack -> the record length, the name is truncated to PRESET_NAME_LEN-1 chars. |
| `preset_multi_pack` |  | `engine/runtime/presets.c:71` | `uint32_t preset_multi_pack(uint8_t *out, const char *name, const uint8_t *part_slot, const int32_t *level, const int32_t *delay, const int32_t *channel, const int32_t *low, cons...` | Packs a record into its little-endian bytes and appends the CRC. |
| `preset_settings_pack` |  | `engine/runtime/presets.c:115` | `uint32_t preset_settings_pack(uint8_t *out, int32_t base_channel, int32_t master_tune)` | Packs a record into its little-endian bytes and appends the CRC. |
| `preset_part_unpack` |  | `engine/runtime/presets.c:124` | `int preset_part_unpack(const uint8_t *raw, uint32_t n, char *name, int32_t *params)` | Unpack -> 1 and fills the outputs, 0 when the slot is empty or the CRC fails (the outputs are then left untouched). |
| `preset_multi_unpack` |  | `engine/runtime/presets.c:140` | `int preset_multi_unpack(const uint8_t *raw, uint32_t p, int has_macro, char *name, uint8_t *part_slot, int32_t *level, int32_t *delay, int32_t *channel, int32_t *low, int32_t *h...` | Unpacks and CRC-checks a record. |
| `preset_settings_unpack` |  | `engine/runtime/presets.c:192` | `int preset_settings_unpack(const uint8_t *raw, int32_t *base_channel, int32_t *master_tune)` | Unpacks and CRC-checks a record. |
| `bank_per` |  | `engine/runtime/presets.c:207` | `static uint32_t bank_per(uint32_t rec)` | Returns the bank per value. |
| `bank_slots` |  | `engine/runtime/presets.c:210` | `static uint32_t bank_slots(uint32_t count, uint32_t rec)` | The number of storage slots a bank of `count` records of `rec` bytes spans. |
| `bank_save` |  | `engine/runtime/presets.c:216` | `static int bank_save(const uint8_t *bank, uint32_t count, uint32_t rec, uint32_t slot0)` | Writes a bank or record through the host store. |
| `bank_load` |  | `engine/runtime/presets.c:228` | `static int bank_load(uint8_t *bank, uint32_t count, uint32_t rec, uint32_t slot0)` | Reads a bank, record or library file and migrates it. |
| `preset_part_bank_save` |  | `engine/runtime/presets.c:242` | `int preset_part_bank_save(const uint8_t *bank, uint32_t n)` | Banks, over the platform's `slot_save`/`slot_load` services. `n` = the part-patch param count (PP_RECORD) and `p` = the multi-patch part count (MP_RECORD). The multi bank's `n` is carried too so its flash slot can follow the part bank. |
| `preset_part_bank_load` |  | `engine/runtime/presets.c:246` | `int preset_part_bank_load(uint8_t *bank, uint32_t n)` | Reads a bank, record or library file and migrates it. |
| `preset_multi_bank_save` |  | `engine/runtime/presets.c:250` | `int preset_multi_bank_save(const uint8_t *bank, uint32_t n, uint32_t p)` | Writes a bank or record through the host store. |
| `preset_multi_bank_load` |  | `engine/runtime/presets.c:255` | `int preset_multi_bank_load(uint8_t *bank, uint32_t n, uint32_t p)` | Reads a bank, record or library file and migrates it. |
| `preset_settings_save` |  | `engine/runtime/presets.c:260` | `int preset_settings_save(const uint8_t *rec)` | Writes a bank or record through the host store. |
| `preset_settings_load` |  | `engine/runtime/presets.c:261` | `int preset_settings_load(uint8_t *rec)` | Reads a bank, record or library file and migrates it. |
| `preset_crc32` |  | `engine/runtime/presets.h:43` | `uint32_t preset_crc32(const uint8_t *p, uint32_t n)` | Computes the reflected CRC-32 over a record body. |
| `preset_crc16` |  | `engine/runtime/presets.h:44` | `uint16_t preset_crc16(const uint8_t *p, uint32_t n)` | Returns the preset CRC 16 value. |
| `preset_part_pack` |  | `engine/runtime/presets.h:47` | `uint32_t preset_part_pack(uint8_t *out, const char *name, const int32_t *params, uint32_t n)` | Pack -> the record length, the name is truncated to PRESET_NAME_LEN-1 chars. |
| `preset_multi_pack` |  | `engine/runtime/presets.h:48` | `uint32_t preset_multi_pack(uint8_t *out, const char *name, const uint8_t *part_slot, const int32_t *level, const int32_t *delay, const int32_t *channel, const int32_t *low, cons...` | Packs a record into its little-endian bytes and appends the CRC. |
| `preset_settings_pack` |  | `engine/runtime/presets.h:52` | `uint32_t preset_settings_pack(uint8_t *out, int32_t base_channel, int32_t master_tune)` | Packs a record into its little-endian bytes and appends the CRC. |
| `preset_part_unpack` |  | `engine/runtime/presets.h:56` | `int preset_part_unpack(const uint8_t *raw, uint32_t n, char *name, int32_t *params)` | Unpack -> 1 and fills the outputs, 0 when the slot is empty or the CRC fails (the outputs are then left untouched). |
| `preset_multi_unpack` |  | `engine/runtime/presets.h:57` | `int preset_multi_unpack(const uint8_t *raw, uint32_t p, int has_macro, char *name, uint8_t *part_slot, int32_t *level, int32_t *delay, int32_t *channel, int32_t *low, int32_t *h...` | Unpacks and CRC-checks a record. |
| `preset_settings_unpack` |  | `engine/runtime/presets.h:61` | `int preset_settings_unpack(const uint8_t *raw, int32_t *base_channel, int32_t *master_tune)` | Unpacks and CRC-checks a record. |
| `preset_part_bank_save` |  | `engine/runtime/presets.h:66` | `int preset_part_bank_save(const uint8_t *bank, uint32_t n)` | Banks, over the platform's `slot_save`/`slot_load` services. `n` = the part-patch param count (PP_RECORD) and `p` = the multi-patch part count (MP_RECORD). The multi bank's `n` is carried too so its flash slot can follow the part bank. |
| `preset_part_bank_load` |  | `engine/runtime/presets.h:67` | `int preset_part_bank_load(uint8_t *bank, uint32_t n)` | Reads a bank, record or library file and migrates it. |
| `preset_multi_bank_save` |  | `engine/runtime/presets.h:68` | `int preset_multi_bank_save(const uint8_t *bank, uint32_t n, uint32_t p)` | Writes a bank or record through the host store. |
| `preset_multi_bank_load` |  | `engine/runtime/presets.h:69` | `int preset_multi_bank_load(uint8_t *bank, uint32_t n, uint32_t p)` | Reads a bank, record or library file and migrates it. |
| `preset_settings_save` |  | `engine/runtime/presets.h:70` | `int preset_settings_save(const uint8_t *rec)` | Writes a bank or record through the host store. |
| `preset_settings_load` |  | `engine/runtime/presets.h:71` | `int preset_settings_load(uint8_t *rec)` | Reads a bank, record or library file and migrates it. |
| `midi_get` |  | `engine/runtime/synth_midi.c:9` | `int midi_get(uint8_t *st, uint8_t *d1, uint8_t *d2)` | The host hook that pops one raw MIDI message. |
| `synth_midi_feed` |  | `engine/runtime/synth_midi.c:12` | `void synth_midi_feed(synth_midi_ctx *ctx, uint8_t st, uint8_t d1, uint8_t d2)` | Applies one MIDI message, including sustain and all-notes-off. |
| `synth_midi_poll` |  | `engine/runtime/synth_midi.c:55` | `void synth_midi_poll(synth_midi_ctx *ctx)` | Drains the host MIDI queue into the handler. |
| `note_on` |  | `engine/runtime/synth_midi.h:21` | `void (*note_on)(uint32_t note, uint32_t velocity, uint32_t channel)` | Runs the note on step for the surrounding code. |
| `note_off` |  | `engine/runtime/synth_midi.h:22` | `void (*note_off)(uint32_t note, uint32_t channel)` | Runs the note off step for the surrounding code. |
| `all_off` |  | `engine/runtime/synth_midi.h:23` | `void (*all_off)(void)` | Runs the all off step for the surrounding code. |
| `all_off_ch` |  | `engine/runtime/synth_midi.h:24` | `void (*all_off_ch)(uint32_t channel)` | Runs the all off ch step for the surrounding code. |
| `set_param` |  | `engine/runtime/synth_midi.h:25` | `int (*set_param)(uint32_t id, int32_t value)` | Writes the param. |
| `set_bend` |  | `engine/runtime/synth_midi.h:26` | `void (*set_bend)(uint32_t bend14, uint32_t channel)` | Writes the bend. |
| `type_p_alpha_dsp_set_tempo_q16_s` |  | `engine/runtime/tempo.c:4` | `void type_p_alpha_dsp_set_tempo_q16_s(type_p_alpha_state *state, uint32_t bpm_q16)` | Runs the DSP set tempo q 16 s step for the surrounding code. |
| `note_to_inc` |  | `experiment/gen192/type_p_alpha_dsp.c:2009` | `static inline __attribute__((always_inline)) uint32_t note_to_inc(uint32_t note)` | Returns the note to inc value. |
| `type_p_alpha_param_slot` |  | `experiment/gen192/type_p_alpha_dsp.c:6793` | `static inline __attribute__((always_inline)) int32_t * type_p_alpha_param_slot(type_p_alpha_state *s, uint32_t id)` | Returns the param slot value. |
| `type_p_alpha_dsp_state_init` |  | `experiment/gen192/type_p_alpha_dsp.c:6800` | `P1_DSP_API void type_p_alpha_dsp_state_init(type_p_alpha_state *s)` | Runs the DSP state init step for the surrounding code. |
| `voice_mono_active` |  | `experiment/gen192/type_p_alpha_dsp.c:8808` | `static inline __attribute__((always_inline)) uint32_t voice_mono_active( uint32_t p, int32_t priority)` | Returns the voice mono active value. |
| `voice_highest_note` |  | `experiment/gen192/type_p_alpha_dsp.c:8821` | `static inline __attribute__((always_inline)) uint32_t voice_highest_note(void)` | Returns the voice highest note value. |
| `voice_highest_velocity` |  | `experiment/gen192/type_p_alpha_dsp.c:8828` | `static inline __attribute__((always_inline)) uint32_t voice_highest_velocity(void)` | Returns the voice highest velocity value. |
| `type_p_alpha_note_derived` |  | `experiment/gen192/type_p_alpha_dsp.c:8835` | `static inline __attribute__((always_inline)) void type_p_alpha_note_derived(uint32_t v)` | Returns the note derived value. |
| `type_p_alpha_taps_clear` |  | `experiment/gen192/type_p_alpha_dsp.c:8843` | `static inline __attribute__((always_inline)) void type_p_alpha_taps_clear( int32_t (*taps)[DSP_TAP_FRAMES])` | Returns the taps clear value. |
| `type_p_alpha_render_pre_block` |  | `experiment/gen192/type_p_alpha_dsp.c:8851` | `P1_DSP_API void type_p_alpha_render_pre_block(void)` | Runs the render pre block step for the surrounding code. |
| `type_p_alpha_render_voices_block` |  | `experiment/gen192/type_p_alpha_dsp.c:8980` | `P1_DSP_API void type_p_alpha_render_voices_block(int32_t *bus, int32_t *bus_r, int32_t (*taps)[DSP_TAP_FRAMES], uint32_t v0, uint32_t v1, uint32_t b, uint32_t frames)` | Runs the render voices block step for the surrounding code. |
| `type_p_alpha_render_post_block` |  | `experiment/gen192/type_p_alpha_dsp.c:21505` | `P1_DSP_API void type_p_alpha_render_post_block(int32_t *out, const int32_t *src_l, const int32_t *src_r, uint32_t b, uint32_t frames)` | Runs the render post block step for the surrounding code. |
| `type_p_alpha_dsp_render_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21523` | `P1_DSP_API void type_p_alpha_dsp_render_s(type_p_alpha_state *state, int32_t *out, uint32_t frames)` | Runs the DSP render s step for the surrounding code. |
| `type_p_alpha_dsp_reset_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21533` | `P1_DSP_API void type_p_alpha_dsp_reset_s(type_p_alpha_state *state)` | Runs the DSP reset s step for the surrounding code. |
| `type_p_alpha_dsp_note_on_ch_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21545` | `P1_DSP_API void type_p_alpha_dsp_note_on_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity, uint32_t channel)` | Runs the DSP note on ch s step for the surrounding code. |
| `type_p_alpha_dsp_note_on_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21673` | `P1_DSP_API void type_p_alpha_dsp_note_on_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity)` | Runs the DSP note on s step for the surrounding code. |
| `type_p_alpha_dsp_note_off_ch_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21678` | `P1_DSP_API void type_p_alpha_dsp_note_off_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t channel)` | Runs the DSP note off ch s step for the surrounding code. |
| `type_p_alpha_dsp_note_off_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21725` | `P1_DSP_API void type_p_alpha_dsp_note_off_s(type_p_alpha_state *state, uint32_t note)` | Runs the DSP note off s step for the surrounding code. |
| `type_p_alpha_dsp_all_notes_off_ch_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21729` | `P1_DSP_API void type_p_alpha_dsp_all_notes_off_ch_s(type_p_alpha_state *state, uint32_t channel)` | Runs the DSP all notes off ch s step for the surrounding code. |
| `type_p_alpha_dsp_all_notes_off_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21744` | `P1_DSP_API void type_p_alpha_dsp_all_notes_off_s(type_p_alpha_state *state)` | Runs the DSP all notes off s step for the surrounding code. |
| `type_p_alpha_dsp_set_bend_ch_q16_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21748` | `P1_DSP_API void type_p_alpha_dsp_set_bend_ch_q16_s(type_p_alpha_state *state, uint32_t bend, uint32_t channel)` | Runs the DSP set bend ch q 16 s step for the surrounding code. |
| `type_p_alpha_dsp_set_bend_q16_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21764` | `P1_DSP_API void type_p_alpha_dsp_set_bend_q16_s(type_p_alpha_state *state, uint32_t bend)` | Runs the DSP set bend q 16 s step for the surrounding code. |
| `type_p_alpha_dsp_lit_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21768` | `P1_DSP_API uint32_t type_p_alpha_dsp_lit_s(type_p_alpha_state *state, uint32_t base)` | Returns the DSP lit s value. |
| `type_p_alpha_dsp_quiet_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21777` | `P1_DSP_API int type_p_alpha_dsp_quiet_s(type_p_alpha_state *state)` | Returns the DSP quiet s value. |
| `type_p_alpha_dsp_set_param_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21783` | `P1_DSP_API int type_p_alpha_dsp_set_param_s(type_p_alpha_state *state, uint32_t id, int32_t value)` | Returns the DSP set param s value. |
| `type_p_alpha_dsp_get_param_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21791` | `P1_DSP_API int32_t type_p_alpha_dsp_get_param_s(type_p_alpha_state *state, uint32_t id)` | Returns the DSP get param s value. |
| `type_p_alpha_dsp_param_count` |  | `experiment/gen192/type_p_alpha_dsp.c:21795` | `P1_DSP_API uint32_t type_p_alpha_dsp_param_count(void)` | Returns the DSP param count value. |
| `type_p_alpha_dsp_tap_s` |  | `experiment/gen192/type_p_alpha_dsp.c:21797` | `P1_DSP_API const int32_t *type_p_alpha_dsp_tap_s(type_p_alpha_state *state, uint32_t ch)` | Returns the DSP tap s value. |
| `note_to_inc` |  | `experiment/gen96/type_p_alpha_dsp.c:2009` | `static inline __attribute__((always_inline)) uint32_t note_to_inc(uint32_t note)` | Returns the note to inc value. |
| `type_p_alpha_param_slot` |  | `experiment/gen96/type_p_alpha_dsp.c:6793` | `static inline __attribute__((always_inline)) int32_t * type_p_alpha_param_slot(type_p_alpha_state *s, uint32_t id)` | Returns the param slot value. |
| `type_p_alpha_dsp_state_init` |  | `experiment/gen96/type_p_alpha_dsp.c:6800` | `P1_DSP_API void type_p_alpha_dsp_state_init(type_p_alpha_state *s)` | Runs the DSP state init step for the surrounding code. |
| `voice_mono_active` |  | `experiment/gen96/type_p_alpha_dsp.c:8808` | `static inline __attribute__((always_inline)) uint32_t voice_mono_active( uint32_t p, int32_t priority)` | Returns the voice mono active value. |
| `voice_highest_note` |  | `experiment/gen96/type_p_alpha_dsp.c:8821` | `static inline __attribute__((always_inline)) uint32_t voice_highest_note(void)` | Returns the voice highest note value. |
| `voice_highest_velocity` |  | `experiment/gen96/type_p_alpha_dsp.c:8828` | `static inline __attribute__((always_inline)) uint32_t voice_highest_velocity(void)` | Returns the voice highest velocity value. |
| `type_p_alpha_note_derived` |  | `experiment/gen96/type_p_alpha_dsp.c:8835` | `static inline __attribute__((always_inline)) void type_p_alpha_note_derived(uint32_t v)` | Returns the note derived value. |
| `type_p_alpha_taps_clear` |  | `experiment/gen96/type_p_alpha_dsp.c:8843` | `static inline __attribute__((always_inline)) void type_p_alpha_taps_clear( int32_t (*taps)[DSP_TAP_FRAMES])` | Returns the taps clear value. |
| `type_p_alpha_render_pre_block` |  | `experiment/gen96/type_p_alpha_dsp.c:8851` | `P1_DSP_API void type_p_alpha_render_pre_block(void)` | Runs the render pre block step for the surrounding code. |
| `type_p_alpha_render_voices_block` |  | `experiment/gen96/type_p_alpha_dsp.c:8980` | `P1_DSP_API void type_p_alpha_render_voices_block(int32_t *bus, int32_t *bus_r, int32_t (*taps)[DSP_TAP_FRAMES], uint32_t v0, uint32_t v1, uint32_t b, uint32_t frames)` | Runs the render voices block step for the surrounding code. |
| `type_p_alpha_render_post_block` |  | `experiment/gen96/type_p_alpha_dsp.c:21505` | `P1_DSP_API void type_p_alpha_render_post_block(int32_t *out, const int32_t *src_l, const int32_t *src_r, uint32_t b, uint32_t frames)` | Runs the render post block step for the surrounding code. |
| `type_p_alpha_dsp_render_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21523` | `P1_DSP_API void type_p_alpha_dsp_render_s(type_p_alpha_state *state, int32_t *out, uint32_t frames)` | Runs the DSP render s step for the surrounding code. |
| `type_p_alpha_dsp_reset_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21533` | `P1_DSP_API void type_p_alpha_dsp_reset_s(type_p_alpha_state *state)` | Runs the DSP reset s step for the surrounding code. |
| `type_p_alpha_dsp_note_on_ch_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21545` | `P1_DSP_API void type_p_alpha_dsp_note_on_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity, uint32_t channel)` | Runs the DSP note on ch s step for the surrounding code. |
| `type_p_alpha_dsp_note_on_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21673` | `P1_DSP_API void type_p_alpha_dsp_note_on_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity)` | Runs the DSP note on s step for the surrounding code. |
| `type_p_alpha_dsp_note_off_ch_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21678` | `P1_DSP_API void type_p_alpha_dsp_note_off_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t channel)` | Runs the DSP note off ch s step for the surrounding code. |
| `type_p_alpha_dsp_note_off_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21725` | `P1_DSP_API void type_p_alpha_dsp_note_off_s(type_p_alpha_state *state, uint32_t note)` | Runs the DSP note off s step for the surrounding code. |
| `type_p_alpha_dsp_all_notes_off_ch_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21729` | `P1_DSP_API void type_p_alpha_dsp_all_notes_off_ch_s(type_p_alpha_state *state, uint32_t channel)` | Runs the DSP all notes off ch s step for the surrounding code. |
| `type_p_alpha_dsp_all_notes_off_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21744` | `P1_DSP_API void type_p_alpha_dsp_all_notes_off_s(type_p_alpha_state *state)` | Runs the DSP all notes off s step for the surrounding code. |
| `type_p_alpha_dsp_set_bend_ch_q16_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21748` | `P1_DSP_API void type_p_alpha_dsp_set_bend_ch_q16_s(type_p_alpha_state *state, uint32_t bend, uint32_t channel)` | Runs the DSP set bend ch q 16 s step for the surrounding code. |
| `type_p_alpha_dsp_set_bend_q16_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21764` | `P1_DSP_API void type_p_alpha_dsp_set_bend_q16_s(type_p_alpha_state *state, uint32_t bend)` | Runs the DSP set bend q 16 s step for the surrounding code. |
| `type_p_alpha_dsp_lit_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21768` | `P1_DSP_API uint32_t type_p_alpha_dsp_lit_s(type_p_alpha_state *state, uint32_t base)` | Returns the DSP lit s value. |
| `type_p_alpha_dsp_quiet_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21777` | `P1_DSP_API int type_p_alpha_dsp_quiet_s(type_p_alpha_state *state)` | Returns the DSP quiet s value. |
| `type_p_alpha_dsp_set_param_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21783` | `P1_DSP_API int type_p_alpha_dsp_set_param_s(type_p_alpha_state *state, uint32_t id, int32_t value)` | Returns the DSP set param s value. |
| `type_p_alpha_dsp_get_param_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21791` | `P1_DSP_API int32_t type_p_alpha_dsp_get_param_s(type_p_alpha_state *state, uint32_t id)` | Returns the DSP get param s value. |
| `type_p_alpha_dsp_param_count` |  | `experiment/gen96/type_p_alpha_dsp.c:21795` | `P1_DSP_API uint32_t type_p_alpha_dsp_param_count(void)` | Returns the DSP param count value. |
| `type_p_alpha_dsp_tap_s` |  | `experiment/gen96/type_p_alpha_dsp.c:21797` | `P1_DSP_API const int32_t *type_p_alpha_dsp_tap_s(type_p_alpha_state *state, uint32_t ch)` | Returns the DSP tap s value. |
| `isEnvRateMember` |  | `experiment/generated/MacroTargets.h:927` | `inline bool isEnvRateMember(int32_t id)` | Tests whether the the env rate member. |
| `isLfoRateMember` |  | `experiment/generated/MacroTargets.h:937` | `inline bool isLfoRateMember(int32_t id)` | Tests whether the the LFO rate member. |
| `isLfoDepthMember` |  | `experiment/generated/MacroTargets.h:947` | `inline bool isLfoDepthMember(int32_t id)` | Tests whether the the LFO depth member. |
| `hz_to_pos` |  | `experiment/hires_bench.cpp:87` | `int hz_to_pos(int hz)` | Returns the Hz to pos value. |
| `param_id` |  | `experiment/hires_bench.cpp:93` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set` |  | `experiment/hires_bench.cpp:102` | `void set(type_p_alpha_state* state, const char* name, int32_t value)` | Runs the set step for the surrounding code. |
| `set_fm_patch` |  | `experiment/hires_bench.cpp:114` | `[[maybe_unused]] void set_fm_patch(type_p_alpha_state* state)` | Algorithm 8 is (O1 -> O2), (O1 -> O3), (O1 -> O4) with O2/O3/O4 as carriers. |
| `set_sync_patch` |  | `experiment/hires_bench.cpp:187` | `[[maybe_unused]] void set_sync_patch(type_p_alpha_state* state, int fixed_hz, bool sweep)` | One sine operator, hard-synced at 1x to the held note. |
| `set_patch` |  | `experiment/hires_bench.cpp:250` | `void set_patch(type_p_alpha_state* state)` | Writes the patch. |
| `bessel_i0` |  | `experiment/hires_bench.cpp:261` | `double bessel_i0(double x)` | Returns the bessel i 0 value. |
| `make_lowpass` |  | `experiment/hires_bench.cpp:278` | `std::vector<double> make_lowpass(int rate, int taps)` | Kaiser-windowed sinc, 20 kHz cutoff at the core rate. The stopband is about 100 dB, so a 30 kHz partial that the 48 kHz core folds to 18 kHz is removed before decimation in the higher-rate variants. |
| `decimate` |  | `experiment/hires_bench.cpp:304` | `[[maybe_unused]] std::vector<double> decimate(const std::vector<double>& input, int rate, int ratio, double* filterSeconds)` | Returns the decimate value. |
| `goertzel` |  | `experiment/hires_bench.cpp:333` | `double goertzel(const std::vector<double>& x, std::size_t start, std::size_t count, double hz, double fs)` | Returns the goertzel value. |
| `rms` |  | `experiment/hires_bench.cpp:358` | `double rms(const std::vector<double>& x, std::size_t start, std::size_t count)` | Returns the RMS value. |
| `fft` |  | `experiment/hires_bench.cpp:367` | `[[maybe_unused]] void fft(std::vector<double>& re, std::vector<double>& im)` | In-place radix-2 Cooley-Tukey FFT. `n` is a power of two. |
| `harmonic_alias` |  | `experiment/hires_bench.cpp:418` | `[[maybe_unused]] AliasReport harmonic_alias(const std::vector<double>& x, std::size_t start, std::size_t n, double f0, double fs, double guard_hz)` | Split the spectrum into "near a harmonic of `f0`" and "everything else". The held hard-sync signal is periodic at the note, so the wanted energy sits on n*f0. Folded partials land between the harmonics, so the off-harmonic power is the alias floor. The formant sweep is a slow amplitude modulation, so it stays inside the guard band. |
| `main` |  | `experiment/hires_bench.cpp:456` | `int main()` | Runs the test or tool entry point. |
| `strip_toc` |  | `manual/build.py:49` | `def strip_toc(toc: str)` | Drop Python-Markdown's outer TOC div, because the template owns the nav. |
| `find_browser` |  | `manual/build.py:59` | `def find_browser()` | Finds the browser. |
| `main` |  | `manual/build.py:63` | `def main()` | Runs the test or tool entry point. |
| `write` |  | `manual/figures.py:37` | `def write(out: Path)` | Write the figures under `out/figures`. |
| `Engine` |  | `plugin/engine/Engine.cpp:35` | `Engine::Engine() : state_(std::make_unique<P1_STATE>())` | Returns the engine value. |
| `~Engine` |  | `plugin/engine/Engine.cpp:40` | `Engine::~Engine() = default` | Destroys the object. |
| `reset` |  | `plugin/engine/Engine.cpp:42` | `void Engine::reset()` | Clears the resampler ring and counters. |
| `resetPhaseMaps` |  | `plugin/engine/Engine.cpp:47` | `void Engine::resetPhaseMaps()` | Clears the phase-map, LFO and envelope pools. |
| `setParam` |  | `plugin/engine/Engine.cpp:63` | `int Engine::setParam(uint32_t id, int32_t value)` | Writes the param. |
| `getParam` |  | `plugin/engine/Engine.cpp:68` | `int32_t Engine::getParam(uint32_t id)` | Reads the param. |
| `noteOn` |  | `plugin/engine/Engine.cpp:73` | `void Engine::noteOn(uint32_t note, uint32_t velocity, uint32_t channel)` | Returns the note on value. |
| `noteOff` |  | `plugin/engine/Engine.cpp:78` | `void Engine::noteOff(uint32_t note, uint32_t channel)` | Returns the note off value. |
| `allNotesOff` |  | `plugin/engine/Engine.cpp:83` | `void Engine::allNotesOff(uint32_t channel)` | Releases the notes on one channel, or every channel for the panic. |
| `setTempo` |  | `plugin/engine/Engine.cpp:88` | `void Engine::setTempo(double bpm)` | The effective tempo for every synced LFO and phase clock. The wrapper resolves host, MIDI-clock and manual sources and writes the result here. |
| `setBend` |  | `plugin/engine/Engine.cpp:97` | `void Engine::setBend(uint32_t bend14, uint32_t channel)` | Writes the bend. |
| `render` |  | `plugin/engine/Engine.cpp:102` | `void Engine::render(int32_t* out, uint32_t frames)` | Returns the render value. |
| `lit` |  | `plugin/engine/Engine.cpp:107` | `uint32_t Engine::lit(uint32_t base)` | Returns the lit value. |
| `quiet` |  | `plugin/engine/Engine.cpp:112` | `bool Engine::quiet()` | Tests the quiet condition. |
| `tap` |  | `plugin/engine/Engine.cpp:117` | `const int32_t* Engine::tap(uint32_t channel)` | Returns the tap value. |
| `phaseMapSnapshot` |  | `plugin/engine/Engine.cpp:122` | `bool Engine::phaseMapSnapshot(int op, int part, PhaseMapSnapshot& out) const` | Tests the phase map snapshot condition. |
| `specMorph` |  | `plugin/engine/Engine.cpp:224` | `int Engine::specMorph(int op, int part) const` | Reads the live spectral morph for the editor. |
| `state` |  | `plugin/engine/Engine.cpp:258` | `P1_STATE* Engine::state()` | Returns the APVTS. |
| `Engine` | Engine | `plugin/engine/Engine.hpp:38` | `Engine(const Engine&) = delete` | Constructs the object. |
| `operator=` | Engine | `plugin/engine/Engine.hpp:39` | `Engine& operator=(const Engine&) = delete` | Returns the operator value. |
| `reset` | Engine | `plugin/engine/Engine.hpp:41` | `void reset()` | Clears the resampler ring and counters. |
| `setParam` | Engine | `plugin/engine/Engine.hpp:42` | `int setParam(uint32_t id, int32_t value)` | Writes the param. |
| `getParam` | Engine | `plugin/engine/Engine.hpp:43` | `int32_t getParam(uint32_t id)` | Reads the param. |
| `noteOn` | Engine | `plugin/engine/Engine.hpp:44` | `void noteOn(uint32_t note, uint32_t velocity, uint32_t channel = 0xFFFFFFFFu)` | Runs the note on step for the surrounding code. |
| `noteOff` | Engine | `plugin/engine/Engine.hpp:45` | `void noteOff(uint32_t note, uint32_t channel = 0xFFFFFFFFu)` | Runs the note off step for the surrounding code. |
| `allNotesOff` | Engine | `plugin/engine/Engine.hpp:47` | `void allNotesOff(uint32_t channel = 0xFFFFFFFFu)` | Releases the notes on one channel, or every channel for the panic. |
| `setBend` | Engine | `plugin/engine/Engine.hpp:48` | `void setBend(uint32_t bend14, uint32_t channel = 0xFFFFFFFFu)` | Writes the bend. |
| `setTempo` | Engine | `plugin/engine/Engine.hpp:51` | `void setTempo(double bpm)` | The effective tempo for every synced LFO and phase clock. The wrapper resolves host, MIDI-clock and manual sources and writes the result here. |
| `render` | Engine | `plugin/engine/Engine.hpp:52` | `void render(int32_t* out, uint32_t frames)` | Runs the render step for the surrounding code. |
| `lit` | Engine | `plugin/engine/Engine.hpp:53` | `uint32_t lit(uint32_t base)` | Returns the lit value. |
| `quiet` | Engine | `plugin/engine/Engine.hpp:54` | `bool quiet()` | Tests the quiet condition. |
| `tap` | Engine | `plugin/engine/Engine.hpp:55` | `const int32_t* tap(uint32_t channel)` | Returns the tap value. |
| `specMorph` | Engine | `plugin/engine/Engine.hpp:58` | `int specMorph(int op, int part) const` | The last morph the oscillator read for an operator and part, 0 to 99, or -1 when the operator has not read the bank since the state reset. |
| `phaseMapSnapshot` | Engine | `plugin/engine/Engine.hpp:59` | `bool phaseMapSnapshot(int op, int part, PhaseMapSnapshot& out) const` | Tests the phase map snapshot condition. |
| `resetPhaseMaps` | Engine | `plugin/engine/Engine.hpp:62` | `void resetPhaseMaps()` | Clear the per-part phase map, LFO and envelope pools so a patch load, or switching the map off, starts from the current controls. |
| `state` | Engine | `plugin/engine/Engine.hpp:64` | `P1_STATE* state()` | Returns the generated state pointer. |
| `p1_bridge_note_on` |  | `plugin/engine/MidiBridge.cpp:11` | `void p1_bridge_note_on(uint32_t note, uint32_t velocity, uint32_t channel)` | Runs the bridge note on step for the surrounding code. |
| `p1_bridge_note_off` |  | `plugin/engine/MidiBridge.cpp:17` | `void p1_bridge_note_off(uint32_t note, uint32_t channel)` | Runs the bridge note off step for the surrounding code. |
| `p1_bridge_all_off` |  | `plugin/engine/MidiBridge.cpp:23` | `void p1_bridge_all_off()` | Runs the bridge all off step for the surrounding code. |
| `p1_bridge_all_off_ch` |  | `plugin/engine/MidiBridge.cpp:29` | `void p1_bridge_all_off_ch(uint32_t channel)` | Runs the bridge all off ch step for the surrounding code. |
| `p1_bridge_set_param` |  | `plugin/engine/MidiBridge.cpp:35` | `int p1_bridge_set_param(uint32_t id, int32_t value)` | Returns the bridge set param value. |
| `p1_bridge_set_bend` |  | `plugin/engine/MidiBridge.cpp:40` | `void p1_bridge_set_bend(uint32_t bend, uint32_t channel)` | Runs the bridge set bend step for the surrounding code. |
| `MidiBridge` |  | `plugin/engine/MidiBridge.cpp:48` | `MidiBridge::MidiBridge(Engine& engine) : engine_(engine)` | Returns the MIDI bridge value. |
| `feed` |  | `plugin/engine/MidiBridge.cpp:61` | `void MidiBridge::feed(uint8_t status, uint8_t data1, uint8_t data2)` | Returns the feed value. |
| `reset` |  | `plugin/engine/MidiBridge.cpp:68` | `void MidiBridge::reset()` | Clears the resampler ring and counters. |
| `feed` | MidiBridge | `plugin/engine/MidiBridge.hpp:18` | `void feed(uint8_t status, uint8_t data1, uint8_t data2)` | Runs the feed step for the surrounding code. |
| `reset` | MidiBridge | `plugin/engine/MidiBridge.hpp:19` | `void reset()` | Clears the resampler ring and counters. |
| `besselI0` |  | `plugin/engine/RateBridge.cpp:14` | `double besselI0(double x)` | Returns the bessel i 0 value. |
| `prepare` |  | `plugin/engine/RateBridge.cpp:30` | `void RateBridge::prepare(double hostRate, int maxBlock)` | Builds the resampler kernel and ring for the host rate. |
| `reset` |  | `plugin/engine/RateBridge.cpp:84` | `void RateBridge::reset()` | Clears the resampler ring and counters. |
| `pushCore` |  | `plugin/engine/RateBridge.cpp:92` | `void RateBridge::pushCore(const int32_t* interleaved, int frames)` | Writes interleaved core frames into the ring. |
| `pull` |  | `plugin/engine/RateBridge.cpp:111` | `void RateBridge::pull(float* left, float* right, int frames)` | Reads host frames through the polyphase kernel. |
| `renderChunk` |  | `plugin/engine/RateBridge.cpp:169` | `void RateBridge::renderChunk(Engine& engine, int frames, CoreTapCallback onCore, void* context)` | Renders the chunk. |
| `process` |  | `plugin/engine/RateBridge.cpp:180` | `void RateBridge::process(Engine& engine, float* left, float* right, int frames, CoreTapCallback onCore, void* context)` | Renders core chunks and pulls the host-rate output. |
| `latencySamples` |  | `plugin/engine/RateBridge.cpp:192` | `int RateBridge::latencySamples() const` | Returns the bridge group delay in host samples. |
| `hasCore` |  | `plugin/engine/RateBridge.cpp:198` | `bool RateBridge::hasCore(int hostFrames) const` | Reports whether a host block will render at least one core chunk. |
| `prepare` | RateBridge | `plugin/engine/RateBridge.hpp:19` | `void prepare(double hostRate, int maxBlock)` | Builds the resampler kernel and ring for the host rate. |
| `reset` | RateBridge | `plugin/engine/RateBridge.hpp:20` | `void reset()` | Clears the resampler ring and counters. |
| `process` | RateBridge | `plugin/engine/RateBridge.hpp:24` | `void process(Engine& engine, float* left, float* right, int frames, CoreTapCallback onCore = nullptr, void* context = nullptr)` | The engine path: render core chunks, then pull host frames. The callback runs after each core chunk, before the tap state is overwritten. |
| `pushCore` | RateBridge | `plugin/engine/RateBridge.hpp:29` | `void pushCore(const int32_t* interleaved, int frames)` | Test and offline path that pushes interleaved int32 core frames and pulls host frames. The ring keeps the history the 128-tap kernel needs. |
| `pull` | RateBridge | `plugin/engine/RateBridge.hpp:32` | `void pull(float* left, float* right, int frames)` | Reads host frames through the kernel. A null `right` folds the pair to mono in `left`. |
| `latencySamples` | RateBridge | `plugin/engine/RateBridge.hpp:34` | `int latencySamples() const` | Returns the bridge group delay in host samples. |
| `ratio` | RateBridge | `plugin/engine/RateBridge.hpp:35` | `double ratio() const` | Returns the ratio value. |
| `hasCore` | RateBridge | `plugin/engine/RateBridge.hpp:39` | `bool hasCore(int hostFrames) const` | True when a `process` call of `hostFrames` will render at least one core chunk, so the caller can feed the first chunk's events before it runs. |
| `renderChunk` | RateBridge | `plugin/engine/RateBridge.hpp:45` | `void renderChunk(Engine& engine, int frames, CoreTapCallback onCore, void* context)` | Renders the chunk. |
| `reset` | ChunkNoteSet | `plugin/juce/ChunkNoteSet.h:17` | `void reset()` | Clears the resampler ring and counters. |
| `noteOn` | ChunkNoteSet | `plugin/juce/ChunkNoteSet.h:19` | `void noteOn(int channel, int note)` | Runs the note on step for the surrounding code. |
| `held` | ChunkNoteSet | `plugin/juce/ChunkNoteSet.h:26` | `bool held(int channel, int note) const` | Tests the held condition. |
| `macroRowIncludes` |  | `plugin/juce/MacroLaw.h:13` | `inline bool macroRowIncludes(int row, int index, int algorithm)` | Whether a target row names one parameter. A carrier or modulator group only names its own role for the current algorithm, and a row that names no member returns false. The index is the manifest index, which is the member id. |
| `macroEffective` |  | `plugin/juce/MacroLaw.h:40` | `inline double macroEffective(int knob, int sourceValue, int range)` | The macro source law. The knob, or the host automation on the same parameter, is the centre. The selected source is 0 to 127 and the range is in macro points, so a source at rest leaves the macro at the knob and a rising source adds up to its range. The result is clamped to the macro's own -100 to 100. |
| `macroOffset` |  | `plugin/juce/MacroLaw.h:51` | `inline double macroOffset(double macro, int range)` | The macro destination law. The offset is a fraction of the destination's span, so a macro at 100 with a range of 100 moves the whole span and half of each moves half. The destination is clamped in the normalised domain, which keeps a log parameter's offset musical instead of raw. |
| `macroTargetNormalised` |  | `plugin/juce/MacroLaw.h:56` | `inline double macroTargetNormalised(double base, double offset)` | Returns the macro target normalised value. |
| `ModeButton` | ModeButton | `plugin/juce/Pages.cpp:17` | `explicit ModeButton(const juce::String& label) : juce::Button(label)` | Constructs the object. |
| `setActive` | ModeButton | `plugin/juce/Pages.cpp:22` | `void setActive(bool active)` | Sets the active flag. |
| `paintButton` | ModeButton | `plugin/juce/Pages.cpp:30` | `void paintButton(juce::Graphics& g, bool highlighted, bool) override` | Draws the button in its normal, highlighted and down states. |
| `PartCard` | PartCard | `plugin/juce/Pages.cpp:52` | `PartCard(PluginEditor& editor, int part, bool active) : editor_(editor), part_(part), active_(active), header_(true, true, [this] { editor_.showRenameDialog(true, part_); }, [th...` | Constructs the object. |
| `resized` | PartCard | `plugin/juce/Pages.cpp:89` | `void resized() override` | Lays out the child components. |
| `paint` | PartCard | `plugin/juce/Pages.cpp:110` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | PartCard | `plugin/juce/Pages.cpp:125` | `void tick()` | Refreshes the live display state. |
| `VoiceMode` | VoiceMode | `plugin/juce/Pages.cpp:151` | `explicit VoiceMode(PluginEditor& editor, int part) : editor_(editor), part_(part)` | Constructs the object. |
| `resized` | VoiceMode | `plugin/juce/Pages.cpp:180` | `void resized() override` | Lays out the child components. |
| `paint` | VoiceMode | `plugin/juce/Pages.cpp:195` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | VoiceMode | `plugin/juce/Pages.cpp:204` | `void tick()` | Refreshes the live display state. |
| `PatchPage` | PatchPage | `plugin/juce/Pages.cpp:237` | `explicit PatchPage(PluginEditor& editor)` | Constructs the object. |
| `resized` | PatchPage | `plugin/juce/Pages.cpp:249` | `void resized() override` | Lays out the child components. |
| `tick` | PatchPage | `plugin/juce/Pages.cpp:264` | `void tick() override` | Refreshes the live display state. |
| `makePatchPage` |  | `plugin/juce/Pages.cpp:279` | `std::unique_ptr<PageBase> makePatchPage(PluginEditor& editor)` | Creates the patch page. |
| `setParam` |  | `plugin/juce/Pages.h:12` | `inline void setParam(PluginEditor& editor, const juce::String& id, double value)` | Writes the param. |
| `getParam` |  | `plugin/juce/Pages.h:19` | `inline double getParam(PluginEditor& editor, const juce::String& id)` | Reads the param. |
| `envelopeModes` |  | `plugin/juce/Pages.h:29` | `inline juce::StringArray envelopeModes(bool amp)` | The eight envelope modes. The amp card names its decay pair d1/d2; the modulation, phase and frequency cards name their levels l1/l2/l3. The through-release variants finish the current loop stage before fading. |
| `ensureSpectrumMode` |  | `plugin/juce/Pages.h:44` | `inline void ensureSpectrumMode(PluginEditor& editor, int op, int part, const juce::String& valueID)` | A depth edit or an envelope switch that ends away from zero puts the operator in spectrum mode, so the envelope or LFO the player just set has something to move. |
| `InlineMuteSwitch` | InlineMuteSwitch | `plugin/juce/Pages.h:57` | `InlineMuteSwitch(std::function<bool()> getMuted, std::function<void(bool)> setMuted) : getMuted_(std::move(getMuted)), setMuted_(std::move(setMuted))` | Constructs the object. |
| `paint` | InlineMuteSwitch | `plugin/juce/Pages.h:64` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `mouseUp` | InlineMuteSwitch | `plugin/juce/Pages.h:84` | `void mouseUp(const juce::MouseEvent&) override` | Handles a mouse interaction. |
| `CardHeader` | CardHeader | `plugin/juce/Pages.h:98` | `CardHeader(bool partLayout, bool withRename, std::function<void()> onRename, std::function<void()> onCopy, std::function<void()> onPaste, std::function<bool()> getMuted, std::fu...` | Constructs the object. |
| `resized` | CardHeader | `plugin/juce/Pages.h:118` | `void resized() override` | Lays out the child components. |
| `tick` | CardHeader | `plugin/juce/Pages.h:142` | `void tick()` | Refreshes the live display state. |
| `OscillatorCard` | OscillatorCard | `plugin/juce/Pages.h:156` | `OscillatorCard(PluginEditor& editor, int op, int part, bool withMorph = false) : P1Card("oscillator", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::...` | Constructs the object. |
| `tick` | OscillatorCard | `plugin/juce/Pages.h:202` | `void tick()` | Refreshes the live display state. |
| `resized` | OscillatorCard | `plugin/juce/Pages.h:209` | `void resized() override` | Lays out the child components. |
| `updateFixedMode` | OscillatorCard | `plugin/juce/Pages.h:232` | `void updateFixedMode()` | Updates the fixed mode. |
| `isCarrierOperator` |  | `plugin/juce/Pages.h:255` | `inline bool isCarrierOperator(int algorithm, int op)` | Tests whether the the carrier operator. |
| `OperatorTop` | OperatorTop | `plugin/juce/Pages.h:266` | `OperatorTop(PluginEditor& editor, int op, int part, int oscHeight = 136) : editor_(editor), op_(op), part_(part), oscHeight_(oscHeight), header_(false, false, {}, [this, op, &ed...` | Constructs the object. |
| `preferredHeight` | OperatorTop | `plugin/juce/Pages.h:289` | `static int preferredHeight()` | Returns the preferred height value. |
| `height` | OperatorTop | `plugin/juce/Pages.h:290` | `int height() const` | Returns the height value. |
| `resized` | OperatorTop | `plugin/juce/Pages.h:292` | `void resized() override` | Lays out the child components. |
| `paint` | OperatorTop | `plugin/juce/Pages.h:305` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | OperatorTop | `plugin/juce/Pages.h:318` | `void tick()` | Refreshes the live display state. |
| `OscillatorStrip` | OscillatorStrip | `plugin/juce/Pages.h:345` | `OscillatorStrip(PluginEditor& editor, int op, int part) : editor_(editor), op_(op), part_(part), ratio_(editor.state(), params::opRatio(op, part), "ratio", 22.0f, 9.0f), fixedHz...` | Constructs the object. |
| `tick` | OscillatorStrip | `plugin/juce/Pages.h:379` | `void tick()` | Refreshes the live display state. |
| `resized` | OscillatorStrip | `plugin/juce/Pages.h:386` | `void resized() override` | Lays out the child components. |
| `paint` | OscillatorStrip | `plugin/juce/Pages.h:405` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `updateFixedMode` | OscillatorStrip | `plugin/juce/Pages.h:411` | `void updateFixedMode()` | Updates the fixed mode. |
| `OscillatorMiniCard` | OscillatorMiniCard | `plugin/juce/Pages.h:437` | `OscillatorMiniCard(PluginEditor& editor, int op, int part) : P1Card("oscillator", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::osc...` | Constructs the object. |
| `tick` | OscillatorMiniCard | `plugin/juce/Pages.h:452` | `void tick()` | Refreshes the live display state. |
| `resized` | OscillatorMiniCard | `plugin/juce/Pages.h:454` | `void resized() override` | Lays out the child components. |
| `AmplitudeEnvelopeCard` | AmplitudeEnvelopeCard | `plugin/juce/Pages.h:465` | `AmplitudeEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("amp env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::amp...` | Constructs the object. |
| `resized` | AmplitudeEnvelopeCard | `plugin/juce/Pages.h:506` | `void resized() override` | Lays out the child components. |
| `tick` | AmplitudeEnvelopeCard | `plugin/juce/Pages.h:529` | `void tick()` | Refreshes the live display state. |
| `FeedbackEnvelopeCard` | FeedbackEnvelopeCard | `plugin/juce/Pages.h:539` | `FeedbackEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("fb env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::feedb...` | Constructs the object. |
| `resized` | FeedbackEnvelopeCard | `plugin/juce/Pages.h:592` | `void resized() override` | Lays out the child components. |
| `tick` | FeedbackEnvelopeCard | `plugin/juce/Pages.h:614` | `void tick()` | Refreshes the live display state. |
| `LfoCard` | LfoCard | `plugin/juce/Pages.h:626` | `LfoCard(PluginEditor& editor, juce::String title, juce::String rateID, juce::String onID, juce::String syncID, juce::String divisionID, juce::String depthID, juce::String waveID...` | Constructs the object. |
| `setAbsoluteReadout` | LfoCard | `plugin/juce/Pages.h:678` | `void setAbsoluteReadout(std::function<juce::String()> readout)` | The frequency LFO exposes the absolute ratio or fixed Hz at the depth extreme. The label sits under the depth knob, so that card is taller than the other LFO cards. |
| `tick` | LfoCard | `plugin/juce/Pages.h:686` | `void tick()` | Refreshes the live display state. |
| `resized` | LfoCard | `plugin/juce/Pages.h:695` | `void resized() override` | Lays out the child components. |
| `makePatchPage` |  | `plugin/juce/Pages.h:747` | `std::unique_ptr<PageBase> makePatchPage(PluginEditor& editor)` | Creates the patch page. |
| `makeMacrosPage` |  | `plugin/juce/Pages.h:748` | `std::unique_ptr<PageBase> makeMacrosPage(PluginEditor& editor)` | Creates the macros page. |
| `makeOperatorsPage` |  | `plugin/juce/Pages.h:749` | `std::unique_ptr<PageBase> makeOperatorsPage(PluginEditor& editor)` | Creates the operators page. |
| `makeFxModPage` |  | `plugin/juce/Pages.h:750` | `std::unique_ptr<PageBase> makeFxModPage(PluginEditor& editor)` | Creates the FX mod page. |
| `makeOperatorLfosPage` |  | `plugin/juce/Pages.h:751` | `std::unique_ptr<PageBase> makeOperatorLfosPage(PluginEditor& editor)` | Creates the operator LFOs page. |
| `makePhaseMapPage` |  | `plugin/juce/Pages.h:752` | `std::unique_ptr<PageBase> makePhaseMapPage(PluginEditor& editor)` | Creates the phase map page. |
| `makePhaseEnvelopePage` |  | `plugin/juce/Pages.h:753` | `std::unique_ptr<PageBase> makePhaseEnvelopePage(PluginEditor& editor)` | Creates the phase envelope page. |
| `makePhaseLfoPage` |  | `plugin/juce/Pages.h:754` | `std::unique_ptr<PageBase> makePhaseLfoPage(PluginEditor& editor)` | Creates the phase LFO page. |
| `makeSyncPage` |  | `plugin/juce/Pages.h:755` | `std::unique_ptr<PageBase> makeSyncPage(PluginEditor& editor)` | Creates the sync page. |
| `makeOperatorSpectraPage` |  | `plugin/juce/Pages.h:756` | `std::unique_ptr<PageBase> makeOperatorSpectraPage(PluginEditor& editor, bool a)` | Creates the operator spectra page. |
| `makeOperatorSpectraModPage` |  | `plugin/juce/Pages.h:757` | `std::unique_ptr<PageBase> makeOperatorSpectraModPage(PluginEditor& editor)` | Creates the operator spectra mod page. |
| `FilterCard` | FilterCard | `plugin/juce/PagesFxMod.cpp:14` | `FilterCard(PluginEditor& editor, juce::String title, juce::String cutoffID, juce::String resID, juce::String typeID, juce::String onID, std::function<void()> onToPart = {}, juce...` | Constructs the object. |
| `resized` | FilterCard | `plugin/juce/PagesFxMod.cpp:34` | `void resized() override` | Lays out the child components. |
| `paint` | FilterCard | `plugin/juce/PagesFxMod.cpp:47` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `FilterEnvelopeCard` | FilterEnvelopeCard | `plugin/juce/PagesFxMod.cpp:65` | `FilterEnvelopeCard(PluginEditor& editor, int part, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("filter envelope"), part_(part), envView_(editor....` | Constructs the object. |
| `resized` | FilterEnvelopeCard | `plugin/juce/PagesFxMod.cpp:111` | `void resized() override` | Lays out the child components. |
| `tick` | FilterEnvelopeCard | `plugin/juce/PagesFxMod.cpp:132` | `void tick()` | Refreshes the live display state. |
| `PitchLfoCard` | PitchLfoCard | `plugin/juce/PagesFxMod.cpp:146` | `explicit PitchLfoCard(PluginEditor& editor, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("pitch lfo"), part_(editor.activePart()), waveView_(edit...` | Constructs the object. |
| `resized` | PitchLfoCard | `plugin/juce/PagesFxMod.cpp:181` | `void resized() override` | Lays out the child components. |
| `tick` | PitchLfoCard | `plugin/juce/PagesFxMod.cpp:205` | `void tick()` | Refreshes the live display state. |
| `PitchEnvelopeCard` | PitchEnvelopeCard | `plugin/juce/PagesFxMod.cpp:230` | `explicit PitchEnvelopeCard(PluginEditor& editor, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("pitch envelope"), part_(editor.activePart()), envV...` | Constructs the object. |
| `resized` | PitchEnvelopeCard | `plugin/juce/PagesFxMod.cpp:275` | `void resized() override` | Lays out the child components. |
| `tick` | PitchEnvelopeCard | `plugin/juce/PagesFxMod.cpp:296` | `void tick()` | Refreshes the live display state. |
| `PanEnvelopeCard` | PanEnvelopeCard | `plugin/juce/PagesFxMod.cpp:310` | `explicit PanEnvelopeCard(PluginEditor& editor, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("pan envelope"), part_(editor.activePart()), envView_...` | Constructs the object. |
| `resized` | PanEnvelopeCard | `plugin/juce/PagesFxMod.cpp:353` | `void resized() override` | Lays out the child components. |
| `tick` | PanEnvelopeCard | `plugin/juce/PagesFxMod.cpp:374` | `void tick()` | Refreshes the live display state. |
| `FollowCard` | FollowCard | `plugin/juce/PagesFxMod.cpp:388` | `FollowCard(PluginEditor& editor, bool key, juce::String title, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card(std::move(title)), editor_(editor), k...` | Constructs the object. |
| `resized` | FollowCard | `plugin/juce/PagesFxMod.cpp:438` | `void resized() override` | Lays out the child components. |
| `paint` | FollowCard | `plugin/juce/PagesFxMod.cpp:455` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `refresh` | FollowCard | `plugin/juce/PagesFxMod.cpp:468` | `void refresh()` | Refreshes the display. |
| `targetItems` | FollowCard | `plugin/juce/PagesFxMod.cpp:484` | `juce::StringArray targetItems() const` | Returns the target items value. |
| `updateTarget` | FollowCard | `plugin/juce/PagesFxMod.cpp:492` | `void updateTarget()` | Updates the target. |
| `wipe` | FollowCard | `plugin/juce/PagesFxMod.cpp:501` | `void wipe()` | Runs the wipe step for the surrounding code. |
| `setPair` | RingGraph | `plugin/juce/PagesFxMod.cpp:530` | `void setPair(int a, int b)` | Writes the pair. |
| `setDirect` | RingGraph | `plugin/juce/PagesFxMod.cpp:537` | `void setDirect(bool a, bool b)` | Writes the direct. |
| `paint` | RingGraph | `plugin/juce/PagesFxMod.cpp:546` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `RingmodCard` | RingmodCard | `plugin/juce/PagesFxMod.cpp:621` | `RingmodCard(PluginEditor& editor, int part) : P1Card("ringmod"), editor_(editor), part_(part)` | Constructs the object. |
| `resized` | RingmodCard | `plugin/juce/PagesFxMod.cpp:652` | `void resized() override` | Lays out the child components. |
| `tick` | RingmodCard | `plugin/juce/PagesFxMod.cpp:654` | `void tick()` | Refreshes the live display state. |
| `carrierOutOn` | RingmodCard | `plugin/juce/PagesFxMod.cpp:699` | `bool carrierOutOn(int op) const` | Tests the carrier out on condition. |
| `isCarrier` | RingmodCard | `plugin/juce/PagesFxMod.cpp:704` | `bool isCarrier(int op) const` | Tests whether the the carrier. |
| `updateCarriers` | RingmodCard | `plugin/juce/PagesFxMod.cpp:712` | `void updateCarriers()` | Updates the carriers. |
| `layout` | RingmodCard | `plugin/juce/PagesFxMod.cpp:741` | `void layout()` | Runs the layout step for the surrounding code. |
| `FxModPage` | FxModPage | `plugin/juce/PagesFxMod.cpp:784` | `explicit FxModPage(PluginEditor& editor)` | Constructs the object. |
| `resized` | FxModPage | `plugin/juce/PagesFxMod.cpp:822` | `void resized() override` | Lays out the child components. |
| `tick` | FxModPage | `plugin/juce/PagesFxMod.cpp:842` | `void tick() override` | Refreshes the live display state. |
| `makeFxModPage` |  | `plugin/juce/PagesFxMod.cpp:866` | `std::unique_ptr<PageBase> makeFxModPage(PluginEditor& editor)` | Creates the FX mod page. |
| `MacroRange` | MacroRange | `plugin/juce/PagesMacros.cpp:18` | `MacroRange(APVTS& state, juce::String paramID, juce::Colour fill) : state_(state), paramID_(std::move(paramID)), fill_(fill)` | Constructs the object. |
| `resized` | MacroRange | `plugin/juce/PagesMacros.cpp:33` | `void resized() override` | Lays out the child components. |
| `paint` | MacroRange | `plugin/juce/PagesMacros.cpp:38` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `mouseDown` | MacroRange | `plugin/juce/PagesMacros.cpp:70` | `void mouseDown(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseDrag` | MacroRange | `plugin/juce/PagesMacros.cpp:78` | `void mouseDrag(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseUp` | MacroRange | `plugin/juce/PagesMacros.cpp:80` | `void mouseUp(const juce::MouseEvent&) override` | Handles a mouse interaction. |
| `setFromMouse` | MacroRange | `plugin/juce/PagesMacros.cpp:87` | `void setFromMouse(const juce::MouseEvent& event)` | Writes the from mouse. |
| `MacroTargetChoice` | MacroTargetChoice | `plugin/juce/PagesMacros.cpp:113` | `MacroTargetChoice(APVTS& state, juce::String paramID) : state_(state), paramID_(std::move(paramID))` | Constructs the object. |
| `resized` | MacroTargetChoice | `plugin/juce/PagesMacros.cpp:152` | `void resized() override` | Lays out the child components. |
| `MacroCard` | MacroCard | `plugin/juce/PagesMacros.cpp:164` | `MacroCard(PluginEditor& editor, int index) : editor_(editor), index_(index), knob_(editor.state(), params::macroValue(index), "", 92.0f), source_(editor.state(), params::macroMi...` | Constructs the object. |
| `resized` | MacroCard | `plugin/juce/PagesMacros.cpp:193` | `void resized() override` | Lays out the child components. |
| `paint` | MacroCard | `plugin/juce/PagesMacros.cpp:226` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | MacroCard | `plugin/juce/PagesMacros.cpp:246` | `void tick()` | Refreshes the live display state. |
| `title` | MacroCard | `plugin/juce/PagesMacros.cpp:274` | `juce::String title() const` | Returns the title value. |
| `MacrosPage` | MacrosPage | `plugin/juce/PagesMacros.cpp:297` | `explicit MacrosPage(PluginEditor& editor) : editor_(editor)` | Constructs the object. |
| `resized` | MacrosPage | `plugin/juce/PagesMacros.cpp:306` | `void resized() override` | Lays out the child components. |
| `paint` | MacrosPage | `plugin/juce/PagesMacros.cpp:321` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | MacrosPage | `plugin/juce/PagesMacros.cpp:323` | `void tick() override` | Refreshes the live display state. |
| `makeMacrosPage` |  | `plugin/juce/PagesMacros.cpp:336` | `std::unique_ptr<PageBase> makeMacrosPage(PluginEditor& editor)` | Creates the macros page. |
| `isCarrier` |  | `plugin/juce/PagesOperators.cpp:13` | `bool isCarrier(int algorithm, int op)` | Tests whether the the carrier. |
| `OpColumn` | OpColumn | `plugin/juce/PagesOperators.cpp:22` | `OpColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : editor_(editor), op_(op), part_(editor.activePart()), header_(false, ...` | Constructs the object. |
| `resized` | OpColumn | `plugin/juce/PagesOperators.cpp:49` | `void resized() override` | Lays out the child components. |
| `paint` | OpColumn | `plugin/juce/PagesOperators.cpp:66` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | OpColumn | `plugin/juce/PagesOperators.cpp:77` | `void tick()` | Refreshes the live display state. |
| `OpLfoColumn` | OpLfoColumn | `plugin/juce/PagesOperators.cpp:107` | `OpLfoColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : editor_(editor), op_(op), part_(editor.activePart()), top_(editor,...` | Constructs the object. |
| `resized` | OpLfoColumn | `plugin/juce/PagesOperators.cpp:141` | `void resized() override` | Lays out the child components. |
| `paint` | OpLfoColumn | `plugin/juce/PagesOperators.cpp:152` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | OpLfoColumn | `plugin/juce/PagesOperators.cpp:157` | `void tick()` | Refreshes the live display state. |
| `OperatorsPage` | OperatorsPage | `plugin/juce/PagesOperators.cpp:175` | `explicit OperatorsPage(PluginEditor& editor) : editor_(editor)` | Constructs the object. |
| `resized` | OperatorsPage | `plugin/juce/PagesOperators.cpp:185` | `void resized() override` | Lays out the child components. |
| `tick` | OperatorsPage | `plugin/juce/PagesOperators.cpp:195` | `void tick() override` | Refreshes the live display state. |
| `OperatorLfosPage` | OperatorLfosPage | `plugin/juce/PagesOperators.cpp:208` | `explicit OperatorLfosPage(PluginEditor& editor) : editor_(editor)` | Constructs the object. |
| `resized` | OperatorLfosPage | `plugin/juce/PagesOperators.cpp:218` | `void resized() override` | Lays out the child components. |
| `tick` | OperatorLfosPage | `plugin/juce/PagesOperators.cpp:228` | `void tick() override` | Refreshes the live display state. |
| `makeOperatorsPage` |  | `plugin/juce/PagesOperators.cpp:241` | `std::unique_ptr<PageBase> makeOperatorsPage(PluginEditor& editor)` | Creates the operators page. |
| `makeOperatorLfosPage` |  | `plugin/juce/PagesOperators.cpp:246` | `std::unique_ptr<PageBase> makeOperatorLfosPage(PluginEditor& editor)` | Creates the operator LFOs page. |
| `rawValue` |  | `plugin/juce/PagesPhase.cpp:16` | `float rawValue(APVTS& state, const juce::String& id)` | Returns the raw value value. |
| `frequencyText` |  | `plugin/juce/PagesPhase.cpp:23` | `juce::String frequencyText(double hz)` | Returns the frequency text value. |
| `frequencyLfoAbsolute` |  | `plugin/juce/PagesPhase.cpp:34` | `juce::String frequencyLfoAbsolute(PluginEditor& editor, int op, int part)` | Returns the frequency LFO absolute value. |
| `freqEnvLevelText` |  | `plugin/juce/PagesPhase.cpp:49` | `juce::String freqEnvLevelText(PluginEditor& editor, int op, int part, double value)` | Returns the freq env level text value. |
| `PhaseMapView` | PhaseMapView | `plugin/juce/PagesPhase.cpp:62` | `PhaseMapView(PluginEditor& editor, int op, int part) : state_(editor.state()), processor_(editor.processor()), op_(op), part_(part)` | Constructs the object. |
| `tick` | PhaseMapView | `plugin/juce/PagesPhase.cpp:71` | `void tick()` | Refreshes the live display state. |
| `paint` | PhaseMapView | `plugin/juce/PagesPhase.cpp:128` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `PhaseShapeCard` | PhaseShapeCard | `plugin/juce/PagesPhase.cpp:243` | `PhaseShapeCard(PluginEditor& editor, int op, int part) : P1Card("shape", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::phaseShape);...` | Constructs the object. |
| `resized` | PhaseShapeCard | `plugin/juce/PagesPhase.cpp:282` | `void resized() override` | Lays out the child components. |
| `tick` | PhaseShapeCard | `plugin/juce/PagesPhase.cpp:302` | `void tick()` | Refreshes the live display state. |
| `PhaseRandomCard` | PhaseRandomCard | `plugin/juce/PagesPhase.cpp:322` | `PhaseRandomCard(PluginEditor& editor, int op, int part) : P1Card("random", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::phaseRando...` | Constructs the object. |
| `resized` | PhaseRandomCard | `plugin/juce/PagesPhase.cpp:372` | `void resized() override` | Lays out the child components. |
| `tick` | PhaseRandomCard | `plugin/juce/PagesPhase.cpp:397` | `void tick()` | Refreshes the live display state. |
| `PhaseEnvelopeCard` | PhaseEnvelopeCard | `plugin/juce/PagesPhase.cpp:423` | `PhaseEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("bp x env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::phaseE...` | Constructs the object. |
| `resized` | PhaseEnvelopeCard | `plugin/juce/PagesPhase.cpp:479` | `void resized() override` | Lays out the child components. |
| `tick` | PhaseEnvelopeCard | `plugin/juce/PagesPhase.cpp:500` | `void tick()` | Refreshes the live display state. |
| `SyncCard` | SyncCard | `plugin/juce/PagesPhase.cpp:512` | `SyncCard(PluginEditor& editor, int op, int part) : P1Card("sync", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::sync); }, [&ed = ed...` | Constructs the object. |
| `resized` | SyncCard | `plugin/juce/PagesPhase.cpp:539` | `void resized() override` | Lays out the child components. |
| `tick` | SyncCard | `plugin/juce/PagesPhase.cpp:550` | `void tick()` | Refreshes the live display state. |
| `FreqEnvelopeCard` | FreqEnvelopeCard | `plugin/juce/PagesPhase.cpp:560` | `FreqEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("freq env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::freqEnv...` | Constructs the object. |
| `resized` | FreqEnvelopeCard | `plugin/juce/PagesPhase.cpp:627` | `void resized() override` | Lays out the child components. |
| `tick` | FreqEnvelopeCard | `plugin/juce/PagesPhase.cpp:648` | `void tick()` | Refreshes the live display state. |
| `PhaseShapeColumn` | PhaseShapeColumn | `plugin/juce/PagesPhase.cpp:673` | `PhaseShapeColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart()), map_(editor, op, edito...` | Constructs the object. |
| `resized` | PhaseShapeColumn | `plugin/juce/PagesPhase.cpp:688` | `void resized() override` | Lays out the child components. |
| `tick` | PhaseShapeColumn | `plugin/juce/PagesPhase.cpp:700` | `void tick()` | Refreshes the live display state. |
| `PhaseEnvelopeColumn` | PhaseEnvelopeColumn | `plugin/juce/PagesPhase.cpp:717` | `PhaseEnvelopeColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart()), map_(editor, op, ed...` | Constructs the object. |
| `resized` | PhaseEnvelopeColumn | `plugin/juce/PagesPhase.cpp:731` | `void resized() override` | Lays out the child components. |
| `tick` | PhaseEnvelopeColumn | `plugin/juce/PagesPhase.cpp:741` | `void tick()` | Refreshes the live display state. |
| `PhaseLfoColumn` | PhaseLfoColumn | `plugin/juce/PagesPhase.cpp:756` | `PhaseLfoColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart()), map_(editor, op, editor....` | Constructs the object. |
| `resized` | PhaseLfoColumn | `plugin/juce/PagesPhase.cpp:780` | `void resized() override` | Lays out the child components. |
| `tick` | PhaseLfoColumn | `plugin/juce/PagesPhase.cpp:790` | `void tick()` | Refreshes the live display state. |
| `SyncColumn` | SyncColumn | `plugin/juce/PagesPhase.cpp:805` | `SyncColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart(), 116), sync_(editor, op, edito...` | Constructs the object. |
| `resized` | SyncColumn | `plugin/juce/PagesPhase.cpp:837` | `void resized() override` | Lays out the child components. |
| `tick` | SyncColumn | `plugin/juce/PagesPhase.cpp:849` | `void tick()` | Refreshes the live display state. |
| `OperatorColumnPage` | OperatorColumnPage | `plugin/juce/PagesPhase.cpp:867` | `explicit OperatorColumnPage(PluginEditor& editor) : editor_(editor)` | Constructs the object. |
| `resized` | OperatorColumnPage | `plugin/juce/PagesPhase.cpp:878` | `void resized() override` | Lays out the child components. |
| `tick` | OperatorColumnPage | `plugin/juce/PagesPhase.cpp:891` | `void tick() override` | Refreshes the live display state. |
| `makePhaseMapPage` |  | `plugin/juce/PagesPhase.cpp:904` | `std::unique_ptr<PageBase> makePhaseMapPage(PluginEditor& editor)` | Creates the phase map page. |
| `makePhaseEnvelopePage` |  | `plugin/juce/PagesPhase.cpp:909` | `std::unique_ptr<PageBase> makePhaseEnvelopePage(PluginEditor& editor)` | Creates the phase envelope page. |
| `makePhaseLfoPage` |  | `plugin/juce/PagesPhase.cpp:914` | `std::unique_ptr<PageBase> makePhaseLfoPage(PluginEditor& editor)` | Creates the phase LFO page. |
| `makeSyncPage` |  | `plugin/juce/PagesPhase.cpp:919` | `std::unique_ptr<PageBase> makeSyncPage(PluginEditor& editor)` | Creates the sync page. |
| `isCarrier` |  | `plugin/juce/PagesSpectral.cpp:16` | `bool isCarrier(int algorithm, int op)` | Tests whether the the carrier. |
| `spectrumIDs` |  | `plugin/juce/PagesSpectral.cpp:23` | `juce::StringArray spectrumIDs(int op, int part, bool a)` | Returns the spectrum i ds value. |
| `rangeNames` |  | `plugin/juce/PagesSpectral.cpp:32` | `juce::StringArray rangeNames()` | Returns the range names value. |
| `seriesHarmonic` |  | `plugin/juce/PagesSpectral.cpp:51` | `bool seriesHarmonic(int base, int harmonic)` | Tests the series harmonic condition. |
| `groupHas` |  | `plugin/juce/PagesSpectral.cpp:62` | `bool groupHas(int group, int harmonic)` | Tests the group has condition. |
| `SpringSlider` | SpringSlider | `plugin/juce/PagesSpectral.cpp:85` | `SpringSlider(juce::String label, std::function<void()> onBegin, std::function<void(double)> onChange, std::function<void()> onEnd = {}) : label_(std::move(label)), onBegin_(std:...` | Constructs the object. |
| `paint` | SpringSlider | `plugin/juce/PagesSpectral.cpp:96` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `mouseDown` | SpringSlider | `plugin/juce/PagesSpectral.cpp:125` | `void mouseDown(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseDrag` | SpringSlider | `plugin/juce/PagesSpectral.cpp:136` | `void mouseDrag(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseUp` | SpringSlider | `plugin/juce/PagesSpectral.cpp:143` | `void mouseUp(const juce::MouseEvent&) override` | Handles a mouse interaction. |
| `valueText` | SpringSlider | `plugin/juce/PagesSpectral.cpp:155` | `juce::String valueText() const` | Returns the value text value. |
| `setAmount` | SpringSlider | `plugin/juce/PagesSpectral.cpp:162` | `void setAmount(double amount)` | Writes the amount. |
| `MaskRow` | MaskRow | `plugin/juce/PagesSpectral.cpp:181` | `explicit MaskRow(int initial) : index_(juce::jlimit(0, 2, initial))` | Constructs the object. |
| `index` | MaskRow | `plugin/juce/PagesSpectral.cpp:186` | `int index() const` | Returns the index value. |
| `paint` | MaskRow | `plugin/juce/PagesSpectral.cpp:188` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `mouseDown` | MaskRow | `plugin/juce/PagesSpectral.cpp:209` | `void mouseDown(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `P1MorphMeter` | P1MorphMeter | `plugin/juce/PagesSpectral.cpp:233` | `P1MorphMeter()` | Constructs the object. |
| `setMorph` | P1MorphMeter | `plugin/juce/PagesSpectral.cpp:235` | `void setMorph(double morph)` | Writes the morph. |
| `paint` | P1MorphMeter | `plugin/juce/PagesSpectral.cpp:247` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `AuditionButton` | AuditionButton | `plugin/juce/PagesSpectral.cpp:284` | `AuditionButton() : P1Button("", true)` | Constructs the object. |
| `mouseDown` | AuditionButton | `plugin/juce/PagesSpectral.cpp:289` | `void mouseDown(const juce::MouseEvent&) override` | Handles a mouse interaction. |
| `mouseUp` | AuditionButton | `plugin/juce/PagesSpectral.cpp:298` | `void mouseUp(const juce::MouseEvent&) override` | Handles a mouse interaction. |
| `mouseExit` | AuditionButton | `plugin/juce/PagesSpectral.cpp:307` | `void mouseExit(const juce::MouseEvent&) override` | Handles a mouse interaction. |
| `MorphEnvelopeCard` | MorphEnvelopeCard | `plugin/juce/PagesSpectral.cpp:325` | `MorphEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("morph env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::spect...` | Constructs the object. |
| `resized` | MorphEnvelopeCard | `plugin/juce/PagesSpectral.cpp:381` | `void resized() override` | Lays out the child components. |
| `tick` | MorphEnvelopeCard | `plugin/juce/PagesSpectral.cpp:401` | `void tick()` | Refreshes the live display state. |
| `SpectrumRow` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:413` | `SpectrumRow(PluginEditor& editor, int op, int part, bool a) : P1Card("op" + juce::String(op + 1) + " spectrum " + (a ? "a" : "b"), [&ed = editor, op, part, a] { ed.copyOperatorS...` | Constructs the object. |
| `~SpectrumRow` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:522` | `~SpectrumRow() override` | Destroys the object. |
| `tick` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:524` | `void tick()` | Refreshes the live display state. |
| `resized` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:552` | `void resized() override` | Lays out the child components. |
| `firstHarmonic` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:600` | `int firstHarmonic() const` | Returns the first harmonic value. |
| `refreshGroupTest` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:610` | `void refreshGroupTest()` | Refreshes the group test display. |
| `windowFor` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:618` | `std::pair<int, int> windowFor(int index) const` | Returns the window for value. |
| `refreshSelectionItems` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:628` | `void refreshSelectionItems()` | Refreshes the selection items display. |
| `applySelection` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:641` | `void applySelection()` | Applies the selection. |
| `editable` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:650` | `bool editable(int harmonic, double level) const` | Tests the editable condition. |
| `selected` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:664` | `bool selected(int index) const` | Selects the ed. |
| `beginMacro` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:683` | `void beginMacro()` | Runs the begin macro step for the surrounding code. |
| `endMacro` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:685` | `void endMacro()` | Runs the end macro step for the surrounding code. |
| `applyTilt` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:687` | `void applyTilt(double amount)` | Applies the tilt. |
| `applyLevel` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:722` | `void applyLevel(double amount)` | Applies the level. |
| `applyFormant` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:737` | `void applyFormant(double amount)` | Applies the formant. |
| `normalise` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:757` | `void normalise()` | Runs the normalise step for the surrounding code. |
| `copyToOther` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:770` | `void copyToOther()` | Copies the to other. |
| `showTemplateMenu` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:783` | `void showTemplateMenu()` | Opens the template menu. |
| `loadTemplate` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:800` | `void loadTemplate(int wave)` | The template is the wave's harmonic shape, not the absolute band. |
| `beginAudition` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:816` | `void beginAudition()` | Runs the begin audition step for the surrounding code. |
| `endAudition` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:830` | `void endAudition()` | Runs the end audition step for the surrounding code. |
| `refreshLegend` | SpectrumRow | `plugin/juce/PagesSpectral.cpp:843` | `void refreshLegend()` | Refreshes the legend display. |
| `SpectraOperatorCard` | SpectraOperatorCard | `plugin/juce/PagesSpectral.cpp:907` | `SpectraOperatorCard(PluginEditor& editor, int op) : editor_(editor), op_(op), part_(editor.activePart()), header_( false, false, {}, [&ed = editor, op] { ed.copyOperator(op); },...` | Constructs the object. |
| `resized` | SpectraOperatorCard | `plugin/juce/PagesSpectral.cpp:932` | `void resized() override` | Lays out the child components. |
| `tick` | SpectraOperatorCard | `plugin/juce/PagesSpectral.cpp:945` | `void tick()` | Refreshes the live display state. |
| `paint` | SpectraOperatorCard | `plugin/juce/PagesSpectral.cpp:957` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `SpectraModColumn` | SpectraModColumn | `plugin/juce/PagesSpectral.cpp:982` | `SpectraModColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : editor_(editor), op_(op), part_(editor.activePart()), header_...` | Constructs the object. |
| `resized` | SpectraModColumn | `plugin/juce/PagesSpectral.cpp:1029` | `void resized() override` | Lays out the child components. |
| `paint` | SpectraModColumn | `plugin/juce/PagesSpectral.cpp:1043` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | SpectraModColumn | `plugin/juce/PagesSpectral.cpp:1055` | `void tick()` | Refreshes the live display state. |
| `OperatorSpectraPage` | OperatorSpectraPage | `plugin/juce/PagesSpectral.cpp:1078` | `OperatorSpectraPage(PluginEditor& editor, bool a)` | Constructs the object. |
| `resized` | OperatorSpectraPage | `plugin/juce/PagesSpectral.cpp:1094` | `void resized() override` | Lays out the child components. |
| `tick` | OperatorSpectraPage | `plugin/juce/PagesSpectral.cpp:1115` | `void tick() override` | Refreshes the live display state. |
| `OperatorSpectraModPage` | OperatorSpectraModPage | `plugin/juce/PagesSpectral.cpp:1132` | `explicit OperatorSpectraModPage(PluginEditor& editor) : editor_(editor)` | Constructs the object. |
| `resized` | OperatorSpectraModPage | `plugin/juce/PagesSpectral.cpp:1143` | `void resized() override` | Lays out the child components. |
| `tick` | OperatorSpectraModPage | `plugin/juce/PagesSpectral.cpp:1153` | `void tick() override` | Refreshes the live display state. |
| `makeOperatorSpectraPage` |  | `plugin/juce/PagesSpectral.cpp:1166` | `std::unique_ptr<PageBase> makeOperatorSpectraPage(PluginEditor& editor, bool a)` | Creates the operator spectra page. |
| `makeOperatorSpectraModPage` |  | `plugin/juce/PagesSpectral.cpp:1171` | `std::unique_ptr<PageBase> makeOperatorSpectraModPage(PluginEditor& editor)` | Creates the operator spectra mod page. |
| `PatchButton` | PatchButton | `plugin/juce/PluginEditor.cpp:19` | `PatchButton() : juce::Button("multi-patch library...")` | Constructs the object. |
| `paintButton` | PatchButton | `plugin/juce/PluginEditor.cpp:24` | `void paintButton(juce::Graphics& g, bool highlighted, bool) override` | Draws the button in its normal, highlighted and down states. |
| `SegmentButton` | SegmentButton | `plugin/juce/PluginEditor.cpp:40` | `explicit SegmentButton(const juce::String& label) : juce::Button(label)` | Constructs the object. |
| `setActive` | SegmentButton | `plugin/juce/PluginEditor.cpp:45` | `void setActive(bool active)` | Sets the active flag. |
| `paintButton` | SegmentButton | `plugin/juce/PluginEditor.cpp:53` | `void paintButton(juce::Graphics& g, bool highlighted, bool) override` | Draws the button in its normal, highlighted and down states. |
| `PartChoiceButton` | PartChoiceButton | `plugin/juce/PluginEditor.cpp:74` | `explicit PartChoiceButton(const juce::String& label) : juce::Button(label)` | Constructs the object. |
| `setActive` | PartChoiceButton | `plugin/juce/PluginEditor.cpp:79` | `void setActive(bool active)` | Sets the active flag. |
| `paintButton` | PartChoiceButton | `plugin/juce/PluginEditor.cpp:87` | `void paintButton(juce::Graphics& g, bool highlighted, bool) override` | Draws the button in its normal, highlighted and down states. |
| `Header` | Header | `plugin/juce/PluginEditor.cpp:110` | `explicit Header(PluginEditor& editor) : editor_(editor), volume_(editor.state(), p1::kVolumeParamID), bpm_(editor.state(), p1::kTempoParamID, "tempo", 30.0f), manual_(editor.sta...` | Constructs the object. |
| `resized` | Header | `plugin/juce/PluginEditor.cpp:142` | `void resized() override` | Lays out the child components. |
| `paint` | Header | `plugin/juce/PluginEditor.cpp:159` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | Header | `plugin/juce/PluginEditor.cpp:185` | `void tick()` | Refreshes the live display state. |
| `setPatchName` | Header | `plugin/juce/PluginEditor.cpp:229` | `void setPatchName(const juce::String& name)` | Writes the patch name. |
| `setSpectroMode` | Header | `plugin/juce/PluginEditor.cpp:237` | `void setSpectroMode(bool spectro)` | Writes the spectro mode. |
| `drawWordmark` | Header | `plugin/juce/PluginEditor.cpp:247` | `void drawWordmark(juce::Graphics& g)` | Draws the wordmark. |
| `HistoryButton` | HistoryButton | `plugin/juce/PluginEditor.cpp:298` | `explicit HistoryButton(bool redo) : juce::Button(redo ? "redo" : "undo"), redo_(redo)` | Constructs the object. |
| `paintButton` | HistoryButton | `plugin/juce/PluginEditor.cpp:304` | `void paintButton(juce::Graphics& g, bool hover, bool down) override` | Draws the button in its normal, highlighted and down states. |
| `Toolbar` | Toolbar | `plugin/juce/PluginEditor.cpp:344` | `explicit Toolbar(PluginEditor& editor) : editor_(editor)` | Constructs the object. |
| `resized` | Toolbar | `plugin/juce/PluginEditor.cpp:389` | `void resized() override` | Lays out the child components. |
| `paint` | Toolbar | `plugin/juce/PluginEditor.cpp:409` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `refreshPartNames` | Toolbar | `plugin/juce/PluginEditor.cpp:422` | `void refreshPartNames()` | Refreshes the part names display. |
| `tick` | Toolbar | `plugin/juce/PluginEditor.cpp:432` | `void tick()` | Refreshes the live display state. |
| `drawLegend` | Toolbar | `plugin/juce/PluginEditor.cpp:460` | `void drawLegend(juce::Graphics& g)` | Draws the legend. |
| `ListBody` | ListBody | `plugin/juce/PluginEditor.cpp:500` | `ListBody(int count, int rowHeight, int selected, const juce::String& name) : count_(juce::jmax(0, count)), selected_(juce::jlimit(0, juce::jmax(0, count_ - 1), selected)), list_...` | Constructs the object. |
| `selected` | ListBody | `plugin/juce/PluginEditor.cpp:515` | `int selected() const` | Selects the ed. |
| `resized` | ListBody | `plugin/juce/PluginEditor.cpp:517` | `void resized() override` | Lays out the child components. |
| `getNumRows` | ListBody | `plugin/juce/PluginEditor.cpp:523` | `int getNumRows() override` | Reads the num rows. |
| `paintListBoxItem` | ListBody | `plugin/juce/PluginEditor.cpp:525` | `void paintListBoxItem(int row, juce::Graphics& g, int width, int height, bool selected) override` | Draws one list-box row. |
| `listBoxItemClicked` | ListBody | `plugin/juce/PluginEditor.cpp:543` | `void listBoxItemClicked(int row, const juce::MouseEvent&) override` | Handles a list-box row click. |
| `paintRow` | ListBody | `plugin/juce/PluginEditor.cpp:551` | `virtual void paintRow(juce::Graphics& g, int row, juce::Rectangle<int> area, bool selected) = 0` | Draws one row of the control. |
| `SlotListBody` | SlotListBody | `plugin/juce/PluginEditor.cpp:562` | `SlotListBody(int count, std::function<juce::String(int)> nameFor, std::function<bool(int)> usedFor, int selected) : ListBody(count, 24, selected, "slots"), nameFor_(std::move(na...` | Constructs the object. |
| `paintRow` | SlotListBody | `plugin/juce/PluginEditor.cpp:571` | `void paintRow(juce::Graphics& g, int row, juce::Rectangle<int> area, bool selected) override` | Draws one row of the control. |
| `ModeListBody` | ModeListBody | `plugin/juce/PluginEditor.cpp:596` | `ModeListBody(juce::StringArray modes, int selected) : ListBody(modes.size(), 28, selected, "modes"), modes_(std::move(modes))` | Constructs the object. |
| `paintRow` | ModeListBody | `plugin/juce/PluginEditor.cpp:603` | `void paintRow(juce::Graphics& g, int row, juce::Rectangle<int> area, bool selected) override` | Draws one row of the control. |
| `AlgTile` | AlgTile | `plugin/juce/PluginEditor.cpp:618` | `AlgTile(int index, std::function<void(int)> onSelect) : juce::Button("alg"), index_(index), onSelect_(std::move(onSelect))` | Constructs the object. |
| `setSelected` | AlgTile | `plugin/juce/PluginEditor.cpp:624` | `void setSelected(bool selected)` | Sets the selected flag. |
| `paintButton` | AlgTile | `plugin/juce/PluginEditor.cpp:632` | `void paintButton(juce::Graphics& g, bool highlighted, bool) override` | Draws the button in its normal, highlighted and down states. |
| `mouseUp` | AlgTile | `plugin/juce/PluginEditor.cpp:650` | `void mouseUp(const juce::MouseEvent&) override` | Handles a mouse interaction. |
| `AlgPickerBody` | AlgPickerBody | `plugin/juce/PluginEditor.cpp:664` | `explicit AlgPickerBody(int selected) : selected_(juce::jlimit(0, 14, selected))` | Constructs the object. |
| `selected` | AlgPickerBody | `plugin/juce/PluginEditor.cpp:681` | `int selected() const` | Selects the ed. |
| `resized` | AlgPickerBody | `plugin/juce/PluginEditor.cpp:683` | `void resized() override` | Lays out the child components. |
| `select` | AlgPickerBody | `plugin/juce/PluginEditor.cpp:698` | `void select(int index)` | Runs the select step for the surrounding code. |
| `RenameBody` | RenameBody | `plugin/juce/PluginEditor.cpp:712` | `explicit RenameBody(const juce::String& initial)` | Constructs the object. |
| `text` | RenameBody | `plugin/juce/PluginEditor.cpp:729` | `juce::String text() const` | Returns the text value. |
| `focus` | RenameBody | `plugin/juce/PluginEditor.cpp:730` | `void focus()` | Moves keyboard focus to the control. |
| `resized` | RenameBody | `plugin/juce/PluginEditor.cpp:732` | `void resized() override` | Lays out the child components. |
| `LibraryFooter` | LibraryFooter | `plugin/juce/PluginEditor.cpp:754` | `LibraryFooter(std::vector<Item> top, int columns, Item exportItem, Item importItem, Item cancelItem) : columns_(juce::jmax(1, columns))` | Constructs the object. |
| `resized` | LibraryFooter | `plugin/juce/PluginEditor.cpp:765` | `void resized() override` | Lays out the child components. |
| `add` | LibraryFooter | `plugin/juce/PluginEditor.cpp:792` | `void add(std::vector<std::unique_ptr<p1::ui::P1Button>>& list, Item item)` | Runs the add step for the surrounding code. |
| `PluginEditor` |  | `plugin/juce/PluginEditor.cpp:812` | `PluginEditor::PluginEditor(TypePAlphaAudioProcessor& audioProcessor) : AudioProcessorEditor(&audioProcessor), processor_(audioProcessor)` | Builds the editor, the header, the toolbar, the tabs and the first page, then starts the 30 Hz timer. |
| `~PluginEditor` |  | `plugin/juce/PluginEditor.cpp:844` | `PluginEditor::~PluginEditor()` | Destroys the object. |
| `paint` |  | `plugin/juce/PluginEditor.cpp:851` | `void PluginEditor::paint(juce::Graphics& g)` | Draws the component. |
| `resized` |  | `plugin/juce/PluginEditor.cpp:856` | `void PluginEditor::resized()` | Lays out the child components. |
| `timerCallback` |  | `plugin/juce/PluginEditor.cpp:872` | `void PluginEditor::timerCallback()` | Runs the startup fit and refreshes the live visualisers. |
| `fitToHostWindow` |  | `plugin/juce/PluginEditor.cpp:889` | `void PluginEditor::fitToHostWindow()` | Measures the host chrome and sizes the editor to the display work area. |
| `updateVisualizers` |  | `plugin/juce/PluginEditor.cpp:928` | `void PluginEditor::updateVisualizers()` | Refreshes the header, toolbar and page once per timer tick. |
| `refreshMacroFeedback` |  | `plugin/juce/PluginEditor.cpp:950` | `void PluginEditor::refreshMacroFeedback(juce::Component& root)` | Walks the component tree and updates every macro feedback target. |
| `buildUi` |  | `plugin/juce/PluginEditor.cpp:963` | `void PluginEditor::buildUi()` | Creates the header, toolbar and tab bar and rebuilds the current page. |
| `buildPage` |  | `plugin/juce/PluginEditor.cpp:1000` | `void PluginEditor::buildPage()` | Destroys the old page and creates the page for the active tab. |
| `setActivePart` |  | `plugin/juce/PluginEditor.cpp:1051` | `void PluginEditor::setActivePart(int part)` | Writes the active part. |
| `showTab` |  | `plugin/juce/PluginEditor.cpp:1061` | `void PluginEditor::showTab(int tab)` | Opens the tab. |
| `refreshNames` |  | `plugin/juce/PluginEditor.cpp:1074` | `void PluginEditor::refreshNames()` | Refreshes the names display. |
| `showAlgorithmPicker` |  | `plugin/juce/PluginEditor.cpp:1081` | `void PluginEditor::showAlgorithmPicker()` | Opens the twelve-tile algorithm picker. |
| `applyAlgorithm` |  | `plugin/juce/PluginEditor.cpp:1101` | `void PluginEditor::applyAlgorithm(int algorithm)` | Writes the selected algorithm to the active part. |
| `showRenameDialog` |  | `plugin/juce/PluginEditor.cpp:1109` | `void PluginEditor::showRenameDialog(bool part, int index, std::function<void()> returnTo)` | Opens the rename dialog for a part or the patch. |
| `showRenameMacro` |  | `plugin/juce/PluginEditor.cpp:1143` | `void PluginEditor::showRenameMacro(int index)` | Opens the rename dialog for a macro. |
| `showSinglePartsBrowser` |  | `plugin/juce/PluginEditor.cpp:1166` | `void PluginEditor::showSinglePartsBrowser()` | Opens the single-part library browser. |
| `exportLibrary` |  | `plugin/juce/PluginEditor.cpp:1283` | `void PluginEditor::exportLibrary()` | Exports the library to a chosen file. |
| `importLibrary` |  | `plugin/juce/PluginEditor.cpp:1303` | `void PluginEditor::importLibrary()` | Imports a library file. |
| `fxSectionParamIDs` |  | `plugin/juce/PluginEditor.cpp:1334` | `static std::vector<juce::String> fxSectionParamIDs( int part, PluginEditor::PartFxSection section)` | Returns the FX section param i ds value. |
| `copyPart` |  | `plugin/juce/PluginEditor.cpp:1404` | `void PluginEditor::copyPart(int part)` | Copies the part parameters and routing into the clipboard. |
| `pastePart` |  | `plugin/juce/PluginEditor.cpp:1417` | `void PluginEditor::pastePart(int part)` | Writes the part clipboard to the current part. |
| `copyPartFxSection` |  | `plugin/juce/PluginEditor.cpp:1428` | `void PluginEditor::copyPartFxSection(PartFxSection section)` | Copies one part fx/mod card to the other part. |
| `copyOperator` |  | `plugin/juce/PluginEditor.cpp:1444` | `void PluginEditor::copyOperator(int op)` | Copies one operator's parameters. |
| `pasteOperator` |  | `plugin/juce/PluginEditor.cpp:1466` | `void PluginEditor::pasteOperator(int op)` | Writes one operator clipboard to the current operator. |
| `sectionParamIDs` |  | `plugin/juce/PluginEditor.cpp:1499` | `std::vector<juce::String> sectionParamIDs(int op, int part, PluginEditor::OperatorSection section)` | The parameters each operator card owns, in its display order. The list is the card's contract: copy fills the clipboard from it and paste writes back through it, so a card cannot copy some of its controls and miss others. The amplitude envelope's surge and release are the op1-only `attack` and `release` names, and opEnv maps them for the source and destination op. |
| `copyOperatorSection` |  | `plugin/juce/PluginEditor.cpp:1639` | `void PluginEditor::copyOperatorSection(int op, int part, OperatorSection section)` | Copies one operator section, such as the oscillator or an envelope. |
| `pasteOperatorSection` |  | `plugin/juce/PluginEditor.cpp:1652` | `void PluginEditor::pasteOperatorSection(int op, int part, OperatorSection section)` | Writes one operator section and, for a spectrum section, selects spectrum mode. |
| `resetPhaseShape` |  | `plugin/juce/PluginEditor.cpp:1687` | `void PluginEditor::resetPhaseShape(int op, int part)` | Set the phase shape back to the clean transfer: breakpoint 0.5, one segment, and the drift values at 0. |
| `resetPhaseRandom` |  | `plugin/juce/PluginEditor.cpp:1702` | `void PluginEditor::resetPhaseRandom(int op, int part)` | Clear the random event settings: flip and reorder at 0, jump at 1, and both event rates at 0. |
| `convertFreqEnvelopeForFixed` |  | `plugin/juce/PluginEditor.cpp:1716` | `void PluginEditor::convertFreqEnvelopeForFixed(int op, int part, bool toFixed)` | The levels are normalized positions. |
| `initPart` |  | `plugin/juce/PluginEditor.cpp:1750` | `void PluginEditor::initPart(int part)` | Resets a part to the factory init values. |
| `initMultiPatch` |  | `plugin/juce/PluginEditor.cpp:1766` | `void PluginEditor::initMultiPatch()` | Resets the current multi-patch. |
| `togglePartMute` |  | `plugin/juce/PluginEditor.cpp:1775` | `void PluginEditor::togglePartMute(int part, bool muted)` | Mutes or restores a part through its level parameter. |
| `currentPartParams` |  | `plugin/juce/PluginEditor.cpp:1791` | `std::vector<int32_t> PluginEditor::currentPartParams(int part)` | Collects the part-block parameters for save or copy. |
| `applyPartParams` |  | `plugin/juce/PluginEditor.cpp:1805` | `void PluginEditor::applyPartParams(int part, const std::vector<int32_t>& params)` | Writes a part-block parameter vector. |
| `currentRouting` |  | `plugin/juce/PluginEditor.cpp:1821` | `int PluginEditor::currentRouting(int field, int part)` | Reads one per-part routing value. |
| `currentMacroParams` |  | `plugin/juce/PluginEditor.cpp:1832` | `std::vector<int32_t> PluginEditor::currentMacroParams()` | Collects the 54 macro parameters. |
| `savePartToSlot` |  | `plugin/juce/PluginEditor.cpp:1845` | `void PluginEditor::savePartToSlot(int part, int slot)` | Saves the current part to a library slot. |
| `loadPartFromSlot` |  | `plugin/juce/PluginEditor.cpp:1855` | `void PluginEditor::loadPartFromSlot(int part, int slot)` | Loads a library part into the current part. |
| `deletePartFromSlot` |  | `plugin/juce/PluginEditor.cpp:1868` | `void PluginEditor::deletePartFromSlot(int slot)` | Returns the delete part from slot value. |
| `savePatchToSlot` |  | `plugin/juce/PluginEditor.cpp:1875` | `void PluginEditor::savePatchToSlot(int slot, int mode, bool samePart)` | Saves the current patch to a multi slot. |
| `reportLibrarySave` |  | `plugin/juce/PluginEditor.cpp:1950` | `void PluginEditor::reportLibrarySave(const LibrarySaveResult& result)` | Reports a library save result to the player. |
| `loadPatchFromSlot` |  | `plugin/juce/PluginEditor.cpp:1977` | `void PluginEditor::loadPatchFromSlot(int slot)` | Loads a multi slot into both parts. |
| `deleteMultiFromSlot` |  | `plugin/juce/PluginEditor.cpp:1984` | `void PluginEditor::deleteMultiFromSlot(int slot)` | Returns the delete multi from slot value. |
| `showConfirm` |  | `plugin/juce/PluginEditor.cpp:1991` | `void PluginEditor::showConfirm(const juce::String& message, std::function<void()> onConfirm, const juce::String& title, const juce::String& confirm)` | Opens a confirmation dialog. |
| `showPatchBrowser` |  | `plugin/juce/PluginEditor.cpp:2015` | `void PluginEditor::showPatchBrowser()` | Opens the multi-patch browser. |
| `showPatchSaveMode` |  | `plugin/juce/PluginEditor.cpp:2106` | `void PluginEditor::showPatchSaveMode(int slot)` | Opens the patch save-mode dialog. |
| `closeDialog` |  | `plugin/juce/PluginEditor.cpp:2149` | `void PluginEditor::closeDialog()` | Closes the current dialog. |
| `paint` |  | `plugin/juce/PluginEditor.cpp:2157` | `void p1::ui::P1Canvas::paint(juce::Graphics& g)` | Draws the component. |
| `paint` | P1Canvas | `plugin/juce/PluginEditor.h:23` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `~PageBase` | PageBase | `plugin/juce/PluginEditor.h:28` | `~PageBase() override = default` | Destroys the object. |
| `tick` | PageBase | `plugin/juce/PluginEditor.h:29` | `virtual void tick() = 0` | Refreshes the live display state. |
| `paint` | PluginEditor | `plugin/juce/PluginEditor.h:68` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `resized` | PluginEditor | `plugin/juce/PluginEditor.h:69` | `void resized() override` | Scales the fixed design canvas into the host window. |
| `timerCallback` | PluginEditor | `plugin/juce/PluginEditor.h:70` | `void timerCallback() override` | Runs the startup fit and refreshes the live visualisers. |
| `processor` | PluginEditor | `plugin/juce/PluginEditor.h:72` | `TypePAlphaAudioProcessor& processor()` | Returns the audio processor. |
| `state` | PluginEditor | `plugin/juce/PluginEditor.h:73` | `juce::AudioProcessorValueTreeState& state()` | Returns the APVTS. |
| `activePart` | PluginEditor | `plugin/juce/PluginEditor.h:74` | `int activePart() const` | Returns the active part index. |
| `activeTab` | PluginEditor | `plugin/juce/PluginEditor.h:75` | `int activeTab() const` | Returns the active page index. |
| `setActivePart` | PluginEditor | `plugin/juce/PluginEditor.h:77` | `void setActivePart(int part)` | Writes the active part. |
| `showTab` | PluginEditor | `plugin/juce/PluginEditor.h:78` | `void showTab(int tab)` | Opens the tab. |
| `refreshNames` | PluginEditor | `plugin/juce/PluginEditor.h:79` | `void refreshNames()` | Refreshes the names display. |
| `reportLibrarySave` | PluginEditor | `plugin/juce/PluginEditor.h:80` | `void reportLibrarySave(const LibrarySaveResult& result)` | Reports a library save result to the player. |
| `showAlgorithmPicker` | PluginEditor | `plugin/juce/PluginEditor.h:81` | `void showAlgorithmPicker()` | Opens the twelve-tile algorithm picker. |
| `applyAlgorithm` | PluginEditor | `plugin/juce/PluginEditor.h:82` | `void applyAlgorithm(int algorithm)` | Writes the selected algorithm to the active part. |
| `showRenameDialog` | PluginEditor | `plugin/juce/PluginEditor.h:83` | `void showRenameDialog(bool part, int index, std::function<void()> returnTo = {})` | Opens the rename dialog for a part or the patch. |
| `showRenameMacro` | PluginEditor | `plugin/juce/PluginEditor.h:85` | `void showRenameMacro(int index)` | Opens the rename dialog for a macro. |
| `showSinglePartsBrowser` | PluginEditor | `plugin/juce/PluginEditor.h:86` | `void showSinglePartsBrowser()` | Opens the single-part library browser. |
| `exportLibrary` | PluginEditor | `plugin/juce/PluginEditor.h:87` | `void exportLibrary()` | Exports the library to a chosen file. |
| `importLibrary` | PluginEditor | `plugin/juce/PluginEditor.h:88` | `void importLibrary()` | Imports a library file. |
| `showPatchBrowser` | PluginEditor | `plugin/juce/PluginEditor.h:89` | `void showPatchBrowser()` | Opens the multi-patch browser. |
| `showPatchSaveMode` | PluginEditor | `plugin/juce/PluginEditor.h:90` | `void showPatchSaveMode(int slot)` | Opens the patch save-mode dialog. |
| `copyPart` | PluginEditor | `plugin/juce/PluginEditor.h:91` | `void copyPart(int part)` | Copies the part parameters and routing into the clipboard. |
| `pastePart` | PluginEditor | `plugin/juce/PluginEditor.h:92` | `void pastePart(int part)` | Writes the part clipboard to the current part. |
| `copyOperator` | PluginEditor | `plugin/juce/PluginEditor.h:93` | `void copyOperator(int op)` | Copies one operator's parameters. |
| `pasteOperator` | PluginEditor | `plugin/juce/PluginEditor.h:94` | `void pasteOperator(int op)` | Writes one operator clipboard to the current operator. |
| `copyOperatorSection` | PluginEditor | `plugin/juce/PluginEditor.h:95` | `void copyOperatorSection(int op, int part, OperatorSection section)` | Copies one operator section, such as the oscillator or an envelope. |
| `pasteOperatorSection` | PluginEditor | `plugin/juce/PluginEditor.h:96` | `void pasteOperatorSection(int op, int part, OperatorSection section)` | Writes one operator section and, for a spectrum section, selects spectrum mode. |
| `resetPhaseShape` | PluginEditor | `plugin/juce/PluginEditor.h:99` | `void resetPhaseShape(int op, int part)` | Set the phase shape back to the clean transfer: breakpoint 0.5, one segment, and the drift values at 0. |
| `resetPhaseRandom` | PluginEditor | `plugin/juce/PluginEditor.h:102` | `void resetPhaseRandom(int op, int part)` | Clear the random event settings: flip and reorder at 0, jump at 1, and both event rates at 0. |
| `convertFreqEnvelopeForFixed` | PluginEditor | `plugin/juce/PluginEditor.h:105` | `void convertFreqEnvelopeForFixed(int op, int part, bool toFixed)` | Keep the frequency envelope levels at the same absolute frequency when an operator's fixed switch changes, using C4 as the reference note. |
| `copyPartFxSection` | PluginEditor | `plugin/juce/PluginEditor.h:107` | `void copyPartFxSection(PartFxSection section)` | Copy one part fx/mod card from the active part to the other part. |
| `initPart` | PluginEditor | `plugin/juce/PluginEditor.h:108` | `void initPart(int part)` | Resets a part to the factory init values. |
| `initMultiPatch` | PluginEditor | `plugin/juce/PluginEditor.h:109` | `void initMultiPatch()` | Resets the current multi-patch. |
| `togglePartMute` | PluginEditor | `plugin/juce/PluginEditor.h:110` | `void togglePartMute(int part, bool muted)` | Mutes or restores a part through its level parameter. |
| `savePartToSlot` | PluginEditor | `plugin/juce/PluginEditor.h:111` | `void savePartToSlot(int part, int slot)` | Saves the current part to a library slot. |
| `loadPartFromSlot` | PluginEditor | `plugin/juce/PluginEditor.h:112` | `void loadPartFromSlot(int part, int slot)` | Loads a library part into the current part. |
| `deletePartFromSlot` | PluginEditor | `plugin/juce/PluginEditor.h:113` | `void deletePartFromSlot(int slot)` | Runs the delete part from slot step for the surrounding code. |
| `savePatchToSlot` | PluginEditor | `plugin/juce/PluginEditor.h:114` | `void savePatchToSlot(int slot, int mode = 0, bool samePart = false)` | Saves the current patch to a multi slot. |
| `loadPatchFromSlot` | PluginEditor | `plugin/juce/PluginEditor.h:115` | `void loadPatchFromSlot(int slot)` | Loads a multi slot into both parts. |
| `deleteMultiFromSlot` | PluginEditor | `plugin/juce/PluginEditor.h:116` | `void deleteMultiFromSlot(int slot)` | Runs the delete multi from slot step for the surrounding code. |
| `showConfirm` | PluginEditor | `plugin/juce/PluginEditor.h:117` | `void showConfirm(const juce::String& message, std::function<void()> onConfirm, const juce::String& title = "confirm save", const juce::String& confirm = "save")` | Opens a confirmation dialog. |
| `closeDialog` | PluginEditor | `plugin/juce/PluginEditor.h:120` | `void closeDialog()` | Closes the current dialog. |
| `updateVisualizers` | PluginEditor | `plugin/juce/PluginEditor.h:121` | `void updateVisualizers()` | Refreshes the header, toolbar and page once per timer tick. |
| `buildUi` | PluginEditor | `plugin/juce/PluginEditor.h:123` | `void buildUi()` | Creates the header, toolbar and tab bar and rebuilds the current page. |
| `buildHeader` | PluginEditor | `plugin/juce/PluginEditor.h:124` | `void buildHeader()` | Creates the header component. |
| `buildToolbar` | PluginEditor | `plugin/juce/PluginEditor.h:125` | `void buildToolbar()` | Creates the toolbar component. |
| `buildPage` | PluginEditor | `plugin/juce/PluginEditor.h:126` | `void buildPage()` | Destroys the old page and creates the page for the active tab. |
| `refreshMacroFeedback` | PluginEditor | `plugin/juce/PluginEditor.h:127` | `void refreshMacroFeedback(juce::Component& root)` | Walks the component tree and updates every macro feedback target. |
| `setSpectroMode` | PluginEditor | `plugin/juce/PluginEditor.h:128` | `void setSpectroMode(bool spectro)` | Writes the spectro mode. |
| `fitToHostWindow` | PluginEditor | `plugin/juce/PluginEditor.h:129` | `void fitToHostWindow()` | Measures the host chrome and sizes the editor to the display work area. |
| `currentPartParams` | PluginEditor | `plugin/juce/PluginEditor.h:130` | `std::vector<int32_t> currentPartParams(int part)` | Collects the part-block parameters for save or copy. |
| `applyPartParams` | PluginEditor | `plugin/juce/PluginEditor.h:131` | `void applyPartParams(int part, const std::vector<int32_t>& params)` | Writes a part-block parameter vector. |
| `currentRouting` | PluginEditor | `plugin/juce/PluginEditor.h:132` | `int currentRouting(int field, int part)` | Reads one per-part routing value. |
| `currentMacroParams` | PluginEditor | `plugin/juce/PluginEditor.h:133` | `std::vector<int32_t> currentMacroParams()` | Collects the 54 macro parameters. |
| `isEngineMessage` |  | `plugin/juce/PluginProcessor.cpp:43` | `bool isEngineMessage(const juce::MidiMessage& message)` | Tests whether the the engine message. |
| `engineHandlesVelocityTarget` |  | `plugin/juce/PluginProcessor.cpp:55` | `bool engineHandlesVelocityTarget(int target, int memberId)` | The engine applies the velocity source itself for the operator level, feedback, morph, envelope rate, LFO rate and LFO depth groups, on the all-operator and the carrier and modulator rows. The phase envelope and phase LFO and the part-level pitch and filter envelopes stay in the plugin's part-level layer. |
| `operatorEnvelopeIndices` |  | `plugin/juce/PluginProcessor.cpp:76` | `std::array<int, 4> operatorEnvelopeIndices()` | The part-block indices of the four operator warm-up rates. The migration needs them because the operator envelope grew from seven to eight parameters inside each operator block. |
| `partParamIndex` |  | `plugin/juce/PluginProcessor.cpp:94` | `int partParamIndex(const std::string& wanted)` | The part-block index of a `.p0` parameter, or -1. The preset migration needs these for the remaps that cannot be expressed as an append. |
| `panEnvelopeIndex` |  | `plugin/juce/PluginProcessor.cpp:104` | `int panEnvelopeIndex()` | The part-block index of the pan envelope, for the version 11 remap. |
| `feedbackEnvelopeIndices` |  | `plugin/juce/PluginProcessor.cpp:108` | `std::array<int, 4> feedbackEnvelopeIndices()` | The part-block indices of each operator feedback envelope, for the version 12 remap. |
| `pitchParamIndices` |  | `plugin/juce/PluginProcessor.cpp:121` | `std::vector<p1::PresetStore::PitchIndex> pitchParamIndices()` | Every PresetStore that reads an old library needs the same block indices for the remaps. The in-memory store used to get these, whilst the temporary disk store in saveLibrary did not, so an old record was migrated with -1 bases and then written back corrupted. Configure both through this one function. |
| `depthParamIndices` |  | `plugin/juce/PluginProcessor.cpp:138` | `std::vector<p1::PresetStore::DepthIndex> depthParamIndices()` | Returns the depth param indices value. |
| `configurePresetStore` |  | `plugin/juce/PluginProcessor.cpp:156` | `void configurePresetStore(p1::PresetStore& store)` | Runs the configure preset store step for the surrounding code. |
| `midi_get` |  | `plugin/juce/PluginProcessor.cpp:212` | `int midi_get(uint8_t* status, uint8_t* data1, uint8_t* data2)` | Returns the MIDI get value. |
| `midi_get` |  | `plugin/juce/PluginProcessor.cpp:214` | `int midi_get(uint8_t*, uint8_t*, uint8_t*)` | Returns the MIDI get value. |
| `ScopeRing` |  | `plugin/juce/PluginProcessor.cpp:219` | `ScopeRing::ScopeRing() = default` | Returns the scope ring value. |
| `push` |  | `plugin/juce/PluginProcessor.cpp:221` | `void ScopeRing::push(const float* data, int count)` | Returns the push value. |
| `read` |  | `plugin/juce/PluginProcessor.cpp:234` | `int ScopeRing::read(float* destination, int count)` | Returns the read value. |
| `getPartName` |  | `plugin/juce/PluginProcessor.cpp:255` | `juce::String TypePAlphaAudioProcessor::getPartName(int part) const` | Reads the part name. |
| `setPartName` |  | `plugin/juce/PluginProcessor.cpp:260` | `void TypePAlphaAudioProcessor::setPartName(int part, const juce::String& name)` | Writes the part name. |
| `getMacroName` |  | `plugin/juce/PluginProcessor.cpp:265` | `juce::String TypePAlphaAudioProcessor::getMacroName(int index) const` | Reads the macro name. |
| `setMacroName` |  | `plugin/juce/PluginProcessor.cpp:270` | `void TypePAlphaAudioProcessor::setMacroName(int index, const juce::String& name)` | Writes the macro name. |
| `macroEffectiveValue` |  | `plugin/juce/PluginProcessor.cpp:276` | `double TypePAlphaAudioProcessor::macroEffectiveValue(int index) const` | Returns the macro effective value value. |
| `applyPartParams` |  | `plugin/juce/PluginProcessor.cpp:302` | `void TypePAlphaAudioProcessor::applyPartParams( int part, const std::vector<int32_t>& params)` | Writes a part-block parameter vector. |
| `applyRouting` |  | `plugin/juce/PluginProcessor.cpp:318` | `void TypePAlphaAudioProcessor::applyRouting(int field, int part, int value)` | Writes one per-part routing value. |
| `applyMacroParams` |  | `plugin/juce/PluginProcessor.cpp:331` | `void TypePAlphaAudioProcessor::applyMacroParams( const std::vector<int32_t>& params)` | Writes the 54 macro parameters. |
| `loadMultiSlot` |  | `plugin/juce/PluginProcessor.cpp:351` | `bool TypePAlphaAudioProcessor::loadMultiSlot(int slot)` | Load a multi-patch slot on the message thread. Used by the browser and by a queued program change. |
| `captureProgramChange` |  | `plugin/juce/PluginProcessor.cpp:386` | `void TypePAlphaAudioProcessor::captureProgramChange( const juce::MidiMessage& message)` | Returns the capture program change value. |
| `handleAsyncUpdate` |  | `plugin/juce/PluginProcessor.cpp:399` | `void TypePAlphaAudioProcessor::handleAsyncUpdate()` | Returns the handle async update value. |
| `macroFeedback` |  | `plugin/juce/PluginProcessor.cpp:407` | `TypePAlphaAudioProcessor::MacroFeedback TypePAlphaAudioProcessor::macroFeedback(int index) const` | Returns the macro feedback value. |
| `readOutputScope` |  | `plugin/juce/PluginProcessor.cpp:471` | `int TypePAlphaAudioProcessor::readOutputScope(float* destination, int count)` | Return the number of valid samples; the tail of the buffer is the newest audio and the head is zero when fewer than `count` samples were ready. |
| `readTapScope` |  | `plugin/juce/PluginProcessor.cpp:476` | `int TypePAlphaAudioProcessor::readTapScope(int channel, float* destination, int count)` | Reads the tap scope. |
| `TypePAlphaAudioProcessor` |  | `plugin/juce/PluginProcessor.cpp:485` | `TypePAlphaAudioProcessor::TypePAlphaAudioProcessor() : AudioProcessor(BusesProperties().withOutput( "Output", juce::AudioChannelSet::stereo(), true)), midi_(engine_), apvts_(*th...` | Constructs the processor, the engine interface, the MIDI bridge, the APVTS and the library. |
| `undoText` |  | `plugin/juce/PluginProcessor.cpp:554` | `juce::String TypePAlphaAudioProcessor::undoText() const` | Returns the undo text value. |
| `redoText` |  | `plugin/juce/PluginProcessor.cpp:560` | `juce::String TypePAlphaAudioProcessor::redoText() const` | Returns the redo text value. |
| `undo` |  | `plugin/juce/PluginProcessor.cpp:567` | `void TypePAlphaAudioProcessor::undo()` | Returns the undo value. |
| `redo` |  | `plugin/juce/PluginProcessor.cpp:575` | `void TypePAlphaAudioProcessor::redo()` | Returns the redo value. |
| `captureInitialHistory` |  | `plugin/juce/PluginProcessor.cpp:583` | `void TypePAlphaAudioProcessor::captureInitialHistory()` | Returns the capture initial history value. |
| `timerCallback` |  | `plugin/juce/PluginProcessor.cpp:600` | `void TypePAlphaAudioProcessor::timerCallback()` | Runs the startup fit and refreshes the live visualisers. |
| `commitHistory` |  | `plugin/juce/PluginProcessor.cpp:666` | `void TypePAlphaAudioProcessor::commitHistory()` | Returns the commit history value. |
| `applyHistory` |  | `plugin/juce/PluginProcessor.cpp:725` | `void TypePAlphaAudioProcessor::applyHistory(const HistoryEntry& entry, bool undo)` | Applies the history. |
| `createLayout` |  | `plugin/juce/PluginProcessor.cpp:759` | `juce::AudioProcessorValueTreeState::ParameterLayout TypePAlphaAudioProcessor::createLayout()` | Creates the layout. |
| `~TypePAlphaAudioProcessor` |  | `plugin/juce/PluginProcessor.cpp:894` | `TypePAlphaAudioProcessor::~TypePAlphaAudioProcessor()` | Destroys the object. |
| `prepareToPlay` |  | `plugin/juce/PluginProcessor.cpp:901` | `void TypePAlphaAudioProcessor::prepareToPlay(double sampleRate, int samplesPerBlock)` | Resets the engine, sizes the rate bridge and buffers, and syncs the parameters. |
| `releaseResources` |  | `plugin/juce/PluginProcessor.cpp:937` | `void TypePAlphaAudioProcessor::releaseResources()` | Releases every engine voice. |
| `isBusesLayoutSupported` |  | `plugin/juce/PluginProcessor.cpp:942` | `bool TypePAlphaAudioProcessor::isBusesLayoutSupported(const BusesLayout& layouts) const` | Accepts a disabled input and a mono or stereo output. |
| `markAllParamsDirty` |  | `plugin/juce/PluginProcessor.cpp:951` | `void TypePAlphaAudioProcessor::markAllParamsDirty()` | Returns the mark all params dirty value. |
| `parameterChanged` |  | `plugin/juce/PluginProcessor.cpp:957` | `void TypePAlphaAudioProcessor::parameterChanged( const juce::String& parameterID, float)` | Returns the parameter changed value. |
| `syncParams` |  | `plugin/juce/PluginProcessor.cpp:968` | `void TypePAlphaAudioProcessor::syncParams()` | Writes the changed APVTS values to the engine. |
| `updateTempo` |  | `plugin/juce/PluginProcessor.cpp:1000` | `void TypePAlphaAudioProcessor::updateTempo(const juce::MidiBuffer& midi, int frames)` | Resolve the host, clock and manual tempo and write it to the engine. |
| `syncMacros` |  | `plugin/juce/PluginProcessor.cpp:1040` | `void TypePAlphaAudioProcessor::syncMacros()` | Resolves the six macros to destination offsets and writes the effective values. |
| `feedMessage` |  | `plugin/juce/PluginProcessor.cpp:1146` | `void TypePAlphaAudioProcessor::feedMessage(p1::MidiBridge& midi, const juce::MidiMessage& message)` | Feeds the message. |
| `renderCore` |  | `plugin/juce/PluginProcessor.cpp:1153` | `void TypePAlphaAudioProcessor::renderCore(int32_t* out, int frames)` | Renders one core chunk through the engine interface. |
| `pushTapScopes` |  | `plugin/juce/PluginProcessor.cpp:1158` | `void TypePAlphaAudioProcessor::pushTapScopes(p1::Engine& engine, int frames)` | Copies the ten engine tap buffers into the scope rings. |
| `publishMorph` |  | `plugin/juce/PluginProcessor.cpp:1173` | `void TypePAlphaAudioProcessor::publishMorph(p1::Engine& engine)` | Publishes the eight live spectral morphs. |
| `publishPhaseMaps` |  | `plugin/juce/PluginProcessor.cpp:1181` | `void TypePAlphaAudioProcessor::publishPhaseMaps(p1::Engine& engine)` | Publishes the eight phase-map snapshots through the three-buffer handoff. |
| `feedScheduled` |  | `plugin/juce/PluginProcessor.cpp:1199` | `void TypePAlphaAudioProcessor::feedScheduled(int64_t limit)` | Feeds the scheduled MIDI events whose core frame is before the limit. |
| `flushDeferred` |  | `plugin/juce/PluginProcessor.cpp:1224` | `void TypePAlphaAudioProcessor::flushDeferred()` | Feeds the note-offs that waited for the chunk to render. |
| `coreChunk` |  | `plugin/juce/PluginProcessor.cpp:1231` | `void TypePAlphaAudioProcessor::coreChunk(void* context, p1::Engine& engine, int frames)` | Runs the per-core-chunk MIDI, tap and snapshot work. |
| `processBlock` |  | `plugin/juce/PluginProcessor.cpp:1244` | `void TypePAlphaAudioProcessor::processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer& midi)` | Runs the host block through the 96 kHz core path or the rate bridge. |
| `phaseMap` |  | `plugin/juce/PluginProcessor.cpp:1426` | `bool TypePAlphaAudioProcessor::phaseMap(int op, int part, p1::PhaseMapSnapshot& out) const` | Reads the current phase-map snapshot for the editor. |
| `specMorph` |  | `plugin/juce/PluginProcessor.cpp:1441` | `double TypePAlphaAudioProcessor::specMorph(int op, int part) const` | Reads the live spectral morph for the editor. |
| `libraryFile` |  | `plugin/juce/PluginProcessor.cpp:1451` | `juce::File TypePAlphaAudioProcessor::libraryFile() const` | Returns the shared library path. |
| `resetPhaseMaps` |  | `plugin/juce/PluginProcessor.cpp:1462` | `void TypePAlphaAudioProcessor::resetPhaseMaps()` | Clears the phase-map, LFO and envelope pools. |
| `ensureLibraryLoaded` |  | `plugin/juce/PluginProcessor.cpp:1467` | `void TypePAlphaAudioProcessor::ensureLibraryLoaded()` | Loads the shared library once. |
| `saveLibrary` |  | `plugin/juce/PluginProcessor.cpp:1489` | `LibrarySaveResult TypePAlphaAudioProcessor::saveLibrary()` | Runs the locked read-merge-write of the shared library. |
| `~LockRelease` | LockRelease | `plugin/juce/PluginProcessor.cpp:1511` | `~LockRelease()` | Destroys the object. |
| `createEditor` |  | `plugin/juce/PluginProcessor.cpp:1566` | `juce::AudioProcessorEditor* TypePAlphaAudioProcessor::createEditor()` | Creates the plugin editor. |
| `getStateInformation` |  | `plugin/juce/PluginProcessor.cpp:1572` | `void TypePAlphaAudioProcessor::getStateInformation(juce::MemoryBlock& destData)` | Serialises the APVTS, names, UI state, routing and library snapshot. |
| `setStateInformation` |  | `plugin/juce/PluginProcessor.cpp:1608` | `void TypePAlphaAudioProcessor::setStateInformation(const void* data, int sizeInBytes)` | Restores the project state and migrates older versions. |
| `createPluginFilter` |  | `plugin/juce/PluginProcessor.cpp:1823` | `juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()` | Creates the plugin filter. |
| `push` | ScopeRing | `plugin/juce/PluginProcessor.h:32` | `void push(const float* data, int count)` | Runs the push step for the surrounding code. |
| `read` | ScopeRing | `plugin/juce/PluginProcessor.h:33` | `int read(float* destination, int count)` | Returns the read value. |
| `prepareToPlay` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:65` | `void prepareToPlay(double sampleRate, int samplesPerBlock) override` | Resets the engine, sizes the rate bridge and buffers, and syncs the parameters. |
| `releaseResources` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:66` | `void releaseResources() override` | Releases every engine voice. |
| `isBusesLayoutSupported` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:67` | `bool isBusesLayoutSupported(const BusesLayout& layouts) const override` | Accepts a disabled input and a mono or stereo output. |
| `processBlock` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:69` | `void processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer& midi) override` | Runs the host block through the 96 kHz core path or the rate bridge. |
| `createEditor` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:71` | `juce::AudioProcessorEditor* createEditor() override` | Creates the plugin editor. |
| `hasEditor` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:72` | `bool hasEditor() const override` | Tests whether the the editor. |
| `getName` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:74` | `const juce::String getName() const override` | Reads the name. |
| `acceptsMidi` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:75` | `bool acceptsMidi() const override` | Tests the accepts MIDI condition. |
| `producesMidi` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:76` | `bool producesMidi() const override` | Tests the produces MIDI condition. |
| `isMidiEffect` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:77` | `bool isMidiEffect() const override` | Tests whether the the MIDI effect. |
| `getTailLengthSeconds` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:78` | `double getTailLengthSeconds() const override` | Reads the tail length seconds. |
| `getNumPrograms` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:80` | `int getNumPrograms() override` | Reads the num programs. |
| `getCurrentProgram` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:81` | `int getCurrentProgram() override` | Reads the current program. |
| `setCurrentProgram` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:82` | `void setCurrentProgram(int) override` | Writes the current program. |
| `getProgramName` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:83` | `const juce::String getProgramName(int) override` | Reads the program name. |
| `changeProgramName` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:84` | `void changeProgramName(int, const juce::String&) override` | Runs the change program name step for the surrounding code. |
| `getStateInformation` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:86` | `void getStateInformation(juce::MemoryBlock& destData) override` | Serialises the APVTS, names, UI state, routing and library snapshot. |
| `setStateInformation` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:87` | `void setStateInformation(const void* data, int sizeInBytes) override` | Restores the project state and migrates older versions. |
| `canUndo` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:91` | `bool canUndo() const` | Undo/redo over the parameter values and the patch, part and macro names. One entry per gesture, coalesced by the history timer. |
| `canRedo` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:92` | `bool canRedo() const` | Tests whether the the redo. |
| `undoText` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:96` | `juce::String undoText() const` | Returns the undo text value. |
| `redoText` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:97` | `juce::String redoText() const` | Returns the redo text value. |
| `undo` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:98` | `void undo()` | Runs the undo step for the surrounding code. |
| `redo` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:99` | `void redo()` | Runs the redo step for the surrounding code. |
| `ensureLibraryLoaded` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:101` | `void ensureLibraryLoaded()` | Loads the shared library once. |
| `resetPhaseMaps` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:102` | `void resetPhaseMaps()` | Clears the phase-map, LFO and envelope pools. |
| `saveLibrary` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:103` | `LibrarySaveResult saveLibrary()` | Runs the locked read-merge-write of the shared library. |
| `libraryFile` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:104` | `juce::File libraryFile() const` | Returns the shared library path. |
| `setLibraryFileForTesting` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:105` | `void setLibraryFileForTesting(const juce::File& file)` | Writes the library file for testing. |
| `parameters` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:110` | `juce::AudioProcessorValueTreeState& parameters()` | Returns the parameters value. |
| `presets` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:111` | `p1::PresetStore& presets()` | Returns the presets value. |
| `presets` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:112` | `const p1::PresetStore& presets() const` | Returns the presets value. |
| `midiProgramChange` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:116` | `bool midiProgramChange() const` | MIDI program change recall is opt-in; the multi-patch browser exposes the switch and the state stores it. |
| `setMidiProgramChange` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:120` | `void setMidiProgramChange(bool on)` | Writes the MIDI program change. |
| `loadMultiSlot` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:126` | `bool loadMultiSlot(int slot)` | Load a multi-patch slot on the message thread. Used by the browser and by a queued program change. |
| `readOutputScope` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:130` | `int readOutputScope(float* destination, int count)` | Return the number of valid samples; the tail of the buffer is the newest audio and the head is zero when fewer than `count` samples were ready. |
| `readTapScope` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:131` | `int readTapScope(int channel, float* destination, int count)` | Reads the tap scope. |
| `specMorph` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:133` | `double specMorph(int op, int part) const` | Int readTapScope(int channel, float* destination, int count);    /* The live morph for an operator and part, 0 to 1, or -1 when the operator has not read the bank since the reset. |
| `phaseMap` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:134` | `bool phaseMap(int op, int part, p1::PhaseMapSnapshot& out) const` | Reads the current phase-map snapshot for the editor. |
| `tempoBpm` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:138` | `double tempoBpm() const` | The tempo the engine used on the last block, and its source: 0 none, 1 host, 2 MIDI clock, 3 manual. The header shows both. |
| `tempoSource` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:139` | `int tempoSource() const` | Returns the tempo source value. |
| `getPatchName` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:141` | `juce::String getPatchName() const` | Reads the patch name. |
| `setPatchName` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:142` | `void setPatchName(const juce::String& name)` | Writes the patch name. |
| `getPartName` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:143` | `juce::String getPartName(int part) const` | Reads the part name. |
| `setPartName` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:144` | `void setPartName(int part, const juce::String& name)` | Writes the part name. |
| `getMacroName` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:145` | `juce::String getMacroName(int index) const` | Reads the macro name. |
| `setMacroName` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:146` | `void setMacroName(int index, const juce::String& name)` | Writes the macro name. |
| `macroEffectiveValue` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:147` | `double macroEffectiveValue(int index) const` | Returns the macro effective value value. |
| `macroFeedback` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:156` | `MacroFeedback macroFeedback(int index) const` | Returns the macro feedback value. |
| `getUiActivePart` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:157` | `int getUiActivePart() const` | Reads the UI active part. |
| `setUiActivePart` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:158` | `void setUiActivePart(int part)` | Writes the UI active part. |
| `getUiPage` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:159` | `int getUiPage() const` | Reads the UI page. |
| `setUiPage` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:160` | `void setUiPage(int page)` | Writes the UI page. |
| `createLayout` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:166` | `static juce::AudioProcessorValueTreeState::ParameterLayout createLayout()` | Creates the layout. |
| `feedMessage` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:167` | `static void feedMessage(p1::MidiBridge& midi, const juce::MidiMessage& message)` | Feeds the message. |
| `handleAsyncUpdate` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:168` | `void handleAsyncUpdate() override` | Runs the handle async update step for the surrounding code. |
| `parameterChanged` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:169` | `void parameterChanged(const juce::String& parameterID, float) override` | Runs the parameter changed step for the surrounding code. |
| `markAllParamsDirty` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:170` | `void markAllParamsDirty()` | Runs the mark all params dirty step for the surrounding code. |
| `captureProgramChange` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:171` | `void captureProgramChange(const juce::MidiMessage& message)` | Runs the capture program change step for the surrounding code. |
| `applyPartParams` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:172` | `void applyPartParams(int part, const std::vector<int32_t>& params)` | Writes a part-block parameter vector. |
| `applyRouting` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:173` | `void applyRouting(int field, int part, int value)` | Writes one per-part routing value. |
| `applyMacroParams` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:174` | `void applyMacroParams(const std::vector<int32_t>& params)` | Writes the 54 macro parameters. |
| `syncParams` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:175` | `void syncParams()` | Writes the changed APVTS values to the engine. |
| `syncMacros` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:176` | `void syncMacros()` | Resolves the six macros to destination offsets and writes the effective values. |
| `updateTempo` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:178` | `void updateTempo(const juce::MidiBuffer& midi, int frames)` | Resolve the host, clock and manual tempo and write it to the engine. |
| `renderCore` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:179` | `void renderCore(int32_t* out, int frames)` | Renders one core chunk through the engine interface. |
| `pushTapScopes` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:180` | `void pushTapScopes(p1::Engine& engine, int frames)` | Copies the ten engine tap buffers into the scope rings. |
| `publishMorph` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:181` | `void publishMorph(p1::Engine& engine)` | Publishes the eight live spectral morphs. |
| `publishPhaseMaps` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:182` | `void publishPhaseMaps(p1::Engine& engine)` | Publishes the eight phase-map snapshots through the three-buffer handoff. |
| `feedScheduled` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:183` | `void feedScheduled(int64_t limit)` | Feeds the scheduled MIDI events whose core frame is before the limit. |
| `flushDeferred` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:184` | `void flushDeferred()` | Feeds the note-offs that waited for the chunk to render. |
| `coreChunk` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:185` | `static void coreChunk(void* context, p1::Engine& engine, int frames)` | Runs the per-core-chunk MIDI, tap and snapshot work. |
| `timerCallback` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:203` | `void timerCallback() override` | Runs the startup fit and refreshes the live visualisers. |
| `captureInitialHistory` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:204` | `void captureInitialHistory()` | Runs the capture initial history step for the surrounding code. |
| `commitHistory` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:205` | `void commitHistory()` | Runs the commit history step for the surrounding code. |
| `applyHistory` | TypePAlphaAudioProcessor | `plugin/juce/PluginProcessor.h:206` | `void applyHistory(const HistoryEntry& entry, bool undo)` | Applies the history. |
| `reset` | TempoTracker | `plugin/juce/TempoTracker.h:19` | `void reset(double manual = kTempoDefault)` | Restore the tracker to the manual value with no host or clock source. |
| `setManual` | TempoTracker | `plugin/juce/TempoTracker.h:30` | `void setManual(double bpm)` | The BPM the header knob holds. |
| `setManualSource` | TempoTracker | `plugin/juce/TempoTracker.h:37` | `void setManualSource(bool manual)` | The header switch. True forces the manual value over the host. |
| `setHostBpm` | TempoTracker | `plugin/juce/TempoTracker.h:40` | `void setHostBpm(double bpm)` | The host playhead's tempo, when it reports one. |
| `resetClock` | TempoTracker | `plugin/juce/TempoTracker.h:48` | `void resetClock(double now)` | A start or continue rewinds the clock window. The first clock after it is only a reference point, not a measured interval. |
| `observeClock` | TempoTracker | `plugin/juce/TempoTracker.h:57` | `void observeClock(double now)` | `now` is in seconds and is the estimated arrival time of the clock tick. 24 clocks make a quarter note, so the instantaneous tempo is 2.5 / dt. |
| `bpm` | TempoTracker | `plugin/juce/TempoTracker.h:74` | `double bpm(double now) const` | Returns the bpm value. |
| `source` | TempoTracker | `plugin/juce/TempoTracker.h:86` | `int source(double now) const` | 0 none, 1 host, 2 MIDI clock, 3 manual. |
| `volumeDbFromPosition` |  | `plugin/juce/VolumeLaw.h:23` | `inline double volumeDbFromPosition(int position)` | Returns the volume dB from position value. |
| `volumeGainFromPosition` |  | `plugin/juce/VolumeLaw.h:38` | `inline float volumeGainFromPosition(int position)` | Returns the volume gain from position value. |
| `volumePositionFromDb` |  | `plugin/juce/VolumeLaw.h:46` | `inline int volumePositionFromDb(double db)` | Returns the volume position from dB value. |
| `cutoffHzFromPosition` |  | `plugin/preset/CutoffLaw.h:19` | `inline double cutoffHzFromPosition(int32_t position)` | Returns the cutoff Hz from position value. |
| `cutoffPositionFromHz` |  | `plugin/preset/CutoffLaw.h:26` | `inline int32_t cutoffPositionFromHz(double hz)` | Returns the cutoff position from Hz value. |
| `remapPanBlock` |  | `plugin/preset/PresetStore.cpp:74` | `void remapPanBlock(std::vector<int32_t>& params, int base)` | The version 11 pan envelope block: on, r1, r2, r3, r4, l1, l2, l3, l4, depth. The version 12 block: on, r1, r2, r3, l1, l2, l3, rel rate, rel level, mode. The release rate and level come from the old r4 and l4, and the depth becomes the mode: a non-zero depth was a live envelope, which maps to sustain on. |
| `remapOffsetBlock` |  | `plugin/preset/PresetStore.cpp:99` | `void remapOffsetBlock(const std::vector<int32_t>& in, int oldBase, std::vector<int32_t>& out, int newBase)` | The version 12 offset envelope block: on, r1, r2, r3, r4, l1, l2, l3, l4. The version 13 block: on, r1, r2, r3, l1, l2, l3, rel rate, rel level, mode. The old r4 and l4 are the release rate and level. The old envelope always sustained at l3, so the mode is sustain on. |
| `remapAbsSpecBlock` |  | `plugin/preset/PresetStore.cpp:124` | `void remapAbsSpecBlock(const std::vector<int32_t>& in, int oldBase, int depthIndex, std::vector<int32_t>& out, int newBase)` | The version 13 spectral envelope block: r1, r2, r3, r4, l1, l2, l3 at the block, and `depth` far before it. The version 14 block: on, r1, r2, r3, l1, l2, l3, rel rate, rel level, mode. A non-zero depth meant a live envelope, so the mode is sustain on, r4 becomes the release rate and r4 is dropped. |
| `remapAbsFilterBlock` |  | `plugin/preset/PresetStore.cpp:147` | `void remapAbsFilterBlock(const std::vector<int32_t>& in, int oldBase, std::vector<int32_t>& out, int newBase)` | The version 13 filter envelope block: depth, r1, r2, r3, r4, l1, l2, l3. The depth sits before the block, so the new block starts where it was. |
| `remapWaveform19` |  | `plugin/preset/PresetStore.cpp:170` | `int32_t remapWaveform19(int32_t value)` | Version 19 inserts the half square at waveform 11, so the old square, saw and spectrum move up one. Values below 11 keep their meaning. |
| `remapAlgorithm19` |  | `plugin/preset/PresetStore.cpp:177` | `int32_t remapAlgorithm19(int32_t value)` | Version 19 inserts one algorithm after 4 and another after 6, so the old algorithms 5, 6 and 7 become 6, 7 and 9. |
| `remapAlgorithm21` |  | `plugin/preset/PresetStore.cpp:190` | `int32_t remapAlgorithm21(int32_t value)` | Version 21 inserts one algorithm after 3 and one after 5, so the post-v19 algorithms 4 to 9 move to 5, 6, 8, 9, 10 and 11. |
| `remapAlgorithm25` |  | `plugin/preset/PresetStore.cpp:212` | `int32_t remapAlgorithm25(int32_t value)` | Version 25 inserts the three new algorithms after 6, so the old algorithms 7 to 11 move to 10 to 14. Algorithms 0 to 6 keep their meaning. |
| `remapInsertionValues` |  | `plugin/preset/PresetStore.cpp:221` | `void remapInsertionValues(std::vector<int32_t>& params, uint8_t version, int algorithmIndex, const std::array<int, 4>& waveIndices)` | Shift the algorithm and waveform values of an older record. The record length is unchanged, so this runs on both the grow path and the same-size load path. A version 18 record gets the version 19 insertion remap first, then the version 21 algorithm remap and the version 25 renumber. |
| `remapRateValues` |  | `plugin/preset/PresetStore.cpp:252` | `void PresetStore::remapRateValues(std::vector<int32_t>& params, uint8_t version) const` | Halve the Q32 LFO/clock rate values of a pre-version-24 record. |
| `remapPitchValues` |  | `plugin/preset/PresetStore.cpp:268` | `void PresetStore::remapPitchValues(std::vector<int32_t>& params, uint8_t version) const` | Convert the linear-frequency pitch offsets of a pre-version-26 record to the exponential octave scale. |
| `remapDepthValues` |  | `plugin/preset/PresetStore.cpp:283` | `void PresetStore::remapDepthValues(std::vector<int32_t>& params, uint8_t version) const` | Scale the finer-depth LFO values of a pre-version-27 record. |
| `PresetStore` |  | `plugin/preset/PresetStore.cpp:298` | `PresetStore::PresetStore(int partParamCount, int partCount, std::vector<int32_t> defaults) : partParamCount_(std::max(0, partParamCount)), partCount_(std::max(0, partCount)), de...` | Returns the preset store value. |
| `partRecordSize` |  | `plugin/preset/PresetStore.cpp:312` | `std::size_t PresetStore::partRecordSize() const` | Returns the part record size value. |
| `multiRecordSize` |  | `plugin/preset/PresetStore.cpp:317` | `std::size_t PresetStore::multiRecordSize() const` | Returns the multi record size value. |
| `savePart` |  | `plugin/preset/PresetStore.cpp:322` | `bool PresetStore::savePart(int slot, const std::string& name, const std::vector<int32_t>& params)` | Stores one part record in the in-memory bank. |
| `multiSlotsUsingPart` |  | `plugin/preset/PresetStore.cpp:339` | `std::vector<int> PresetStore::multiSlotsUsingPart(int partSlot) const` | The used multi-patches that refer to this part slot. Deleting the part also deletes them, because a patch may not point at an empty slot. |
| `deletePart` |  | `plugin/preset/PresetStore.cpp:355` | `bool PresetStore::deletePart(int slot)` | Tests the delete part condition. |
| `loadPart` |  | `plugin/preset/PresetStore.cpp:380` | `bool PresetStore::loadPart(int slot, std::string& name, std::vector<int32_t>& params) const` | Reads one part record from the in-memory bank. |
| `partUsed` |  | `plugin/preset/PresetStore.cpp:391` | `bool PresetStore::partUsed(int slot) const` | Tests the part used condition. |
| `partName` |  | `plugin/preset/PresetStore.cpp:397` | `std::string PresetStore::partName(int slot) const` | Returns the part name value. |
| `partParams` |  | `plugin/preset/PresetStore.cpp:404` | `const std::vector<int32_t>& PresetStore::partParams(int slot) const` | Returns the part params value. |
| `saveMulti` |  | `plugin/preset/PresetStore.cpp:412` | `bool PresetStore::saveMulti(int slot, const std::string& name, const std::vector<uint8_t>& partSlot, const std::vector<int32_t>& level, const std::vector<int32_t>& delay, const ...` | Saves the multi. |
| `deleteMulti` |  | `plugin/preset/PresetStore.cpp:446` | `bool PresetStore::deleteMulti(int slot)` | Tests the delete multi condition. |
| `loadMulti` |  | `plugin/preset/PresetStore.cpp:469` | `bool PresetStore::loadMulti(int slot, Multi& out) const` | Loads the multi. |
| `multiUsed` |  | `plugin/preset/PresetStore.cpp:477` | `bool PresetStore::multiUsed(int slot) const` | Tests the multi used condition. |
| `multiName` |  | `plugin/preset/PresetStore.cpp:483` | `std::string PresetStore::multiName(int slot) const` | Returns the multi name value. |
| `packPartBank` |  | `plugin/preset/PresetStore.cpp:490` | `std::vector<uint8_t> PresetStore::packPartBank() const` | Packs all 128 part records. |
| `loadPartBank` |  | `plugin/preset/PresetStore.cpp:505` | `bool PresetStore::loadPartBank(const uint8_t* data, std::size_t size)` | Loads and migrates a part bank. |
| `packMultiBank` |  | `plugin/preset/PresetStore.cpp:558` | `std::vector<uint8_t> PresetStore::packMultiBank() const` | Packs all 64 multi records. |
| `loadMultiBank` |  | `plugin/preset/PresetStore.cpp:583` | `bool PresetStore::loadMultiBank(const uint8_t* data, std::size_t size)` | Loads a multi bank, including the old macro-less size. |
| `packLibrary` |  | `plugin/preset/PresetStore.cpp:643` | `std::vector<uint8_t> PresetStore::packLibrary() const` | Packs the library header, part bank and multi bank. |
| `loadLibrary` |  | `plugin/preset/PresetStore.cpp:665` | `bool PresetStore::loadLibrary(const uint8_t* data, std::size_t size)` | Loads a library file and migrates its part records. |
| `toVersion14Index` |  | `plugin/preset/PresetStore.cpp:766` | `int PresetStore::toVersion14Index(int targetIndex) const` | The part-block index in the version 14 layout, before the 34 LFO fade slots were inserted. |
| `toVersion13Index` |  | `plugin/preset/PresetStore.cpp:775` | `int PresetStore::toVersion13Index(int targetIndex) const` | Version 13 to 14 removed each spectral depth (134, 325, 516, 707), grew * each spectral block by three slots at `on`, and then grew the filter * block by two at its own base. |
| `toVersion13aIndex` |  | `plugin/preset/PresetStore.cpp:800` | `int PresetStore::toVersion13aIndex(int targetIndex) const` | The version 14 layout before the filter block became absolute. |
| `toVersion12Index` |  | `plugin/preset/PresetStore.cpp:819` | `int PresetStore::toVersion12Index(int targetIndex) const` | The part-block index in the version 12 layout, before the five offset slots and the five absolute blocks were inserted. |
| `migratePartBank` |  | `plugin/preset/PresetStore.cpp:839` | `bool PresetStore::migratePartBank(const uint8_t* data, uint32_t oldCount, std::vector<uint8_t>& out) const` | Expands a part bank through the version 10 to 19 chain. |
| `hasChanges` |  | `plugin/preset/PresetStore.cpp:1229` | `bool PresetStore::hasChanges() const` | Reports whether any local slot is dirty. |
| `mergeInto` |  | `plugin/preset/PresetStore.cpp:1237` | `std::vector<PresetStore::Conflict> PresetStore::mergeInto(PresetStore& disk)` | Merges the local change set into a disk store and reports conflicts. |
| `adoptLibrary` |  | `plugin/preset/PresetStore.cpp:1295` | `void PresetStore::adoptLibrary(const PresetStore& other)` | Takes the merged banks and keeps the routing state. |
| `markSaved` |  | `plugin/preset/PresetStore.cpp:1306` | `void PresetStore::markSaved()` | Clears the local change set. |
| `findFreePartSlot` |  | `plugin/preset/PresetStore.cpp:1312` | `int PresetStore::findFreePartSlot() const` | Finds an unused part slot. |
| `findFreeMultiSlot` |  | `plugin/preset/PresetStore.cpp:1320` | `int PresetStore::findFreeMultiSlot() const` | Finds an unused multi slot. |
| `setCurrentMulti` |  | `plugin/preset/PresetStore.cpp:1328` | `void PresetStore::setCurrentMulti(int slot)` | Sets the current multi-patch slot. |
| `partSource` |  | `plugin/preset/PresetStore.cpp:1333` | `int PresetStore::partSource(int part) const` | Returns the part source value. |
| `setPartSource` |  | `plugin/preset/PresetStore.cpp:1340` | `void PresetStore::setPartSource(int part, int slot)` | Sets the library part source for a part. |
| `shortName` |  | `plugin/preset/PresetStore.cpp:1348` | `std::string PresetStore::shortName(const std::string& name)` | Returns the short name value. |
| `partParamCount` | PresetStore | `plugin/preset/PresetStore.hpp:48` | `int partParamCount() const` | Returns the part param count value. |
| `partCount` | PresetStore | `plugin/preset/PresetStore.hpp:49` | `int partCount() const` | Returns the part count value. |
| `partRecordSize` | PresetStore | `plugin/preset/PresetStore.hpp:50` | `std::size_t partRecordSize() const` | Returns the part record size value. |
| `multiRecordSize` | PresetStore | `plugin/preset/PresetStore.hpp:51` | `std::size_t multiRecordSize() const` | Returns the multi record size value. |
| `savePart` | PresetStore | `plugin/preset/PresetStore.hpp:53` | `bool savePart(int slot, const std::string& name, const std::vector<int32_t>& params)` | Stores one part record in the in-memory bank. |
| `deletePart` | PresetStore | `plugin/preset/PresetStore.hpp:55` | `bool deletePart(int slot)` | Tests the delete part condition. |
| `loadPart` | PresetStore | `plugin/preset/PresetStore.hpp:56` | `bool loadPart(int slot, std::string& name, std::vector<int32_t>& params) const` | Reads one part record from the in-memory bank. |
| `partUsed` | PresetStore | `plugin/preset/PresetStore.hpp:57` | `bool partUsed(int slot) const` | Tests the part used condition. |
| `partName` | PresetStore | `plugin/preset/PresetStore.hpp:58` | `std::string partName(int slot) const` | Returns the part name value. |
| `partParams` | PresetStore | `plugin/preset/PresetStore.hpp:59` | `const std::vector<int32_t>& partParams(int slot) const` | Returns the part params value. |
| `multiSlotsUsingPart` | PresetStore | `plugin/preset/PresetStore.hpp:62` | `std::vector<int> multiSlotsUsingPart(int partSlot) const` | The used multi-patches that refer to this part slot. Deleting the part also deletes them, because a patch may not point at an empty slot. |
| `saveMulti` | PresetStore | `plugin/preset/PresetStore.hpp:64` | `bool saveMulti(int slot, const std::string& name, const std::vector<uint8_t>& partSlot, const std::vector<int32_t>& level, const std::vector<int32_t>& delay, const std::vector<i...` | Saves the multi. |
| `deleteMulti` | PresetStore | `plugin/preset/PresetStore.hpp:73` | `bool deleteMulti(int slot)` | Tests the delete multi condition. |
| `loadMulti` | PresetStore | `plugin/preset/PresetStore.hpp:74` | `bool loadMulti(int slot, Multi& out) const` | Loads the multi. |
| `multiUsed` | PresetStore | `plugin/preset/PresetStore.hpp:75` | `bool multiUsed(int slot) const` | Tests the multi used condition. |
| `multiName` | PresetStore | `plugin/preset/PresetStore.hpp:76` | `std::string multiName(int slot) const` | Returns the multi name value. |
| `packPartBank` | PresetStore | `plugin/preset/PresetStore.hpp:78` | `std::vector<uint8_t> packPartBank() const` | Packs all 128 part records. |
| `loadPartBank` | PresetStore | `plugin/preset/PresetStore.hpp:79` | `bool loadPartBank(const uint8_t* data, std::size_t size)` | Loads and migrates a part bank. |
| `packMultiBank` | PresetStore | `plugin/preset/PresetStore.hpp:80` | `std::vector<uint8_t> packMultiBank() const` | Packs all 64 multi records. |
| `loadMultiBank` | PresetStore | `plugin/preset/PresetStore.hpp:81` | `bool loadMultiBank(const uint8_t* data, std::size_t size)` | Loads a multi bank, including the old macro-less size. |
| `packLibrary` | PresetStore | `plugin/preset/PresetStore.hpp:83` | `std::vector<uint8_t> packLibrary() const` | Packs the library header, part bank and multi bank. |
| `loadLibrary` | PresetStore | `plugin/preset/PresetStore.hpp:84` | `bool loadLibrary(const uint8_t* data, std::size_t size)` | Loads a library file and migrates its part records. |
| `revision` | PresetStore | `plugin/preset/PresetStore.hpp:88` | `uint32_t revision() const` | The library revision written into the file header. A v2 file has no revision field, so it loads as revision 0. |
| `setRevision` | PresetStore | `plugin/preset/PresetStore.hpp:89` | `void setRevision(uint32_t revision)` | Writes the revision. |
| `mergeInto` | PresetStore | `plugin/preset/PresetStore.hpp:104` | `std::vector<Conflict> mergeInto(PresetStore& disk)` | Copy the slots this instance changed into `disk`, which must be a fresh store loaded from the current file. A slot the other side changed comes back as a conflict and is left out, so the disk version stays. The local store keeps its value and its queued change is cleared, so the edit can be saved to another slot. |
| `adoptLibrary` | PresetStore | `plugin/preset/PresetStore.hpp:107` | `void adoptLibrary(const PresetStore& other)` | Take the merged banks back, keeping the routing state the user chose. |
| `setOperatorEnvelopeIndices` | PresetStore | `plugin/preset/PresetStore.hpp:113` | `void setOperatorEnvelopeIndices(const std::array<int, 4>& indices)` | The part-block indices of the four operator warm-up rates, used to remap a version 10 record where the operator envelope grew by one parameter. -1 in any slot means the caller has no layout, so the older append-only migration runs instead. |
| `setPanEnvelopeIndex` | PresetStore | `plugin/preset/PresetStore.hpp:121` | `void setPanEnvelopeIndex(int index)` | The part-block index of `pan_env_on`, used to remap a version 11 record where the pan envelope dropped the depth and gained a release level and a mode. -1 means no layout was supplied. |
| `setOffsetEnvelopeIndices` | PresetStore | `plugin/preset/PresetStore.hpp:127` | `void setOffsetEnvelopeIndices(const std::array<int, 4>& feedback, int pitch)` | The part-block indices of each operator feedback envelope's `on` param and of `penv_on`, used to remap a version 12 record where the pitch and feedback envelopes gained a mode and swapped the fourth level for a release level. -1 in any slot means no layout was supplied. |
| `setAbsEnvelopeIndices` | PresetStore | `plugin/preset/PresetStore.hpp:138` | `void setAbsEnvelopeIndices(int filter, const std::array<int, 4>& spectral)` | The part-block index of `fenv_on` and of each operator's `spec_env_on`, used to remap a version 13 record where the filter and spectral envelopes became absolute and gained on, release and mode controls. -1 in any slot means no layout was supplied. |
| `setLfoFadeIndices` | PresetStore | `plugin/preset/PresetStore.hpp:147` | `void setLfoFadeIndices(const std::array<int, 34>& indices)` | The part-block indices of the 34 LFO fade parameters, used to remap a version 14 record to the version 15 layout. -1 in any slot means the caller has no layout, so the older append-only migration runs instead. |
| `setInsertionIndices` | PresetStore | `plugin/preset/PresetStore.hpp:157` | `void setInsertionIndices(int algorithm, const std::array<int, 4>& waves)` | The part-block index of `algorithm` and of each operator's `waveform`, used to remap a version 18 record: version 19 inserts the half square after pulse and two algorithms after 4 and 6. -1 means the caller has no layout, so the values stay as they are. |
| `setRateIndices` | PresetStore | `plugin/preset/PresetStore.hpp:173` | `void setRateIndices(const std::vector<RateIndex>& indices)` | Writes the rate indices. |
| `migratePitchValue` | PresetStore | `plugin/preset/PresetStore.hpp:193` | `static int32_t migratePitchValue(const PitchIndex& entry, int32_t value)` | Convert one old linear-frequency pitch value to the octave scale. The plugin state and the record migration share this exact formula. |
| `setPitchIndices` | PresetStore | `plugin/preset/PresetStore.hpp:210` | `void setPitchIndices(const std::vector<PitchIndex>& indices)` | Writes the pitch indices. |
| `migrateDepthValue` | PresetStore | `plugin/preset/PresetStore.hpp:225` | `static int32_t migrateDepthValue(const DepthIndex& entry, int32_t value)` | Migrates the depth value. |
| `setDepthIndices` | PresetStore | `plugin/preset/PresetStore.hpp:232` | `void setDepthIndices(const std::vector<DepthIndex>& indices)` | Writes the depth indices. |
| `markSaved` | PresetStore | `plugin/preset/PresetStore.hpp:238` | `void markSaved()` | Drop the queued changes after the file holds them. |
| `hasChanges` | PresetStore | `plugin/preset/PresetStore.hpp:240` | `bool hasChanges() const` | Reports whether any local slot is dirty. |
| `findFreePartSlot` | PresetStore | `plugin/preset/PresetStore.hpp:242` | `int findFreePartSlot() const` | Finds an unused part slot. |
| `findFreeMultiSlot` | PresetStore | `plugin/preset/PresetStore.hpp:243` | `int findFreeMultiSlot() const` | Finds an unused multi slot. |
| `currentMulti` | PresetStore | `plugin/preset/PresetStore.hpp:245` | `int currentMulti() const` | Returns the current multi value. |
| `setCurrentMulti` | PresetStore | `plugin/preset/PresetStore.hpp:246` | `void setCurrentMulti(int slot)` | Sets the current multi-patch slot. |
| `partSource` | PresetStore | `plugin/preset/PresetStore.hpp:247` | `int partSource(int part) const` | Returns the part source value. |
| `setPartSource` | PresetStore | `plugin/preset/PresetStore.hpp:248` | `void setPartSource(int part, int slot)` | Sets the library part source for a part. |
| `shortName` | PresetStore | `plugin/preset/PresetStore.hpp:251` | `static std::string shortName(const std::string& name)` | Returns the short name value. |
| `toVersion12Index` | PresetStore | `plugin/preset/PresetStore.hpp:255` | `int toVersion12Index(int targetIndex) const` | The part-block index in the version 12 layout, before the five offset slots and the five absolute blocks were inserted. |
| `toVersion14Index` | PresetStore | `plugin/preset/PresetStore.hpp:259` | `int toVersion14Index(int targetIndex) const` | The part-block index in the version 14 layout, before the 34 LFO fade slots were inserted. |
| `toVersion13Index` | PresetStore | `plugin/preset/PresetStore.hpp:263` | `int toVersion13Index(int targetIndex) const` | The part-block index in the version 13 layout, before the ten absolute envelope slots were inserted. |
| `toVersion13aIndex` | PresetStore | `plugin/preset/PresetStore.hpp:267` | `int toVersion13aIndex(int targetIndex) const` | The part-block index in the intermediate version 14 layout, after the spectral envelope blocks changed but before the filter block did. |
| `migratePartBank` | PresetStore | `plugin/preset/PresetStore.hpp:273` | `bool migratePartBank(const uint8_t* data, uint32_t oldCount, std::vector<uint8_t>& out) const` | Expand a part bank saved with `oldCount` params per record to the current count. The chain runs version 10 operator blocks, the version 11 pan reorder, the version 12 offset envelope insert, and the version 13 filter and spectral insert. |
| `remapRateValues` | PresetStore | `plugin/preset/PresetStore.hpp:276` | `void remapRateValues(std::vector<int32_t>& params, uint8_t version) const` | Halve the Q32 LFO/clock rate values of a pre-version-24 record. |
| `remapPitchValues` | PresetStore | `plugin/preset/PresetStore.hpp:279` | `void remapPitchValues(std::vector<int32_t>& params, uint8_t version) const` | Convert the linear-frequency pitch offsets of a pre-version-26 record to the exponential octave scale. |
| `remapDepthValues` | PresetStore | `plugin/preset/PresetStore.hpp:281` | `void remapDepthValues(std::vector<int32_t>& params, uint8_t version) const` | Scale the finer-depth LFO values of a pre-version-27 record. |
| `partParamDefaults` |  | `plugin/preset/part_defaults.h:12` | `inline std::vector<int32_t> partParamDefaults()` | Returns the part param defaults value. |
| `slot_save` |  | `plugin/preset/presets_host.c:8` | `int slot_save(uint32_t i, const void *p, uint32_t n)` | Writes a bank or record through the host store. |
| `slot_load` |  | `plugin/preset/presets_host.c:16` | `int slot_load(uint32_t i, void *p, uint32_t n)` | Reads a bank, record or library file and migrates it. |
| `settings_save` |  | `plugin/preset/presets_host.c:24` | `int settings_save(const void *p, uint32_t n)` | Writes a bank or record through the host store. |
| `settings_load` |  | `plugin/preset/presets_host.c:31` | `int settings_load(void *p, uint32_t n)` | Reads a bank, record or library file and migrates it. |
| `secondsSince` |  | `plugin/tests/additive_bench.cpp:31` | `double secondsSince(std::chrono::steady_clock::time_point start)` | Returns the seconds since value. |
| `clampQ15` |  | `plugin/tests/additive_bench.cpp:37` | `int16_t clampQ15(int32_t value)` | Clamps the q 15. |
| `sineTable` |  | `plugin/tests/additive_bench.cpp:42` | `std::vector<int16_t> sineTable(int size)` | Returns the sine table value. |
| `recipe` |  | `plugin/tests/additive_bench.cpp:53` | `std::vector<int16_t> recipe(int harmonics, double tilt, int formant, double peak)` | Returns the recipe value. |
| `generateTable` |  | `plugin/tests/additive_bench.cpp:75` | `void generateTable(std::vector<int16_t>& table, int harmonics, int size, const std::vector<int16_t>& amps, const std::vector<int16_t>& sine, int updates, uint64_t& checksum)` | Runs the generate table step for the surrounding code. |
| `baselineSeconds` |  | `plugin/tests/additive_bench.cpp:95` | `double baselineSeconds()` | Returns the baseline seconds value. |
| `readModelSeconds` |  | `plugin/tests/additive_bench.cpp:115` | `double readModelSeconds(int tableSize)` | Reads the model seconds capture. |
| `readTable` |  | `plugin/tests/additive_bench.cpp:154` | `double readTable(const std::vector<int16_t>& table, double phase)` | Reads the table capture. |
| `writeWav` |  | `plugin/tests/additive_bench.cpp:163` | `void writeWav(const std::string& path, const std::vector<int16_t>& left, const std::vector<int16_t>& right)` | Writes the WAV capture. |
| `audition` |  | `plugin/tests/additive_bench.cpp:200` | `void audition(const std::string& path)` | Runs the audition step for the surrounding code. |
| `mipLevels` |  | `plugin/tests/additive_bench.cpp:251` | `int mipLevels(int harmonics)` | Returns the mip levels value. |
| `mipFor` |  | `plugin/tests/additive_bench.cpp:259` | `int mipFor(double fundamental, int harmonics, int levels)` | Returns the mip for value. |
| `buildWaveTable` |  | `plugin/tests/additive_bench.cpp:267` | `WaveTable buildWaveTable(int harmonics, int size, const std::vector<int16_t>& amps)` | Builds the wave table. |
| `readWave` |  | `plugin/tests/additive_bench.cpp:286` | `double readWave(const WaveTable& table, int mip, double phase, bool linear)` | Reads the wave capture. |
| `magnitude` |  | `plugin/tests/additive_bench.cpp:300` | `double magnitude(const std::vector<double>& samples, double frequency)` | Returns the magnitude value. |
| `aliasFloor` |  | `plugin/tests/additive_bench.cpp:316` | `double aliasFloor(const WaveTable& table, int mip, bool linear, double fundamental, int firstAlias, int harmonics)` | Returns the alias floor value. |
| `aliasQuality` |  | `plugin/tests/additive_bench.cpp:347` | `void aliasQuality()` | Runs the alias quality step for the surrounding code. |
| `mipForBright` |  | `plugin/tests/additive_bench.cpp:374` | `int mipForBright(double fundamental, int harmonics, int levels)` | Returns the mip for bright value. |
| `harmonicEnergy` |  | `plugin/tests/additive_bench.cpp:382` | `double harmonicEnergy(const WaveTable& table, int mip, bool linear, double fundamental, int first, int last)` | Returns the harmonic energy value. |
| `tableError` |  | `plugin/tests/additive_bench.cpp:408` | `double tableError(const WaveTable& table, int mip, bool linear, double fundamental, const std::vector<int16_t>& amps, int limit)` | Returns the table error value. |
| `qualityExtras` |  | `plugin/tests/additive_bench.cpp:443` | `void qualityExtras()` | Runs the quality extras step for the surrounding code. |
| `oscillatorSeconds` |  | `plugin/tests/additive_bench.cpp:479` | `double oscillatorSeconds(bool additive)` | Returns the oscillator seconds value. |
| `auditionOscillator` |  | `plugin/tests/additive_bench.cpp:534` | `void auditionOscillator(const std::string& path)` | Runs the audition oscillator step for the surrounding code. |
| `main` |  | `plugin/tests/additive_bench.cpp:595` | `int main(int argc, char** argv)` | Runs the test or tool entry point. |
| `secondsSince` |  | `plugin/tests/additive_engine_bench.cpp:28` | `double secondsSince(std::chrono::steady_clock::time_point start)` | Returns the seconds since value. |
| `setEngineParam` |  | `plugin/tests/additive_engine_bench.cpp:34` | `bool setEngineParam(p1::Engine& engine, const char* id, int32_t value)` | Writes the engine param. |
| `writeWav` |  | `plugin/tests/additive_engine_bench.cpp:45` | `void writeWav(const std::string& path, const std::vector<int32_t>& samples)` | Writes the WAV capture. |
| `main` |  | `plugin/tests/additive_engine_bench.cpp:89` | `int main(int argc, char** argv)` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/beta4_engine.cpp:19` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/beta4_engine.cpp:26` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/beta4_engine.cpp:35` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `base_setup` |  | `plugin/tests/beta4_engine.cpp:46` | `bool base_setup(p1::Engine& engine)` | Tests the base setup condition. |
| `render` |  | `plugin/tests/beta4_engine.cpp:77` | `void render(p1::Engine& engine, int blocks, std::vector<int32_t>* out = nullptr)` | Runs the render step for the surrounding code. |
| `same` |  | `plugin/tests/beta4_engine.cpp:88` | `bool same(const std::vector<int32_t>& a, const std::vector<int32_t>& b)` | Compares a rendered result with its reference. |
| `main` |  | `plugin/tests/beta4_engine.cpp:96` | `int main()` | Sync ratio 0 keeps the timer still, so the output is the normal phasor. |
| `check` |  | `plugin/tests/depth_scale.cpp:22` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/depth_scale.cpp:29` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/depth_scale.cpp:38` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `setup` |  | `plugin/tests/depth_scale.cpp:49` | `bool setup(p1::Engine& engine, int32_t depth)` | Prepares or releases the shared test fixtures. |
| `gain_range` |  | `plugin/tests/depth_scale.cpp:80` | `int32_t gain_range(int32_t depth, bool& ok)` | The range of the block-derived level gain over an LFO cycle. |
| `main` |  | `plugin/tests/depth_scale.cpp:100` | `int main()` | Runs the test or tool entry point. |
| `saveSnapshot` |  | `plugin/tests/editor_snapshot.cpp:16` | `bool saveSnapshot(juce::AudioProcessorEditor& editor, const juce::File& file)` | Saves the snapshot. |
| `main` |  | `plugin/tests/editor_snapshot.cpp:32` | `int main(int argc, char** argv)` | Runs the test or tool entry point. |
| `set` |  | `plugin/tests/engine_bench.cpp:24` | `bool set(p1::Engine& engine, const char* id, int32_t value)` | Tests the set condition. |
| `common` |  | `plugin/tests/engine_bench.cpp:36` | `void common(p1::Engine& engine)` | Runs the common step for the surrounding code. |
| `fourOperators` |  | `plugin/tests/engine_bench.cpp:46` | `void fourOperators(p1::Engine& engine)` | Runs the four operators step for the surrounding code. |
| `fourOperatorsFilter` |  | `plugin/tests/engine_bench.cpp:58` | `void fourOperatorsFilter(p1::Engine& engine)` | Runs the four operators filter step for the surrounding code. |
| `fourOperatorsScalar` |  | `plugin/tests/engine_bench.cpp:66` | `void fourOperatorsScalar(p1::Engine& engine)` | Same patches with the gated vector path disabled, so the bench reports the direct scalar/vector pair on the same build and host. |
| `fourOperatorsFilterScalar` |  | `plugin/tests/engine_bench.cpp:72` | `void fourOperatorsFilterScalar(p1::Engine& engine)` | Runs the four operators filter scalar step for the surrounding code. |
| `oneCarrier` |  | `plugin/tests/engine_bench.cpp:78` | `void oneCarrier(p1::Engine& engine)` | Runs the one carrier step for the surrounding code. |
| `mutedOperators` |  | `plugin/tests/engine_bench.cpp:88` | `void mutedOperators(p1::Engine& engine)` | Runs the muted operators step for the surrounding code. |
| `playAll` |  | `plugin/tests/engine_bench.cpp:97` | `void playAll(p1::Engine& engine)` | Plays the all. |
| `measure` |  | `plugin/tests/engine_bench.cpp:111` | `Stats measure(p1::Engine& engine, int frames)` | Warm the caches and the FFT plan. |
| `print` |  | `plugin/tests/engine_bench.cpp:140` | `void print(const char* label, const Stats& stats)` | Runs the print step for the surrounding code. |
| `benchCore` |  | `plugin/tests/engine_bench.cpp:148` | `void benchCore(const char* label, void (*setup)(p1::Engine&), bool notes, int seconds, bool releaseAfterWarmup = false)` | Runs the bench core step for the surrounding code. |
| `measureBridge` |  | `plugin/tests/engine_bench.cpp:167` | `Stats measureBridge(double hostRate, int hostBlock, int seconds)` | Measures the bridge path. |
| `main` |  | `plugin/tests/engine_bench.cpp:209` | `int main()` | Runs the test or tool entry point. |
| `midi_get` |  | `plugin/tests/engine_parity.cpp:21` | `int midi_get(uint8_t*, uint8_t*, uint8_t*)` | Returns the MIDI get value. |
| `check` |  | `plugin/tests/engine_parity.cpp:30` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `same` |  | `plugin/tests/engine_parity.cpp:37` | `bool same(const int32_t* a, const int32_t* b, std::size_t n)` | Compares a rendered result with its reference. |
| `param_id` |  | `plugin/tests/engine_parity.cpp:42` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `separate_channels` |  | `plugin/tests/engine_parity.cpp:53` | `void separate_channels(p1::Engine& engine)` | These isolation tests address the two parts by channel. The factory patch now puts both parts on channel 1, so the test separates them explicitly. |
| `test_engine_render` |  | `plugin/tests/engine_parity.cpp:61` | `void test_engine_render()` | Runs the `test_engine_render` case. |
| `test_state_isolation` |  | `plugin/tests/engine_parity.cpp:78` | `void test_state_isolation()` | Runs the `test_state_isolation` case. |
| `test_filter_is_per_part` |  | `plugin/tests/engine_parity.cpp:106` | `void test_filter_is_per_part()` | Runs the `test_filter_is_per_part` case. |
| `filter_rms` |  | `plugin/tests/engine_parity.cpp:171` | `double filter_rms(int32_t resonance, bool carriers)` | Returns the filter RMS value. |
| `test_filter_output_gate` |  | `plugin/tests/engine_parity.cpp:214` | `void test_filter_output_gate()` | Runs the `test_filter_output_gate` case. |
| `test_sustain_isolation` |  | `plugin/tests/engine_parity.cpp:229` | `void test_sustain_isolation()` | Runs the `test_sustain_isolation` case. |
| `test_channel_separation` |  | `plugin/tests/engine_parity.cpp:252` | `void test_channel_separation()` | Runs the `test_channel_separation` case. |
| `test_sustain_per_channel` |  | `plugin/tests/engine_parity.cpp:276` | `void test_sustain_per_channel()` | Runs the `test_sustain_per_channel` case. |
| `test_all_notes_off_per_channel` |  | `plugin/tests/engine_parity.cpp:300` | `void test_all_notes_off_per_channel()` | Runs the `test_all_notes_off_per_channel` case. |
| `test_bend_per_part` |  | `plugin/tests/engine_parity.cpp:327` | `void test_bend_per_part()` | Runs the `test_bend_per_part` case. |
| `test_pan_per_part` |  | `plugin/tests/engine_parity.cpp:355` | `void test_pan_per_part()` | Runs the `test_pan_per_part` case. |
| `test_pan_envelope` |  | `plugin/tests/engine_parity.cpp:378` | `void test_pan_envelope()` | Runs the `test_pan_envelope` case. |
| `test_live_operator_ratio` |  | `plugin/tests/engine_parity.cpp:410` | `void test_live_operator_ratio()` | The operator ratio is a part parameter, but the voice increment used to be derived only at note-on. A held note therefore ignored the ratio knob. The pre-block now re-derives it every control block; verify both the live update and that an unchanged ratio does not drift. |
| `test_live_part_tuning` |  | `plugin/tests/engine_parity.cpp:463` | `void test_live_part_tuning()` | Part transpose and fine tune were folded into the per-voice detune at note-on. The pre-block now folds the current tune in and rebuilds the target increment, so a held note follows both knobs. |
| `test_voice_vector_parity` |  | `plugin/tests/engine_parity.cpp:511` | `void test_voice_vector_parity()` | The sample-outer vector path is gated to the fixed-wave, no-map/sync/fixed, no-ring/filter, zero-feedback configuration. Render the same patch with the path off and on across a spread of algorithms and waveforms and compare the audio bit for bit. |
| `main` |  | `plugin/tests/engine_parity.cpp:610` | `int main(int argc, char** argv)` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/envelope_stages.cpp:17` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/envelope_stages.cpp:24` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/envelope_stages.cpp:33` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `render` |  | `plugin/tests/envelope_stages.cpp:44` | `void render(p1::Engine& engine, int blocks)` | Runs the render step for the surrounding code. |
| `main` |  | `plugin/tests/envelope_stages.cpp:53` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/feedback_bipolar.cpp:26` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/feedback_bipolar.cpp:33` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/feedback_bipolar.cpp:42` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `setup` |  | `plugin/tests/feedback_bipolar.cpp:53` | `bool setup(p1::Engine& engine, int32_t feedback, int32_t envLevel)` | Prepares or releases the shared test fixtures. |
| `magnitudeAt` |  | `plugin/tests/feedback_bipolar.cpp:95` | `double magnitudeAt(const std::vector<int32_t>& samples, double frequency, const std::vector<double>& window, double windowSum)` | Returns the magnitude at value. |
| `analyse` |  | `plugin/tests/feedback_bipolar.cpp:111` | `Spectrum analyse(const std::vector<int32_t>& samples)` | Returns the analyse value. |
| `render` |  | `plugin/tests/feedback_bipolar.cpp:148` | `bool render(int32_t feedback, int32_t envLevel, std::vector<int32_t>& samples)` | Tests the render condition. |
| `ratio` |  | `plugin/tests/feedback_bipolar.cpp:160` | `double ratio(const Spectrum& s, int numerator, int denominator)` | Returns the ratio value. |
| `main` |  | `plugin/tests/feedback_bipolar.cpp:170` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/feedback_envelope.cpp:26` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/feedback_envelope.cpp:33` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/feedback_envelope.cpp:42` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `setup` |  | `plugin/tests/feedback_envelope.cpp:53` | `bool setup(p1::Engine& engine, int32_t feedback, int32_t envL1, int32_t envR1, int32_t on)` | Prepares or releases the shared test fixtures. |
| `analyseWindow` |  | `plugin/tests/feedback_envelope.cpp:96` | `Window analyseWindow(const std::vector<int32_t>& samples, int start)` | Analyses the window. |
| `peakOf` |  | `plugin/tests/feedback_envelope.cpp:130` | `double peakOf(const std::vector<int32_t>& samples)` | Returns the peak of value. |
| `render` |  | `plugin/tests/feedback_envelope.cpp:143` | `bool render(int32_t feedback, int32_t envL1, int32_t envR1, int32_t on, std::vector<int32_t>& samples, bool* negative = nullptr)` | Tests the render condition. |
| `main` |  | `plugin/tests/feedback_envelope.cpp:160` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/filter_envelope.cpp:20` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/filter_envelope.cpp:27` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/filter_envelope.cpp:36` | `void set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `setup` |  | `plugin/tests/filter_envelope.cpp:46` | `void setup(p1::Engine& engine, int32_t r1)` | Prepares or releases the shared test fixtures. |
| `run` |  | `plugin/tests/filter_envelope.cpp:73` | `int32_t run(int32_t r1, int blocks)` | Runs one measured case and returns its result. |
| `main` |  | `plugin/tests/filter_envelope.cpp:86` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/filter_law.cpp:14` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `res_k` |  | `plugin/tests/filter_law.cpp:21` | `int32_t res_k(int32_t res)` | Returns the res k value. |
| `main` |  | `plugin/tests/filter_law.cpp:29` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/fixed_operator.cpp:23` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/fixed_operator.cpp:30` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/fixed_operator.cpp:39` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `base` |  | `plugin/tests/fixed_operator.cpp:50` | `bool base(p1::Engine& engine)` | Tests the base condition. |
| `fixed_op` |  | `plugin/tests/fixed_operator.cpp:83` | `bool fixed_op(p1::Engine& engine, int32_t hz)` | Tests the fixed op condition. |
| `render` |  | `plugin/tests/fixed_operator.cpp:91` | `std::vector<int32_t> render(p1::Engine& engine, uint32_t note)` | Returns the render value. |
| `positive_crossings` |  | `plugin/tests/fixed_operator.cpp:101` | `double positive_crossings(const std::vector<int32_t>& stereo, int from, int to)` | Returns the positive crossings value. |
| `rms` |  | `plugin/tests/fixed_operator.cpp:113` | `double rms(const std::vector<int32_t>& stereo, int from, int to)` | Returns the RMS value. |
| `peak_to_peak` |  | `plugin/tests/fixed_operator.cpp:123` | `double peak_to_peak(const std::vector<int32_t>& stereo, int from, int to)` | Returns the peak to peak value. |
| `tap_mean` |  | `plugin/tests/fixed_operator.cpp:135` | `double tap_mean(p1::Engine& engine, uint32_t channel)` | Returns the tap mean value. |
| `difference` |  | `plugin/tests/fixed_operator.cpp:146` | `double difference(const std::vector<int32_t>& a, const std::vector<int32_t>& b)` | Returns the difference value. |
| `main` |  | `plugin/tests/fixed_operator.cpp:158` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/lfo_fades.cpp:31` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/lfo_fades.cpp:38` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/lfo_fades.cpp:47` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `base_setup` |  | `plugin/tests/lfo_fades.cpp:58` | `bool base_setup(p1::Engine& engine)` | Tests the base setup condition. |
| `trem_setup` |  | `plugin/tests/lfo_fades.cpp:88` | `bool trem_setup(p1::Engine& engine, int32_t depth, int32_t rateFade, int32_t depthFade)` | Tests the trem setup condition. |
| `voice_of` |  | `plugin/tests/lfo_fades.cpp:99` | `int voice_of(p1::Engine& engine, uint32_t note)` | Returns the voice of value. |
| `tick` |  | `plugin/tests/lfo_fades.cpp:109` | `void tick(p1::Engine& engine)` | Refreshes the live display state. |
| `render` |  | `plugin/tests/lfo_fades.cpp:115` | `void render(p1::Engine& engine, int frames, std::vector<int32_t>& pcm)` | Runs the render step for the surrounding code. |
| `run_ramp` |  | `plugin/tests/lfo_fades.cpp:128` | `bool run_ramp(int32_t rateFade, int32_t depthFade, Ramp& ramp)` | Tests the run ramp condition. |
| `near` |  | `plugin/tests/lfo_fades.cpp:155` | `bool near(int value, int expected, int slack)` | Tests the near condition. |
| `rms` |  | `plugin/tests/lfo_fades.cpp:160` | `double rms(const std::vector<int32_t>& pcm, int startFrame, int frames)` | Returns the RMS value. |
| `spread` |  | `plugin/tests/lfo_fades.cpp:170` | `double spread(const std::vector<int32_t>& pcm, int startFrame, int endFrame)` | Returns the spread value. |
| `same` |  | `plugin/tests/lfo_fades.cpp:192` | `bool same(const std::vector<int32_t>& a, const std::vector<int32_t>& b)` | Compares a rendered result with its reference. |
| `all_family_levels` |  | `plugin/tests/lfo_fades.cpp:198` | `bool all_family_levels(p1::Engine& engine, uint32_t& rate, uint32_t& depth)` | Tests the all family levels condition. |
| `main` |  | `plugin/tests/lfo_fades.cpp:223` | `int main()` | Runs the test or tool entry point. |
| `main` |  | `plugin/tests/library_concurrency.py:21` | `def main()` | Runs the test or tool entry point. |
| `main` |  | `plugin/tests/library_worker.cpp:15` | `int main(int argc, char** argv)` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/operator_lfos.cpp:17` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/operator_lfos.cpp:24` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/operator_lfos.cpp:33` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `setup` |  | `plugin/tests/operator_lfos.cpp:44` | `bool setup(p1::Engine& engine, int32_t feedbackLfoDepth, int32_t detuneLfoDepth, int32_t feedbackLfoRate, int32_t detuneLfoRate)` | Prepares or releases the shared test fixtures. |
| `render` |  | `plugin/tests/operator_lfos.cpp:82` | `bool render(int32_t feedbackLfoDepth, int32_t detuneLfoDepth, int32_t feedbackLfoRate, int32_t detuneLfoRate, std::vector<int32_t>& samples)` | Tests the render condition. |
| `same` |  | `plugin/tests/operator_lfos.cpp:97` | `bool same(const std::vector<int32_t>& a, const std::vector<int32_t>& b)` | Compares a rendered result with its reference. |
| `render_off` |  | `plugin/tests/operator_lfos.cpp:103` | `bool render_off(int32_t feedbackLfoDepth, int32_t detuneLfoDepth, std::vector<int32_t>& samples)` | Renders the off. |
| `main` |  | `plugin/tests/operator_lfos.cpp:121` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/phase_map.cpp:52` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/phase_map.cpp:59` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/phase_map.cpp:68` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `base_setup` |  | `plugin/tests/phase_map.cpp:79` | `bool base_setup(p1::Engine& engine)` | Tests the base setup condition. |
| `pm` |  | `plugin/tests/phase_map.cpp:107` | `uint32_t* pm(p1::Engine& engine, int op, int part)` | Returns the pm value. |
| `lfo_pool` |  | `plugin/tests/phase_map.cpp:120` | `uint32_t* lfo_pool(p1::Engine& engine, int op, int part)` | Returns the LFO pool value. |
| `env_pool` |  | `plugin/tests/phase_map.cpp:133` | `uint32_t* env_pool(p1::Engine& engine, int op, int part)` | Returns the env pool value. |
| `map_on` |  | `plugin/tests/phase_map.cpp:146` | `bool map_on(p1::Engine& engine)` | Maps the on. |
| `tick` |  | `plugin/tests/phase_map.cpp:159` | `void tick(p1::Engine& engine)` | Refreshes the live display state. |
| `render` |  | `plugin/tests/phase_map.cpp:165` | `void render(p1::Engine& engine, int frames, std::vector<int32_t>& pcm)` | Runs the render step for the surrounding code. |
| `same` |  | `plugin/tests/phase_map.cpp:171` | `bool same(const std::vector<int32_t>& a, const std::vector<int32_t>& b)` | Compares a rendered result with its reference. |
| `sorted_x` |  | `plugin/tests/phase_map.cpp:177` | `bool sorted_x(const uint32_t* p, uint32_t active)` | Sorts the ed x. |
| `permutes` |  | `plugin/tests/phase_map.cpp:186` | `bool permutes(const uint32_t* p, uint32_t active)` | Tests the permutes condition. |
| `mask_nonempty` |  | `plugin/tests/phase_map.cpp:200` | `bool mask_nonempty(const uint32_t* p)` | Tests the mask nonempty condition. |
| `locked_flip_free` |  | `plugin/tests/phase_map.cpp:208` | `bool locked_flip_free(const uint32_t* p)` | Tests the locked flip free condition. |
| `wait_event` |  | `plugin/tests/phase_map.cpp:221` | `void wait_event(p1::Engine& engine, uint32_t* p, uint32_t accIndex, int maxTicks, p1::PhaseMapSnapshot* snap = nullptr)` | Runs the wait event step for the surrounding code. |
| `rms` |  | `plugin/tests/phase_map.cpp:235` | `double rms(const std::vector<int32_t>& pcm)` | Returns the RMS value. |
| `main` |  | `plugin/tests/phase_map.cpp:247` | `int main()` | Runs the test or tool entry point. |
| `midiHz` |  | `plugin/tests/phase_map_perceptual.cpp:81` | `double midiHz(int note)` | Returns the MIDI Hz value. |
| `rateQ32` |  | `plugin/tests/phase_map_perceptual.cpp:86` | `uint32_t rateQ32(double hz)` | Returns the rate q 32 value. |
| `paramId` |  | `plugin/tests/phase_map_perceptual.cpp:96` | `uint32_t paramId(const char* name)` | Returns the param id value. |
| `setParam` |  | `plugin/tests/phase_map_perceptual.cpp:105` | `bool setParam(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `setPart` |  | `plugin/tests/phase_map_perceptual.cpp:116` | `bool setPart(p1::Engine& engine, int part, const char* stem, int32_t value)` | Writes the part. |
| `configurePart` |  | `plugin/tests/phase_map_perceptual.cpp:123` | `bool configurePart(p1::Engine& engine, int part, const Scenario& s)` | Tests the configure part condition. |
| `pool` |  | `plugin/tests/phase_map_perceptual.cpp:202` | `uint32_t* pool(p1::Engine& engine, int part)` | Returns the pool value. |
| `mixWord` |  | `plugin/tests/phase_map_perceptual.cpp:208` | `uint64_t mixWord(uint64_t h, uint32_t w)` | Mixes the word. |
| `geometryHash` |  | `plugin/tests/phase_map_perceptual.cpp:219` | `uint64_t geometryHash(const uint32_t* pm)` | The geometry hash excludes the table (which differs by design) and the per-block clocks, but keeps the seed, so a stochastic event shows up. |
| `exactY` |  | `plugin/tests/phase_map_perceptual.cpp:230` | `uint32_t exactY(const uint32_t* pm, uint32_t x)` | Returns the exact y value. |
| `tableY` |  | `plugin/tests/phase_map_perceptual.cpp:251` | `uint32_t tableY(const uint32_t* pm, uint32_t x, int mode)` | Returns the table y value. |
| `transferError` |  | `plugin/tests/phase_map_perceptual.cpp:299` | `Transfer transferError(const uint32_t* pm, int mode)` | Returns the transfer error value. |
| `exactYq` |  | `plugin/tests/phase_map_perceptual.cpp:319` | `uint32_t exactYq(const uint32_t* pm, uint32_t q)` | The post-F map y(q) is piecewise linear. A table in q does not inherit the F compression at extreme breakpoints. This is the audit for that variant. |
| `qTransferError` |  | `plugin/tests/phase_map_perceptual.cpp:339` | `Transfer qTransferError(const uint32_t* pm, uint32_t n, uint32_t step, bool linear)` | Returns the q transfer error value. |
| `writeQAudit` |  | `plugin/tests/phase_map_perceptual.cpp:370` | `void writeQAudit(std::FILE* f, const char* id, int block, int part, const uint32_t* pm)` | Writes the q audit capture. |
| `actualQError` |  | `plugin/tests/phase_map_perceptual.cpp:392` | `Transfer actualQError(const uint32_t* pm, int mode)` | Read the compiled table back and compare it with the exact q map. This catches a rebuild that was skipped, which a model-only audit cannot see. |
| `buildScenarios` |  | `plugin/tests/phase_map_perceptual.cpp:429` | `std::vector<Scenario> buildScenarios()` | Builds the scenarios. |
| `main` |  | `plugin/tests/phase_map_perceptual.cpp:660` | `int main(int argc, char** argv)` | Runs the test or tool entry point. |
| `split` |  | `plugin/tests/phase_map_perceptual_compare.cpp:100` | `std::vector<std::string> split(const std::string& line)` | Returns the split value. |
| `readManifest` |  | `plugin/tests/phase_map_perceptual_compare.cpp:116` | `bool readManifest(const std::string& dir, Manifest& m)` | Reads the manifest capture. |
| `readPcm` |  | `plugin/tests/phase_map_perceptual_compare.cpp:186` | `bool readPcm(const std::string& dir, const std::string& id, std::vector<int32_t>& out, int frames, int channels)` | Reads the PCM capture. |
| `compareLogs` |  | `plugin/tests/phase_map_perceptual_compare.cpp:206` | `bool compareLogs(const std::string& refDir, const std::string& candDir, const char* name)` | Tests the compare logs condition. |
| `Fft` | Fft | `plugin/tests/phase_map_perceptual_compare.cpp:244` | `explicit Fft(int n) : n_(n), rev_(static_cast<std::size_t>(n)), tw_(static_cast<std::size_t>(n))` | Constructs the object. |
| `run` | Fft | `plugin/tests/phase_map_perceptual_compare.cpp:260` | `void run(std::vector<std::complex<double>>& a) const` | Runs one measured case and returns its result. |
| `percentile` |  | `plugin/tests/phase_map_perceptual_compare.cpp:291` | `double percentile(std::vector<double> v, double q)` | Returns the percentile value. |
| `toDb` |  | `plugin/tests/phase_map_perceptual_compare.cpp:301` | `double toDb(double power, double floorPower)` | Returns the to dB value. |
| `bandCenters` |  | `plugin/tests/phase_map_perceptual_compare.cpp:324` | `std::vector<double> bandCenters()` | One-third-octave centers from 25 Hz to 20 kHz. |
| `analyze` |  | `plugin/tests/phase_map_perceptual_compare.cpp:332` | `Analysis analyze(const std::vector<int32_t>& pcm, int frames, int channels, int sr, double f0, bool harmonics)` | Returns the analyze value. |
| `rmsOf` |  | `plugin/tests/phase_map_perceptual_compare.cpp:470` | `double rmsOf(const std::vector<int32_t>& pcm)` | Returns the RMS of value. |
| `peakOf` |  | `plugin/tests/phase_map_perceptual_compare.cpp:478` | `double peakOf(const std::vector<int32_t>& pcm)` | Returns the peak of value. |
| `crossing` |  | `plugin/tests/phase_map_perceptual_compare.cpp:486` | `bool crossing(const std::vector<double>& env, int from, int to, double level, bool rising, double blockMs, double& outMs)` | Tests the crossing condition. |
| `compareScenario` |  | `plugin/tests/phase_map_perceptual_compare.cpp:515` | `Metrics compareScenario(const Scenario& s, const std::vector<int32_t>& ref, const std::vector<int32_t>& cand, int sr, int channels)` | Returns the compare scenario value. |
| `metricFails` |  | `plugin/tests/phase_map_perceptual_compare.cpp:731` | `bool metricFails(const Metrics& m, const Scenario& s, const char*& what, double& value, double& limit)` | Tests the metric fails condition. |
| `gateScore` |  | `plugin/tests/phase_map_perceptual_compare.cpp:772` | `double gateScore(const Metrics& m)` | Returns the gate score value. |
| `printScenario` |  | `plugin/tests/phase_map_perceptual_compare.cpp:791` | `void printScenario(const char* tag, const Scenario& s, const Metrics& m)` | Runs the print scenario step for the surrounding code. |
| `main` |  | `plugin/tests/phase_map_perceptual_compare.cpp:805` | `int main(int argc, char** argv)` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/pitch_envelope.cpp:20` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/pitch_envelope.cpp:27` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/pitch_envelope.cpp:36` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `setup` |  | `plugin/tests/pitch_envelope.cpp:47` | `bool setup(p1::Engine& engine, int32_t l1, int32_t l2, int32_t l3, int32_t relLevel, int32_t mode, int32_t r1 = 99)` | Prepares or releases the shared test fixtures. |
| `render` |  | `plugin/tests/pitch_envelope.cpp:79` | `void render(p1::Engine& engine, int blocks, int32_t* level)` | Runs the render step for the surrounding code. |
| `main` |  | `plugin/tests/pitch_envelope.cpp:91` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/pitch_scale.cpp:16` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `ratio` |  | `plugin/tests/pitch_scale.cpp:23` | `double ratio(int32_t raw)` | Returns the ratio value. |
| `main` |  | `plugin/tests/pitch_scale.cpp:30` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/plugin_smoke.cpp:32` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `bitEqual` |  | `plugin/tests/plugin_smoke.cpp:39` | `bool bitEqual(float a, float b)` | Tests the bit equal condition. |
| `renderReference` |  | `plugin/tests/plugin_smoke.cpp:44` | `void renderReference(int32_t* out, int frames, int noteOffset, int32_t algorithm, bool ringOps = false)` | Renders the reference. |
| `matches` |  | `plugin/tests/plugin_smoke.cpp:75` | `bool matches(const juce::AudioBuffer<float>& buffer, const int32_t* reference, int frames)` | Compares a rendered result with its reference. |
| `main` |  | `plugin/tests/plugin_smoke.cpp:92` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/plugin_stability.cpp:20` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `render` |  | `plugin/tests/plugin_stability.cpp:32` | `Peak render(TypePAlphaAudioProcessor& processor, juce::MidiBuffer& midi, int blocks)` | Returns the render value. |
| `setAll` |  | `plugin/tests/plugin_stability.cpp:51` | `void setAll(TypePAlphaAudioProcessor& processor, bool maximum)` | Writes the all. |
| `main` |  | `plugin/tests/plugin_stability.cpp:65` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/preset_smoke.cpp:29` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `pattern` |  | `plugin/tests/preset_smoke.cpp:36` | `std::vector<int32_t> pattern(int seed)` | Returns the pattern value. |
| `setRecordVersion` |  | `plugin/tests/preset_smoke.cpp:46` | `void setRecordVersion(uint8_t* record, uint32_t count, uint8_t version)` | `preset_part_pack` seals a current-version record. An older record needs the version byte and then a fresh CRC. |
| `specIndex` |  | `plugin/tests/preset_smoke.cpp:56` | `int specIndex(const char* name)` | Returns the spec index value. |
| `lfoFadeIndices` |  | `plugin/tests/preset_smoke.cpp:65` | `std::array<int, 34> lfoFadeIndices()` | Returns the LFO fade indices value. |
| `rateIndices` |  | `plugin/tests/preset_smoke.cpp:80` | `std::vector<p1::PresetStore::RateIndex> rateIndices()` | Returns the rate indices value. |
| `pitchIndices` |  | `plugin/tests/preset_smoke.cpp:94` | `std::vector<p1::PresetStore::PitchIndex> pitchIndices()` | Returns the pitch indices value. |
| `depthIndices` |  | `plugin/tests/preset_smoke.cpp:111` | `std::vector<p1::PresetStore::DepthIndex> depthIndices()` | Returns the depth indices value. |
| `main` |  | `plugin/tests/preset_smoke.cpp:131` | `int main()` | Runs the test or tool entry point. |
| `set` |  | `plugin/tests/processor_bench.cpp:23` | `void set(TypePAlphaAudioProcessor& processor, const char* id, int value)` | Runs the set step for the surrounding code. |
| `main` |  | `plugin/tests/processor_bench.cpp:34` | `int main()` | Runs the test or tool entry point. |
| `amplitude` |  | `plugin/tests/rate_bridge_test.cpp:25` | `double amplitude(const std::vector<float>& samples, int start, int count, double frequency, double sampleRate)` | Returns the amplitude value. |
| `rms` |  | `plugin/tests/rate_bridge_test.cpp:43` | `double rms(const std::vector<float>& samples, int start, int count)` | Returns the RMS value. |
| `run` |  | `plugin/tests/rate_bridge_test.cpp:53` | `Measurement run(double hostRate, double frequency, int hostFrames, int blockSize)` | Runs one measured case and returns its result. |
| `run` |  | `plugin/tests/rate_bridge_test.cpp:94` | `Measurement run(double hostRate, double frequency, int hostFrames)` | Runs one measured case and returns its result. |
| `imageFrequencies` |  | `plugin/tests/rate_bridge_test.cpp:99` | `std::vector<double> imageFrequencies(double hostRate, double frequency)` | Returns the image frequencies value. |
| `check` |  | `plugin/tests/rate_bridge_test.cpp:121` | `bool check(bool condition, const char* what)` | Records a test assertion. |
| `captureCore` |  | `plugin/tests/rate_bridge_test.cpp:133` | `void captureCore(void* context, p1::Engine&, int frames)` | Runs the capture core step for the surrounding code. |
| `processHistoryMatches` |  | `plugin/tests/rate_bridge_test.cpp:147` | `bool processHistoryMatches()` | The `process` path renders whole control blocks, so the last chunk can run up to CONTROL_BLOCK-1 samples past the host block's last core frame. This pushes those extra samples into a reference bridge with a larger ring and checks that the production bridge reads the same FIR history. The push/pull test above never exercises the overshoot. |
| `main` |  | `plugin/tests/rate_bridge_test.cpp:192` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/simd_math.cpp:17` | `void check(bool ok, const char* what, int lanes)` | Records a test assertion. |
| `next_random` |  | `plugin/tests/simd_math.cpp:28` | `int32_t next_random()` | Returns the next random value. |
| `ref_q15` |  | `plugin/tests/simd_math.cpp:34` | `int32_t ref_q15(int32_t a, int32_t b)` | Returns the ref q 15 value. |
| `ref_mul` |  | `plugin/tests/simd_math.cpp:40` | `int32_t ref_mul(int32_t a, int32_t b)` | Returns the ref mul value. |
| `ref_sat_add` |  | `plugin/tests/simd_math.cpp:46` | `int32_t ref_sat_add(int32_t a, int32_t b)` | Returns the ref sat add value. |
| `ref_mulshr16` |  | `plugin/tests/simd_math.cpp:56` | `int32_t ref_mulshr16(int32_t a, int32_t b)` | Returns the ref mulshr 16 value. |
| `ref_mulshr16_rnd` |  | `plugin/tests/simd_math.cpp:61` | `int32_t ref_mulshr16_rnd(int32_t a, int32_t b)` | Returns the ref mulshr 16 rnd value. |
| `binary_bad` |  | `plugin/tests/simd_math.cpp:68` | `int binary_bad(const int32_t* a, const int32_t* b, Fn fn, int32_t (*ref)(int32_t, int32_t))` | Returns the binary bad value. |
| `fill` |  | `plugin/tests/simd_math.cpp:83` | `void fill(int32_t* a, int32_t* b, int32_t* qa, int32_t* qb, int32_t* index, int32_t* table)` | Runs the fill step for the surrounding code. |
| `main` |  | `plugin/tests/simd_math.cpp:105` | `int main()` | Runs the test or tool entry point. |
| `setParam` |  | `plugin/tests/spectral.cpp:24` | `bool setParam(p1::Engine& engine, const char* id, int32_t value)` | Writes the param. |
| `setAll` |  | `plugin/tests/spectral.cpp:36` | `bool setAll(p1::Engine& engine, const std::vector<std::pair<const char*, int32_t>>& values)` | Writes the all. |
| `magnitude` |  | `plugin/tests/spectral.cpp:45` | `double magnitude(const std::vector<int32_t>& samples, int start, int count, double frequency)` | Returns the magnitude value. |
| `setupCarrier` |  | `plugin/tests/spectral.cpp:66` | `bool setupCarrier(p1::Engine& engine)` | Writes the up carrier. |
| `render` |  | `plugin/tests/spectral.cpp:83` | `std::vector<int32_t> render(p1::Engine& engine, int frames = kFrames)` | Returns the render value. |
| `checkMorph` |  | `plugin/tests/spectral.cpp:90` | `bool checkMorph()` | Checks the morph result. |
| `checkMorphEnvelope` |  | `plugin/tests/spectral.cpp:125` | `bool checkMorphEnvelope()` | Checks the morph envelope result. |
| `checkMorphLfo` |  | `plugin/tests/spectral.cpp:206` | `bool checkMorphLfo()` | Checks the morph LFO result. |
| `checkColdCommit` |  | `plugin/tests/spectral.cpp:238` | `bool checkColdCommit()` | Checks the cold commit result. |
| `checkCrossfadeDirection` |  | `plugin/tests/spectral.cpp:270` | `bool checkCrossfadeDirection()` | Checks the crossfade direction result. |
| `checkTickWithVoiceZeroIdle` |  | `plugin/tests/spectral.cpp:310` | `bool checkTickWithVoiceZeroIdle()` | Checks the tick with voice zero idle result. |
| `checkTable` |  | `plugin/tests/spectral.cpp:355` | `bool checkTable()` | Checks the table result. |
| `checkMip` |  | `plugin/tests/spectral.cpp:379` | `bool checkMip()` | Checks the mip result. |
| `checkRange` |  | `plugin/tests/spectral.cpp:392` | `bool checkRange()` | Checks the range result. |
| `main` |  | `plugin/tests/spectral.cpp:418` | `int main()` | Runs the test or tool entry point. |
| `secondsSince` |  | `plugin/tests/spectral_bench.cpp:24` | `double secondsSince(std::chrono::steady_clock::time_point start)` | Returns the seconds since value. |
| `runTickSeries` |  | `plugin/tests/spectral_bench.cpp:36` | `TickResult runTickSeries(int ticks, bool reads)` | Returns the run tick series value. |
| `setParam` |  | `plugin/tests/spectral_bench.cpp:75` | `bool setParam(p1::Engine& engine, const char* id, int32_t value)` | Writes the param. |
| `setAll` |  | `plugin/tests/spectral_bench.cpp:86` | `void setAll(p1::Engine& engine, const std::vector<std::pair<const char*, int32_t>>& values)` | Writes the all. |
| `setupSpectrumEngine` |  | `plugin/tests/spectral_bench.cpp:94` | `void setupSpectrumEngine(p1::Engine& engine)` | Four operators, both parts, spectrum mode, one clean carrier per part. |
| `runEngineChanges` |  | `plugin/tests/spectral_bench.cpp:119` | `BlockResult runEngineChanges(int blocks, int parts)` | Parts is the number of parts with notes: 0, 1 or 2. |
| `generateWide` |  | `plugin/tests/spectral_bench.cpp:173` | `void generateWide(int16_t *out, const int32_t *levels, int first, int size, int shift)` | A 64-harmonic spectrum with seven mips (64, 32, 16, 8, 4, 2, 1). This is the production layout. The bench keeps a local copy so the 512-sample comparison does not depend on the engine build. |
| `main` |  | `plugin/tests/spectral_bench.cpp:201` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/tempo_sync.cpp:23` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/tempo_sync.cpp:30` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/tempo_sync.cpp:39` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `base` |  | `plugin/tests/tempo_sync.cpp:50` | `bool base(p1::Engine& engine)` | Tests the base condition. |
| `render` |  | `plugin/tests/tempo_sync.cpp:85` | `std::vector<int32_t> render(p1::Engine& engine, double bpm, int division)` | Returns the render value. |
| `envelope_rate` |  | `plugin/tests/tempo_sync.cpp:100` | `double envelope_rate(const std::vector<int32_t>& stereo)` | The amplitude envelope of a unipolar tremolo is a raised sine. Count its upward midpoint crossings over the settled part of the render. |
| `main` |  | `plugin/tests/tempo_sync.cpp:134` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/tempo_tracker.cpp:13` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `main` |  | `plugin/tests/tempo_tracker.cpp:22` | `int main()` | Runs the test or tool entry point. |
| `makeSignal` |  | `plugin/tests/ui_frame_bench.cpp:24` | `std::array<float, 512> makeSignal()` | Creates the signal. |
| `measure` |  | `plugin/tests/ui_frame_bench.cpp:39` | `double measure(Fn&& fn)` | Warm the caches and the FFT plan. |
| `measureEditor` |  | `plugin/tests/ui_frame_bench.cpp:52` | `double measureEditor(int page)` | Measures the editor path. |
| `measureComponent` |  | `plugin/tests/ui_frame_bench.cpp:73` | `double measureComponent(juce::Component& component, int frames)` | Measures the component path. |
| `reportTree` |  | `plugin/tests/ui_frame_bench.cpp:89` | `void reportTree(juce::Component& root, int depth)` | Runs the report tree step for the surrounding code. |
| `reportEditorTree` |  | `plugin/tests/ui_frame_bench.cpp:108` | `void reportEditorTree(int page)` | Runs the report editor tree step for the surrounding code. |
| `main` |  | `plugin/tests/ui_frame_bench.cpp:123` | `int main()` | Runs the test or tool entry point. |
| `check` |  | `plugin/tests/voice_alloc.cpp:20` | `void check(bool ok, const char* what)` | Records a test assertion. |
| `param_id` |  | `plugin/tests/voice_alloc.cpp:27` | `uint32_t param_id(const char* name)` | Returns the param id value. |
| `set_param` |  | `plugin/tests/voice_alloc.cpp:36` | `bool set_param(p1::Engine& engine, const char* name, int32_t value)` | Writes the param. |
| `chord` |  | `plugin/tests/voice_alloc.cpp:47` | `bool chord(p1::Engine& engine, uint32_t channel, int& gated, bool* notes)` | Tests the chord condition. |
| `main` |  | `plugin/tests/voice_alloc.cpp:76` | `int main()` | Runs the test or tool entry point. |
| `q15` |  | `plugin/tests/voice_simd_probe.cpp:51` | `inline int32_t q15(int32_t a, int32_t b)` | Returns the q 15 value. |
| `sat_add32` |  | `plugin/tests/voice_simd_probe.cpp:56` | `inline int32_t sat_add32(int32_t a, int32_t b)` | Returns the sat add 32 value. |
| `wave_at` |  | `plugin/tests/voice_simd_probe.cpp:66` | `inline uint32_t wave_at(uint32_t phase)` | Returns the wave at value. |
| `scalar_block` |  | `plugin/tests/voice_simd_probe.cpp:71` | `void scalar_block(State& s, int32_t* bus_l, int32_t* bus_r)` | Runs the scalar block step for the surrounding code. |
| `q15v` |  | `plugin/tests/voice_simd_probe.cpp:106` | `inline __m256i q15v(__m256i a, __m256i b)` | Returns the q 15v value. |
| `sat_add32v` |  | `plugin/tests/voice_simd_probe.cpp:114` | `inline __m256i sat_add32v(__m256i a, __m256i b)` | AVX2 has no 32-bit saturating add. Emulate it with the overflow sign test. |
| `wave_atv` |  | `plugin/tests/voice_simd_probe.cpp:126` | `inline __m256i wave_atv(__m256i phase)` | Returns the wave atv value. |
| `vector_block` |  | `plugin/tests/voice_simd_probe.cpp:132` | `void vector_block(State& s, int32_t* bus_l, int32_t* bus_r)` | Two independent 4-lane chains per iteration: 8 voices, matching the AVX2 * lane count, so the compiler can interleave the two dependency chains. |
| `q15v` |  | `plugin/tests/voice_simd_probe.cpp:203` | `inline int32x4_t q15v(int32x4_t a, int32x4_t b)` | Returns the q 15v value. |
| `sat_add32v` |  | `plugin/tests/voice_simd_probe.cpp:210` | `inline int32x4_t sat_add32v(int32x4_t a, int32x4_t b)` | NEON has a native 32-bit saturating add. |
| `wave_atv` |  | `plugin/tests/voice_simd_probe.cpp:215` | `inline int32x4_t wave_atv(int32x4_t phase)` | Returns the wave atv value. |
| `neon_group` |  | `plugin/tests/voice_simd_probe.cpp:227` | `static inline void neon_group(State& s, int v, int32_t* bus_l, int32_t* bus_r)` | Runs the neon group step for the surrounding code. |
| `vector_block` |  | `plugin/tests/voice_simd_probe.cpp:284` | `void vector_block(State& s, int32_t* bus_l, int32_t* bus_r)` | Two independent 4-lane chains per iteration: 8 voices, matching the AVX2 * lane count, so the compiler can interleave the two dependency chains. |
| `init_state` |  | `plugin/tests/voice_simd_probe.cpp:296` | `void init_state(State& s)` | Initialises the state. |
| `same_state` |  | `plugin/tests/voice_simd_probe.cpp:317` | `bool same_state(const State& a, const State& b)` | Tests the same state condition. |
| `backend_name` |  | `plugin/tests/voice_simd_probe.cpp:322` | `const char* backend_name()` | Returns the backend name value. |
| `main` |  | `plugin/tests/voice_simd_probe.cpp:335` | `int main()` | Runs the test or tool entry point. |
| `fnv` |  | `plugin/tests/wavetable.cpp:17` | `uint64_t fnv(const int16_t* data, size_t count)` | Returns the fnv value. |
| `checkBase` |  | `plugin/tests/wavetable.cpp:27` | `bool checkBase()` | Checks the base result. |
| `checkHarmonics` |  | `plugin/tests/wavetable.cpp:41` | `bool checkHarmonics()` | Checks the harmonics result. |
| `checkSamples` |  | `plugin/tests/wavetable.cpp:74` | `bool checkSamples()` | Checks the samples result. |
| `main` |  | `plugin/tests/wavetable.cpp:123` | `int main()` | Runs the test or tool entry point. |
| `_recipe` |  | `plugin/tools/additive_prototype.py:25` | `def _recipe(harmonics: int, tilt: float, formant: int, peak: float)` | Implements the recipe helper. |
| `_table` |  | `plugin/tools/additive_prototype.py:39` | `def _table(amps: list[float], level: int)` | Implements the table helper. |
| `_emit` |  | `plugin/tools/additive_prototype.py:51` | `def _emit(name: str, table: list[int])` | Implements the emit helper. |
| `_header` |  | `plugin/tools/additive_prototype.py:60` | `def _header()` | Implements the header helper. |
| `_patch` |  | `plugin/tools/additive_prototype.py:113` | `def _patch(source: str)` | Implements the patch helper. |
| `replace` |  | `plugin/tools/additive_prototype.py:120` | `def replace(match: re.Match[str])` | Implements the replace helper. |
| `main` |  | `plugin/tools/additive_prototype.py:163` | `def main()` | Runs the test or tool entry point. |
| `_read_wav` |  | `plugin/tools/feedback_figures.py:41` | `def _read_wav(path: Path)` | Implements the read WAV helper. |
| `_chunk` |  | `plugin/tools/feedback_figures.py:50` | `def _chunk(tag: bytes, data: bytes)` | Implements the chunk helper. |
| `_write_png` |  | `plugin/tools/feedback_figures.py:59` | `def _write_png(path: Path, width: int, height: int, rows: list[bytearray])` | Implements the write png helper. |
| `_pixel` |  | `plugin/tools/feedback_figures.py:71` | `def _pixel(row: bytearray, x: int, y: int, colour: tuple[int, int, int])` | Implements the pixel helper. |
| `_panel` |  | `plugin/tools/feedback_figures.py:79` | `def _panel(samples: list[int])` | Implements the panel helper. |
| `main` |  | `plugin/tools/feedback_figures.py:105` | `def main()` | Runs the test or tool entry point. |
| `op_env_rates` |  | `plugin/tools/gen_macro_targets.py:22` | `def op_env_rates(op: int)` | The amp, feedback, morph and phase rate names for one operator. |
| `c_string` |  | `plugin/tools/gen_macro_targets.py:94` | `def c_string(value: str)` | Implements the c string helper. |
| `is_ring_param` |  | `plugin/tools/gen_macro_targets.py:98` | `def is_ring_param(name: str)` | Tests whether the the ring param. |
| `reorder_ring` |  | `plugin/tools/gen_macro_targets.py:104` | `def reorder_ring(params: list[dict[str, Any]])` | Move the ringmod part rows to the end of each part group. |
| `move` |  | `plugin/tools/gen_macro_targets.py:125` | `def move(group: list[dict[str, Any]])` | Implements the move helper. |
| `load_carriers` |  | `plugin/tools/gen_macro_targets.py:136` | `def load_carriers(tables_path: Path)` | Read the carrier masks from the generated routing table. |
| `union_members` |  | `plugin/tools/gen_macro_targets.py:152` | `def union_members(entry: dict[str, Any], part_suffix: str)` | Every member any algorithm can select, with its operator index. |
| `main` |  | `plugin/tools/gen_macro_targets.py:171` | `def main()` | Runs the test or tool entry point. |
| `display_name` |  | `plugin/tools/gen_params.py:53` | `def display_name(name: str)` | Implements the display name helper. |
| `is_ring_param` |  | `plugin/tools/gen_params.py:62` | `def is_ring_param(name: str)` | Tests whether the the ring param. |
| `reorder_ring` |  | `plugin/tools/gen_params.py:68` | `def reorder_ring(params: list[ParamDoc])` | Move the ringmod part rows to the end of each part group. |
| `move` |  | `plugin/tools/gen_params.py:91` | `def move(group: list[ParamDoc])` | Implements the move helper. |
| `reorder_key` |  | `plugin/tools/gen_params.py:102` | `def reorder_key(params: list[ParamDoc])` | Move the key-follow part rows to the end of each part group. |
| `is_key` |  | `plugin/tools/gen_params.py:111` | `def is_key(name: str)` | Tests whether the the key. |
| `move` |  | `plugin/tools/gen_params.py:129` | `def move(group: list[ParamDoc])` | Implements the move helper. |
| `c_string` |  | `plugin/tools/gen_params.py:140` | `def c_string(value: str)` | Implements the c string helper. |
| `main` |  | `plugin/tools/gen_params.py:144` | `def main()` | Runs the test or tool entry point. |
| `_argb` |  | `plugin/tools/gen_tokens.py:24` | `def _argb(hex_colour: str)` | Implements the argb helper. |
| `main` |  | `plugin/tools/gen_tokens.py:31` | `def main()` | Runs the test or tool entry point. |
| `is_v20_append` |  | `plugin/tools/preset_order.py:54` | `def is_v20_append(name: str)` | Tests whether the the v 20 append. |
| `is_v22_append` |  | `plugin/tools/preset_order.py:59` | `def is_v22_append(name: str)` | Tests whether the the v 22 append. |
| `is_v23_append` |  | `plugin/tools/preset_order.py:64` | `def is_v23_append(name: str)` | Tests whether the the v 23 append. |
| `_name` |  | `plugin/tools/preset_order.py:69` | `def _name(entry: object)` | Implements the name helper. |
| `reorder_v20` |  | `plugin/tools/preset_order.py:75` | `def reorder_v20(params: list[T])` | Move the version 20 parameters to the end of each part group. |
| `move` |  | `plugin/tools/preset_order.py:96` | `def move(group: list[T])` | Implements the move helper. |
| `_display` |  | `plugin/tools/ratio.py:26` | `def _display(value: int)` | The 2-decimal readout and the ideal it was rounded from. |
| `ratio_detents` |  | `plugin/tools/ratio.py:33` | `def ratio_detents(lo: int, hi: int)` | The sorted Q16 ratio detents in [lo, hi]. Two series that meet inside the. |
| `_sha256` |  | `plugin/tools/snapshot_check.py:29` | `def _sha256(path: Path)` | Implements the sha 256 helper. |
| `_png_size` |  | `plugin/tools/snapshot_check.py:37` | `def _png_size(path: Path)` | Read the IHDR width and height from a PNG without decoding it. |
| `_images` |  | `plugin/tools/snapshot_check.py:47` | `def _images(directory: Path)` | Implements the images helper. |
| `_load_manifest` |  | `plugin/tools/snapshot_check.py:53` | `def _load_manifest(golden: Path)` | Implements the load manifest helper. |
| `_write_manifest` |  | `plugin/tools/snapshot_check.py:64` | `def _write_manifest(golden: Path, images: dict[str, Path])` | Implements the write manifest helper. |
| `_diff_images` |  | `plugin/tools/snapshot_check.py:79` | `def _diff_images(actual: Path, golden: Path, out: Path, names: list[str])` | Write review images for changed snapshots when Pillow is installed. |
| `main` |  | `plugin/tools/snapshot_check.py:117` | `def main()` | Runs the test or tool entry point. |
| `partSuffix` |  | `plugin/ui/ParamIDs.h:10` | `inline juce::String partSuffix(int part)` | Returns the `.pN` suffix for a part index. |
| `withPart` |  | `plugin/ui/ParamIDs.h:15` | `inline juce::String withPart(const juce::String& base, int part)` | Appends the part suffix to a base parameter id. |
| `algorithm` |  | `plugin/ui/ParamIDs.h:20` | `inline juce::String algorithm(int part)` | Returns the `algorithm` parameter id with the part suffix. |
| `channel` |  | `plugin/ui/ParamIDs.h:21` | `inline juce::String channel(int part)` | Returns the `channel` parameter id with the part suffix. |
| `pan` |  | `plugin/ui/ParamIDs.h:22` | `inline juce::String pan(int part)` | Returns the `pan` parameter id with the part suffix. |
| `panEnvOn` |  | `plugin/ui/ParamIDs.h:23` | `inline juce::String panEnvOn(int part)` | Returns the `pan_env_on` parameter id with the part suffix. |
| `panEnvRelRate` |  | `plugin/ui/ParamIDs.h:24` | `inline juce::String panEnvRelRate(int part)` | Returns the `pan_env_relr` parameter id with the part suffix. |
| `panEnvRelLevel` |  | `plugin/ui/ParamIDs.h:28` | `inline juce::String panEnvRelLevel(int part)` | Returns the `pan_env_rell` parameter id with the part suffix. |
| `panEnvMode` |  | `plugin/ui/ParamIDs.h:32` | `inline juce::String panEnvMode(int part)` | Returns the `pan_env_mode` parameter id with the part suffix. |
| `panEnvRate` |  | `plugin/ui/ParamIDs.h:33` | `inline juce::String panEnvRate(int index, int part)` | Returns the `pan_env_r` parameter id with the part suffix. |
| `panEnvLevel` |  | `plugin/ui/ParamIDs.h:37` | `inline juce::String panEnvLevel(int index, int part)` | Returns the `pan_env_l` parameter id with the part suffix. |
| `bendRange` |  | `plugin/ui/ParamIDs.h:41` | `inline juce::String bendRange(int part)` | Returns the `bend_range` parameter id with the part suffix. |
| `keyLow` |  | `plugin/ui/ParamIDs.h:42` | `inline juce::String keyLow(int part)` | Returns the `low` parameter id with the part suffix. |
| `keyHigh` |  | `plugin/ui/ParamIDs.h:43` | `inline juce::String keyHigh(int part)` | Returns the `high` parameter id with the part suffix. |
| `level` |  | `plugin/ui/ParamIDs.h:44` | `inline juce::String level(int part)` | Returns the `level` parameter id with the part suffix. |
| `delay` |  | `plugin/ui/ParamIDs.h:45` | `inline juce::String delay(int part)` | Returns the `delay` parameter id with the part suffix. |
| `detune` |  | `plugin/ui/ParamIDs.h:46` | `inline juce::String detune(int part)` | Returns the `detune` parameter id with the part suffix. |
| `transpose` |  | `plugin/ui/ParamIDs.h:47` | `inline juce::String transpose(int part)` | Returns the `transpose` parameter id with the part suffix. |
| `mode` |  | `plugin/ui/ParamIDs.h:48` | `inline juce::String mode(int part)` | Returns the `mode` parameter id with the part suffix. |
| `legato` |  | `plugin/ui/ParamIDs.h:49` | `inline juce::String legato(int part)` | Returns the `legato` parameter id with the part suffix. |
| `unisonCount` |  | `plugin/ui/ParamIDs.h:50` | `inline juce::String unisonCount(int part)` | Returns the `unison_count` parameter id with the part suffix. |
| `unisonDetune` |  | `plugin/ui/ParamIDs.h:51` | `inline juce::String unisonDetune(int part)` | Returns the `unison_detune` parameter id with the part suffix. |
| `portamento` |  | `plugin/ui/ParamIDs.h:52` | `inline juce::String portamento(int part)` | Returns the `portamento` parameter id with the part suffix. |
| `notePriority` |  | `plugin/ui/ParamIDs.h:53` | `inline juce::String notePriority(int part)` | Returns the `note_priority` parameter id with the part suffix. |
| `opBase` |  | `plugin/ui/ParamIDs.h:55` | `inline juce::String opBase(int op, const char* field)` | Builds an operator parameter id from the operator index and field. |
| `opRatio` |  | `plugin/ui/ParamIDs.h:60` | `inline juce::String opRatio(int op, int part)` | Builds the operator parameter id for `_ratio`. |
| `opFixed` |  | `plugin/ui/ParamIDs.h:64` | `inline juce::String opFixed(int op, int part)` | Builds the operator parameter id for `_fixed`. |
| `opFixedHz` |  | `plugin/ui/ParamIDs.h:68` | `inline juce::String opFixedHz(int op, int part)` | Builds the operator parameter id for `_fixed_hz`. |
| `opDetune` |  | `plugin/ui/ParamIDs.h:72` | `inline juce::String opDetune(int op, int part)` | Builds the operator parameter id for `_detune`. |
| `opWaveform` |  | `plugin/ui/ParamIDs.h:76` | `inline juce::String opWaveform(int op, int part)` | Builds the operator parameter id for `_waveform`. |
| `opLevel` |  | `plugin/ui/ParamIDs.h:80` | `inline juce::String opLevel(int op, int part)` | Builds the operator parameter id for `_level`. |
| `opFeedback` |  | `plugin/ui/ParamIDs.h:84` | `inline juce::String opFeedback(int op, int part)` | Builds the operator parameter id for `_feedback`. |
| `opFeedbackOn` |  | `plugin/ui/ParamIDs.h:88` | `inline juce::String opFeedbackOn(int op, int part)` | Builds the operator parameter id for `_fbenv_on`. |
| `opFeedbackLfoRate` |  | `plugin/ui/ParamIDs.h:92` | `inline juce::String opFeedbackLfoRate(int op, int part)` | Builds the operator parameter id for `_fblfo_rate`. |
| `opFeedbackLfoDepth` |  | `plugin/ui/ParamIDs.h:96` | `inline juce::String opFeedbackLfoDepth(int op, int part)` | Builds the operator parameter id for `_fblfo_depth`. |
| `opFeedbackLfoWave` |  | `plugin/ui/ParamIDs.h:100` | `inline juce::String opFeedbackLfoWave(int op, int part)` | Builds the operator parameter id for `_fblfo_wave`. |
| `opFeedbackLfoMode` |  | `plugin/ui/ParamIDs.h:104` | `inline juce::String opFeedbackLfoMode(int op, int part)` | Builds the operator parameter id for `_fblfo_mode`. |
| `opFeedbackLfoRateFade` |  | `plugin/ui/ParamIDs.h:108` | `inline juce::String opFeedbackLfoRateFade(int op, int part)` | Builds the operator parameter id for `_fblfo_rate_fade`. |
| `opFeedbackLfoDepthFade` |  | `plugin/ui/ParamIDs.h:112` | `inline juce::String opFeedbackLfoDepthFade(int op, int part)` | Builds the operator parameter id for `_fblfo_depth_fade`. |
| `opDetuneLfoRate` |  | `plugin/ui/ParamIDs.h:116` | `inline juce::String opDetuneLfoRate(int op, int part)` | Builds the operator parameter id for `_dlfo_rate`. |
| `opDetuneLfoDepth` |  | `plugin/ui/ParamIDs.h:120` | `inline juce::String opDetuneLfoDepth(int op, int part)` | Builds the operator parameter id for `_dlfo_depth`. |
| `opDetuneLfoWave` |  | `plugin/ui/ParamIDs.h:124` | `inline juce::String opDetuneLfoWave(int op, int part)` | Builds the operator parameter id for `_dlfo_wave`. |
| `opDetuneLfoMode` |  | `plugin/ui/ParamIDs.h:128` | `inline juce::String opDetuneLfoMode(int op, int part)` | Builds the operator parameter id for `_dlfo_mode`. |
| `opDetuneLfoRateFade` |  | `plugin/ui/ParamIDs.h:132` | `inline juce::String opDetuneLfoRateFade(int op, int part)` | Builds the operator parameter id for `_dlfo_rate_fade`. |
| `opDetuneLfoDepthFade` |  | `plugin/ui/ParamIDs.h:136` | `inline juce::String opDetuneLfoDepthFade(int op, int part)` | Builds the operator parameter id for `_dlfo_depth_fade`. |
| `opTremRate` |  | `plugin/ui/ParamIDs.h:140` | `inline juce::String opTremRate(int op, int part)` | Builds the operator parameter id for `_trem_rate`. |
| `opTremDepth` |  | `plugin/ui/ParamIDs.h:144` | `inline juce::String opTremDepth(int op, int part)` | Builds the operator parameter id for `_trem_depth`. |
| `opTremWave` |  | `plugin/ui/ParamIDs.h:148` | `inline juce::String opTremWave(int op, int part)` | Builds the operator parameter id for `_trem_wave`. |
| `opTremMode` |  | `plugin/ui/ParamIDs.h:152` | `inline juce::String opTremMode(int op, int part)` | Builds the operator parameter id for `_trem_mode`. |
| `opTremRateFade` |  | `plugin/ui/ParamIDs.h:156` | `inline juce::String opTremRateFade(int op, int part)` | Builds the operator parameter id for `_trem_rate_fade`. |
| `opTremDepthFade` |  | `plugin/ui/ParamIDs.h:160` | `inline juce::String opTremDepthFade(int op, int part)` | Builds the operator parameter id for `_trem_depth_fade`. |
| `opMute` |  | `plugin/ui/ParamIDs.h:164` | `inline juce::String opMute(int op, int part)` | Builds the operator parameter id for `_mute`. |
| `opPhase` |  | `plugin/ui/ParamIDs.h:169` | `inline juce::String opPhase(int op, const char* field, int part)` | Builds the operator parameter id for `_phase_`. |
| `opPhaseLfo` |  | `plugin/ui/ParamIDs.h:173` | `inline juce::String opPhaseLfo(int op, const char* field, int part)` | Builds the operator parameter id for `_phase_lfo_`. |
| `opPhaseEnv` |  | `plugin/ui/ParamIDs.h:177` | `inline juce::String opPhaseEnv(int op, const char* field, int part)` | Builds the operator parameter id for `_phase_env_`. |
| `opSync` |  | `plugin/ui/ParamIDs.h:181` | `inline juce::String opSync(int op, const char* field, int part)` | Builds the operator parameter id for `_sync_`. |
| `opFreqEnv` |  | `plugin/ui/ParamIDs.h:185` | `inline juce::String opFreqEnv(int op, const char* field, int part)` | Builds the operator parameter id for `_freq_env_`. |
| `opLfoField` |  | `plugin/ui/ParamIDs.h:191` | `inline juce::String opLfoField(int op, const char* group, const char* field, int part)` | The sync switch and division of one operator LFO. `group` is the parameter stem: trem, fblfo, dlfo, spec_lfo or phase_lfo. |
| `opPhaseClock` |  | `plugin/ui/ParamIDs.h:197` | `inline juce::String opPhaseClock(int op, const char* clock, const char* field, int part)` | Returns the `op` parameter id with the part suffix. |
| `opSpecA` |  | `plugin/ui/ParamIDs.h:205` | `inline juce::String opSpecA(int op, int harmonic, int part)` | Builds the operator parameter id for `_spec_a`. |
| `opSpecB` |  | `plugin/ui/ParamIDs.h:209` | `inline juce::String opSpecB(int op, int harmonic, int part)` | Builds the operator parameter id for `_spec_b`. |
| `opSpecMorph` |  | `plugin/ui/ParamIDs.h:213` | `inline juce::String opSpecMorph(int op, int part)` | Builds the operator parameter id for `_spec_morph`. |
| `opSpecRangeA` |  | `plugin/ui/ParamIDs.h:217` | `inline juce::String opSpecRangeA(int op, int part)` | Builds the operator parameter id for `_spec_range_a`. |
| `opSpecRangeB` |  | `plugin/ui/ParamIDs.h:221` | `inline juce::String opSpecRangeB(int op, int part)` | Builds the operator parameter id for `_spec_range_b`. |
| `opSpecEnvRate` |  | `plugin/ui/ParamIDs.h:225` | `inline juce::String opSpecEnvRate(int op, int index, int part)` | Builds the operator parameter id for `_spec_env_r`. |
| `opSpecEnvLevel` |  | `plugin/ui/ParamIDs.h:229` | `inline juce::String opSpecEnvLevel(int op, int index, int part)` | Builds the operator parameter id for `_spec_env_l`. |
| `opSpecEnvOn` |  | `plugin/ui/ParamIDs.h:233` | `inline juce::String opSpecEnvOn(int op, int part)` | Builds the operator parameter id for `_spec_env_on`. |
| `opSpecEnvRelRate` |  | `plugin/ui/ParamIDs.h:237` | `inline juce::String opSpecEnvRelRate(int op, int part)` | Builds the operator parameter id for `_spec_env_relr`. |
| `opSpecEnvRelLevel` |  | `plugin/ui/ParamIDs.h:241` | `inline juce::String opSpecEnvRelLevel(int op, int part)` | Builds the operator parameter id for `_spec_env_rell`. |
| `opSpecEnvMode` |  | `plugin/ui/ParamIDs.h:245` | `inline juce::String opSpecEnvMode(int op, int part)` | Builds the operator parameter id for `_spec_env_mode`. |
| `opSpecLfoRate` |  | `plugin/ui/ParamIDs.h:249` | `inline juce::String opSpecLfoRate(int op, int part)` | Builds the operator parameter id for `_spec_lfo_rate`. |
| `opSpecLfoDepth` |  | `plugin/ui/ParamIDs.h:253` | `inline juce::String opSpecLfoDepth(int op, int part)` | Builds the operator parameter id for `_spec_lfo_depth`. |
| `opSpecLfoWave` |  | `plugin/ui/ParamIDs.h:257` | `inline juce::String opSpecLfoWave(int op, int part)` | Builds the operator parameter id for `_spec_lfo_wave`. |
| `opSpecLfoMode` |  | `plugin/ui/ParamIDs.h:261` | `inline juce::String opSpecLfoMode(int op, int part)` | Builds the operator parameter id for `_spec_lfo_mode`. |
| `opSpecLfoRateFade` |  | `plugin/ui/ParamIDs.h:265` | `inline juce::String opSpecLfoRateFade(int op, int part)` | Builds the operator parameter id for `_spec_lfo_rate_fade`. |
| `opSpecLfoDepthFade` |  | `plugin/ui/ParamIDs.h:269` | `inline juce::String opSpecLfoDepthFade(int op, int part)` | Builds the operator parameter id for `_spec_lfo_depth_fade`. |
| `opEnv` |  | `plugin/ui/ParamIDs.h:274` | `inline juce::String opEnv(int op, const char* field, int part)` | Returns the `attack` parameter id with the part suffix. |
| `opFeedbackRate` |  | `plugin/ui/ParamIDs.h:283` | `inline juce::String opFeedbackRate(int op, int index, int part)` | Returns the op feedback rate value. |
| `opFeedbackLevel` |  | `plugin/ui/ParamIDs.h:288` | `inline juce::String opFeedbackLevel(int op, int index, int part)` | Returns the op feedback level value. |
| `opFeedbackRelRate` |  | `plugin/ui/ParamIDs.h:293` | `inline juce::String opFeedbackRelRate(int op, int part)` | Returns the op feedback rel rate value. |
| `opFeedbackRelLevel` |  | `plugin/ui/ParamIDs.h:297` | `inline juce::String opFeedbackRelLevel(int op, int part)` | Returns the op feedback rel level value. |
| `opFeedbackMode` |  | `plugin/ui/ParamIDs.h:301` | `inline juce::String opFeedbackMode(int op, int part)` | Returns the op feedback mode value. |
| `pitchRate` |  | `plugin/ui/ParamIDs.h:306` | `inline juce::String pitchRate(int part)` | Returns the `pitch_rate` parameter id with the part suffix. |
| `pitchDepth` |  | `plugin/ui/ParamIDs.h:307` | `inline juce::String pitchDepth(int part)` | Returns the `pitch_depth` parameter id with the part suffix. |
| `pitchWave` |  | `plugin/ui/ParamIDs.h:308` | `inline juce::String pitchWave(int part)` | Returns the `pitch_wave` parameter id with the part suffix. |
| `pitchMode` |  | `plugin/ui/ParamIDs.h:309` | `inline juce::String pitchMode(int part)` | Returns the `pitch_mode` parameter id with the part suffix. |
| `pitchRateFade` |  | `plugin/ui/ParamIDs.h:310` | `inline juce::String pitchRateFade(int part)` | Returns the `pitch_rate_fade` parameter id with the part suffix. |
| `pitchDepthFade` |  | `plugin/ui/ParamIDs.h:314` | `inline juce::String pitchDepthFade(int part)` | Returns the `pitch_depth_fade` parameter id with the part suffix. |
| `pitchOn` |  | `plugin/ui/ParamIDs.h:318` | `inline juce::String pitchOn(int part)` | Returns the `pitch_on` parameter id with the part suffix. |
| `pitchSync` |  | `plugin/ui/ParamIDs.h:319` | `inline juce::String pitchSync(int part)` | Returns the `pitch_sync` parameter id with the part suffix. |
| `pitchDivision` |  | `plugin/ui/ParamIDs.h:320` | `inline juce::String pitchDivision(int part)` | Returns the `pitch_division` parameter id with the part suffix. |
| `pitchEnvOn` |  | `plugin/ui/ParamIDs.h:324` | `inline juce::String pitchEnvOn(int part)` | Returns the `penv_on` parameter id with the part suffix. |
| `pitchEnvRate` |  | `plugin/ui/ParamIDs.h:325` | `inline juce::String pitchEnvRate(int index, int part)` | Returns the `penv_r` parameter id with the part suffix. |
| `pitchEnvLevel` |  | `plugin/ui/ParamIDs.h:329` | `inline juce::String pitchEnvLevel(int index, int part)` | Returns the `penv_l` parameter id with the part suffix. |
| `pitchEnvRelRate` |  | `plugin/ui/ParamIDs.h:333` | `inline juce::String pitchEnvRelRate(int part)` | Returns the `penv_relr` parameter id with the part suffix. |
| `pitchEnvRelLevel` |  | `plugin/ui/ParamIDs.h:337` | `inline juce::String pitchEnvRelLevel(int part)` | Returns the `penv_rell` parameter id with the part suffix. |
| `pitchEnvMode` |  | `plugin/ui/ParamIDs.h:341` | `inline juce::String pitchEnvMode(int part)` | Returns the `penv_mode` parameter id with the part suffix. |
| `filterCutoff` |  | `plugin/ui/ParamIDs.h:343` | `inline juce::String filterCutoff(int part)` | Returns the `cutoff` parameter id with the part suffix. |
| `filterRes` |  | `plugin/ui/ParamIDs.h:344` | `inline juce::String filterRes(int part)` | Returns the `res` parameter id with the part suffix. |
| `filterType` |  | `plugin/ui/ParamIDs.h:345` | `inline juce::String filterType(int part)` | Returns the `filter_type` parameter id with the part suffix. |
| `filterOn` |  | `plugin/ui/ParamIDs.h:346` | `inline juce::String filterOn(int part)` | Returns the `filter_on` parameter id with the part suffix. |
| `ringOn` |  | `plugin/ui/ParamIDs.h:348` | `inline juce::String ringOn(int pair, int part)` | Returns the `ring` parameter id with the part suffix. |
| `ringLevel` |  | `plugin/ui/ParamIDs.h:353` | `inline juce::String ringLevel(int pair, int part)` | Returns the `ring` parameter id with the part suffix. |
| `carrierOut` |  | `plugin/ui/ParamIDs.h:358` | `inline juce::String carrierOut(int op, int part)` | Returns the `car` parameter id with the part suffix. |
| `filterEnvOn` |  | `plugin/ui/ParamIDs.h:362` | `inline juce::String filterEnvOn(int part)` | Returns the `fenv_on` parameter id with the part suffix. |
| `filterEnvRelRate` |  | `plugin/ui/ParamIDs.h:363` | `inline juce::String filterEnvRelRate(int part)` | Returns the `fenv_relr` parameter id with the part suffix. |
| `filterEnvRelLevel` |  | `plugin/ui/ParamIDs.h:367` | `inline juce::String filterEnvRelLevel(int part)` | Returns the `fenv_rell` parameter id with the part suffix. |
| `filterEnvMode` |  | `plugin/ui/ParamIDs.h:371` | `inline juce::String filterEnvMode(int part)` | Returns the `fenv_mode` parameter id with the part suffix. |
| `filterRate` |  | `plugin/ui/ParamIDs.h:372` | `inline juce::String filterRate(int index, int part)` | Returns the `fenv_r` parameter id with the part suffix. |
| `filterLevel` |  | `plugin/ui/ParamIDs.h:376` | `inline juce::String filterLevel(int index, int part)` | Returns the `fenv_l` parameter id with the part suffix. |
| `followTargets` |  | `plugin/ui/ParamIDs.h:388` | `inline std::array<FollowTarget, 19> followTargets(int part)` | Returns the `op1_level_ks_lo` parameter id with the part suffix. |
| `macroValue` |  | `plugin/ui/ParamIDs.h:432` | `inline juce::String macroValue(int index)` | Returns the macro value value. |
| `macroMidi` |  | `plugin/ui/ParamIDs.h:437` | `inline juce::String macroMidi(int index)` | Returns the macro MIDI value. |
| `macroMidiRange` |  | `plugin/ui/ParamIDs.h:442` | `inline juce::String macroMidiRange(int index)` | Returns the macro MIDI range value. |
| `macroTarget` |  | `plugin/ui/ParamIDs.h:447` | `inline juce::String macroTarget(int index, int destination)` | Returns the macro target value. |
| `macroRange` |  | `plugin/ui/ParamIDs.h:452` | `inline juce::String macroRange(int index, int destination)` | Returns the macro range value. |
| `waveNames` |  | `plugin/ui/ParamIDs.h:457` | `inline juce::StringArray waveNames()` | Returns the wave names value. |
| `lfoWaveNames` |  | `plugin/ui/ParamIDs.h:464` | `inline juce::StringArray lfoWaveNames()` | Returns the LFO wave names value. |
| `analyseWaveTable` |  | `plugin/ui/SpectrumAnalysis.cpp:16` | `std::array<double, 64> analyseWaveTable(int wave, int firstHarmonic)` | Sixty-four harmonic magnitudes of one mip-0 wave table, normalised to 0..99. `firstHarmonic` is the 1-based harmonic of the first bar. Wave 14 has no table and returns zeros. |
| `analyseWaveTable` |  | `plugin/ui/SpectrumAnalysis.h:11` | `std::array<double, 64> analyseWaveTable(int wave, int firstHarmonic = 1)` | Sixty-four harmonic magnitudes of one mip-0 wave table, normalised to 0..99. `firstHarmonic` is the 1-based harmonic of the first bar. Wave 14 has no table and returns zeros. |
| `makeTypeface` |  | `plugin/ui/Theme.cpp:11` | `juce::Typeface::Ptr makeTypeface(const void* data, int size)` | Creates the typeface. |
| `colour` |  | `plugin/ui/Theme.cpp:18` | `juce::Colour colour(std::uint32_t argb)` | Returns the colour value. |
| `uiTypeface` |  | `plugin/ui/Theme.cpp:23` | `juce::Typeface::Ptr uiTypeface()` | Returns the UI typeface value. |
| `displayTypeface` |  | `plugin/ui/Theme.cpp:30` | `juce::Typeface::Ptr displayTypeface()` | Returns the display typeface value. |
| `brandTypeface` |  | `plugin/ui/Theme.cpp:37` | `juce::Typeface::Ptr brandTypeface()` | The provisional wordmark's alpha takes the bold cut, so it has real * weight rather than a second draw at an offset. |
| `uiFont` |  | `plugin/ui/Theme.cpp:46` | `juce::Font uiFont(float height)` | Returns the UI font value. |
| `displayFont` |  | `plugin/ui/Theme.cpp:51` | `juce::Font displayFont(float height)` | Returns the display font value. |
| `brandFont` |  | `plugin/ui/Theme.cpp:56` | `juce::Font brandFont(float height)` | Returns the brand font value. |
| `drawBoldText` |  | `plugin/ui/Theme.cpp:61` | `void drawBoldText(juce::Graphics& g, const juce::Font& font, const juce::String& text, juce::Rectangle<float> area, float extraWeight)` | Zen Dots has one weight, so the R boxes widen the outline to read bold. |
| `textWidth` |  | `plugin/ui/Theme.cpp:77` | `float textWidth(const juce::Font& font, const juce::String& text)` | Returns the text width value. |
| `drawSectionTitle` |  | `plugin/ui/Theme.cpp:86` | `void drawSectionTitle(juce::Graphics& g, juce::Rectangle<int> area, const juce::String& title)` | Draws the section title. |
| `P1LookAndFeel` |  | `plugin/ui/Theme.cpp:97` | `P1LookAndFeel::P1LookAndFeel()` | Returns the p 1 look and feel value. |
| `drawComboBox` |  | `plugin/ui/Theme.cpp:116` | `void P1LookAndFeel::drawComboBox(juce::Graphics& g, int width, int height, bool, int, int, int, int, juce::ComboBox&)` | Draws the combo box. |
| `positionComboBoxText` |  | `plugin/ui/Theme.cpp:132` | `void P1LookAndFeel::positionComboBoxText(juce::ComboBox& box, juce::Label& label)` | Returns the position combo box text value. |
| `drawPopupMenuBackground` |  | `plugin/ui/Theme.cpp:140` | `void P1LookAndFeel::drawPopupMenuBackground(juce::Graphics& g, int width, int height)` | Draws the popup menu background. |
| `drawPopupMenuItem` |  | `plugin/ui/Theme.cpp:148` | `void P1LookAndFeel::drawPopupMenuItem( juce::Graphics& g, const juce::Rectangle<int>& area, bool isSeparator, bool isActive, bool isHighlighted, bool isTicked, bool, const juce:...` | Draws the popup menu item. |
| `drawScrollbar` |  | `plugin/ui/Theme.cpp:174` | `void P1LookAndFeel::drawScrollbar(juce::Graphics& g, juce::ScrollBar&, int, int, int width, int height, bool isScrollbarVertical, int thumbStartPosition, int thumbSize, bool, bool)` | Draws the scrollbar. |
| `drawRotarySlider` |  | `plugin/ui/Theme.cpp:187` | `void KnobLookAndFeel::drawRotarySlider(juce::Graphics& g, int x, int y, int width, int height, float sliderPos, float rotaryStartAngle, float rotaryEndAngle, juce::Slider& slider)` | Draws the rotary slider. |
| `colour` |  | `plugin/ui/Theme.h:12` | `juce::Colour colour(std::uint32_t argb)` | Returns the colour value. |
| `uiTypeface` |  | `plugin/ui/Theme.h:14` | `juce::Typeface::Ptr uiTypeface()` | Returns the UI typeface value. |
| `displayTypeface` |  | `plugin/ui/Theme.h:15` | `juce::Typeface::Ptr displayTypeface()` | Returns the display typeface value. |
| `brandTypeface` |  | `plugin/ui/Theme.h:16` | `juce::Typeface::Ptr brandTypeface()` | The provisional wordmark's alpha takes the bold cut, so it has real * weight rather than a second draw at an offset. |
| `uiFont` |  | `plugin/ui/Theme.h:18` | `juce::Font uiFont(float height)` | Returns the UI font value. |
| `displayFont` |  | `plugin/ui/Theme.h:19` | `juce::Font displayFont(float height)` | Returns the display font value. |
| `brandFont` |  | `plugin/ui/Theme.h:20` | `juce::Font brandFont(float height)` | Returns the brand font value. |
| `textWidth` |  | `plugin/ui/Theme.h:21` | `float textWidth(const juce::Font& font, const juce::String& text)` | Returns the text width value. |
| `drawBoldText` |  | `plugin/ui/Theme.h:24` | `void drawBoldText(juce::Graphics& g, const juce::Font& font, const juce::String& text, juce::Rectangle<float> area, float extraWeight)` | Zen Dots has one weight, so the R boxes widen the outline to read bold. |
| `drawSectionTitle` |  | `plugin/ui/Theme.h:28` | `void drawSectionTitle(juce::Graphics& g, juce::Rectangle<int> area, const juce::String& title)` | Draws the section title. |
| `drawComboBox` | P1LookAndFeel | `plugin/ui/Theme.h:35` | `void drawComboBox(juce::Graphics& g, int width, int height, bool isButtonDown, int buttonX, int buttonY, int buttonW, int buttonH, juce::ComboBox& box) override` | Draws the combo box. |
| `positionComboBoxText` | P1LookAndFeel | `plugin/ui/Theme.h:38` | `void positionComboBoxText(juce::ComboBox& box, juce::Label& label) override` | Runs the position combo box text step for the surrounding code. |
| `drawPopupMenuBackground` | P1LookAndFeel | `plugin/ui/Theme.h:39` | `void drawPopupMenuBackground(juce::Graphics& g, int width, int height) override` | Draws the popup menu background. |
| `drawPopupMenuItem` | P1LookAndFeel | `plugin/ui/Theme.h:40` | `void drawPopupMenuItem(juce::Graphics& g, const juce::Rectangle<int>& area, bool isSeparator, bool isActive, bool isHighlighted, bool isTicked, bool hasSubMenu, const juce::Stri...` | Draws the popup menu item. |
| `drawScrollbar` | P1LookAndFeel | `plugin/ui/Theme.h:47` | `void drawScrollbar(juce::Graphics& g, juce::ScrollBar& bar, int x, int y, int width, int height, bool isScrollbarVertical, int thumbStartPosition, int thumbSize, bool isMouseOve...` | Draws the scrollbar. |
| `drawRotarySlider` | KnobLookAndFeel | `plugin/ui/Theme.h:55` | `void drawRotarySlider(juce::Graphics& g, int x, int y, int width, int height, float sliderPos, float rotaryStartAngle, float rotaryEndAngle, juce::Slider& slider) override` | Draws the rotary slider. |
| `knobLookAndFeel` |  | `plugin/ui/Widgets.cpp:18` | `KnobLookAndFeel& knobLookAndFeel()` | Returns the knob look and feel value. |
| `signedNumber` |  | `plugin/ui/Widgets.cpp:37` | `juce::String signedNumber(int value)` | Returns the signed number value. |
| `snapRatio` |  | `plugin/ui/Widgets.cpp:42` | `int32_t snapRatio(int32_t value)` | Returns the snap ratio value. |
| `stepRatioDetent` |  | `plugin/ui/Widgets.cpp:60` | `int32_t stepRatioDetent(int32_t value, int dir)` | The detent one step above (dir > 0) or one step below the current value. An off-detent value moves to the neighbour on that side, so a typed 1.37 followed by an up-arrow lands on 1.41 rather than 1.50. |
| `notePair` |  | `plugin/ui/Widgets.cpp:76` | `juce::String notePair(int note)` | Returns the note pair value. |
| `percentage` |  | `plugin/ui/Widgets.cpp:83` | `juce::String percentage(const P1ParamSpec& spec, double value, bool inverse)` | Returns the percentage value. |
| `findSpec` |  | `plugin/ui/Widgets.cpp:97` | `const P1ParamSpec* findSpec(const juce::String& id)` | Finds the spec. |
| `volumeText` |  | `plugin/ui/Widgets.cpp:106` | `juce::String volumeText(int position)` | The master volume fader position as dB text, and back. The law is in VolumeLaw.h, which the processor and the header slider share. |
| `volumePositionFromText` |  | `plugin/ui/Widgets.cpp:115` | `int volumePositionFromText(const juce::String& text)` | Returns the volume position from text value. |
| `formatParamValue` |  | `plugin/ui/Widgets.cpp:130` | `juce::String formatParamValue(const P1ParamSpec& spec, double value)` | Formats the param value. |
| `formatParamValuePlain` |  | `plugin/ui/Widgets.cpp:248` | `juce::String formatParamValuePlain(const P1ParamSpec& spec, double value)` | The same value without its unit, for the effective value beside a stored one. |
| `parseParamValue` |  | `plugin/ui/Widgets.cpp:263` | `double parseParamValue(const P1ParamSpec& spec, const juce::String& text)` | Parses the param value. |
| `ParamValueLabel` |  | `plugin/ui/Widgets.cpp:380` | `ParamValueLabel::ParamValueLabel() : storedColour_(juce::Colours::white), effectiveColour_(juce::Colours::white)` | Returns the param value label value. |
| `setStoredColour` |  | `plugin/ui/Widgets.cpp:385` | `void ParamValueLabel::setStoredColour(juce::Colour colour)` | Writes the stored colour. |
| `setEffectiveText` |  | `plugin/ui/Widgets.cpp:394` | `void ParamValueLabel::setEffectiveText(const juce::String& text, juce::Colour colour)` | Writes the effective text. |
| `paint` |  | `plugin/ui/Widgets.cpp:404` | `void ParamValueLabel::paint(juce::Graphics& g)` | Draws the component. |
| `ParamKnob` |  | `plugin/ui/Widgets.cpp:444` | `ParamKnob::ParamKnob(APVTS& state, juce::String paramID, juce::String label, float dialSize, float labelSize) : state_(state), paramID_(std::move(paramID)), dialSize_(dialSize),...` | Returns the param knob value. |
| `~ParamKnob` |  | `plugin/ui/Widgets.cpp:523` | `ParamKnob::~ParamKnob()` | Destroys the object. |
| `mouseWheelMove` |  | `plugin/ui/Widgets.cpp:528` | `void ParamKnob::KnobSlider::mouseWheelMove(const juce::MouseEvent& event, const juce::MouseWheelDetails& wheel)` | Handles a mouse interaction. |
| `setParamID` |  | `plugin/ui/Widgets.cpp:574` | `void ParamKnob::setParamID(const juce::String& paramID)` | Writes the param id. |
| `setMacroFeedback` |  | `plugin/ui/Widgets.cpp:592` | `void ParamKnob::setMacroFeedback(bool targeted, bool hasEffective, double effective)` | Writes the macro feedback. |
| `setModArc` |  | `plugin/ui/Widgets.cpp:604` | `void ParamKnob::setModArc(double fraction)` | Writes the mod arc. |
| `resized` |  | `plugin/ui/Widgets.cpp:615` | `void ParamKnob::resized()` | Lays out the child components. |
| `paint` |  | `plugin/ui/Widgets.cpp:628` | `void ParamKnob::paint(juce::Graphics&)` | Draws the component. |
| `updateValueText` |  | `plugin/ui/Widgets.cpp:630` | `void ParamKnob::updateValueText()` | Updates the value text. |
| `setValueFormatter` |  | `plugin/ui/Widgets.cpp:647` | `void ParamKnob::setValueFormatter(std::function<juce::String(double)> formatter)` | Optional per-card value text for parameters whose unit depends on another control, such as a frequency envelope level that reads as a ratio or Hz. |
| `refreshValueDisplay` |  | `plugin/ui/Widgets.cpp:653` | `void ParamKnob::refreshValueDisplay()` | Refreshes the value display display. |
| `isRatio` |  | `plugin/ui/Widgets.cpp:666` | `bool ParamKnob::isRatio() const` | Tests whether the the ratio. |
| `snapValue` |  | `plugin/ui/Widgets.cpp:671` | `void ParamKnob::snapValue()` | Returns the snap value value. |
| `stepValue` |  | `plugin/ui/Widgets.cpp:699` | `bool ParamKnob::stepValue(const juce::KeyPress& key)` | Tests the step value condition. |
| `stepRatio` |  | `plugin/ui/Widgets.cpp:736` | `bool ParamKnob::stepRatio(const juce::KeyPress& key)` | Tests the step ratio condition. |
| `commitValue` |  | `plugin/ui/Widgets.cpp:754` | `void ParamKnob::commitValue()` | Returns the commit value value. |
| `P1Button` |  | `plugin/ui/Widgets.cpp:778` | `P1Button::P1Button(const juce::String& label, bool mini) : juce::Button(label)` | Returns the p 1 button value. |
| `paintButton` |  | `plugin/ui/Widgets.cpp:786` | `void P1Button::paintButton(juce::Graphics& g, bool highlighted, bool down)` | Draws the button in its normal, highlighted and down states. |
| `P1MuteTile` |  | `plugin/ui/Widgets.cpp:802` | `P1MuteTile::P1MuteTile(const juce::String& label, bool muted, std::function<void(bool)> onToggle) : juce::Button(label)` | Returns the p 1 mute tile value. |
| `paintButton` |  | `plugin/ui/Widgets.cpp:817` | `void P1MuteTile::paintButton(juce::Graphics& g, bool highlighted, bool)` | Draws the button in its normal, highlighted and down states. |
| `P1Toggle` |  | `plugin/ui/Widgets.cpp:833` | `P1Toggle::P1Toggle(APVTS& state, const juce::String& paramID, const juce::String& label, bool showState) : juce::Button(label), label_(label), showState_(showState)` | Returns the p 1 toggle value. |
| `paintButton` |  | `plugin/ui/Widgets.cpp:843` | `void P1Toggle::paintButton(juce::Graphics& g, bool highlighted, bool)` | Draws the button in its normal, highlighted and down states. |
| `ParamChoice` |  | `plugin/ui/Widgets.cpp:868` | `ParamChoice::ParamChoice(APVTS& state, const juce::String& paramID, juce::StringArray items)` | Returns the param choice value. |
| `resized` |  | `plugin/ui/Widgets.cpp:888` | `void ParamChoice::resized()` | Lays out the child components. |
| `updateFromNormalized` |  | `plugin/ui/Widgets.cpp:893` | `void ParamChoice::updateFromNormalized(float normalized)` | Updates the from normalized. |
| `Tab` |  | `plugin/ui/Widgets.cpp:902` | `P1TabBar::Tab::Tab(const juce::String& label, int index, P1TabBar& owner) : juce::Button(label), index_(index), owner_(owner)` | Returns the tab value. |
| `paintButton` |  | `plugin/ui/Widgets.cpp:911` | `void P1TabBar::Tab::paintButton(juce::Graphics& g, bool highlighted, bool)` | Draws the button in its normal, highlighted and down states. |
| `P1TabBar` |  | `plugin/ui/Widgets.cpp:939` | `P1TabBar::P1TabBar() = default` | Returns the p 1 tab bar value. |
| `setLabels` |  | `plugin/ui/Widgets.cpp:941` | `void P1TabBar::setLabels(const juce::StringArray& labels)` | Writes the labels. |
| `setCompact` |  | `plugin/ui/Widgets.cpp:957` | `void P1TabBar::setCompact(bool compact)` | Sets the compact flag. |
| `setActive` |  | `plugin/ui/Widgets.cpp:966` | `void P1TabBar::setActive(int index)` | Sets the active flag. |
| `resized` |  | `plugin/ui/Widgets.cpp:979` | `void P1TabBar::resized()` | Lays out the child components. |
| `paint` |  | `plugin/ui/Widgets.cpp:1025` | `void P1TabBar::paint(juce::Graphics& g)` | Draws the component. |
| `P1Scope` |  | `plugin/ui/Widgets.cpp:1032` | `P1Scope::P1Scope()` | Returns the p 1 scope value. |
| `setSamples` |  | `plugin/ui/Widgets.cpp:1037` | `void P1Scope::setSamples(const float* samples, int count)` | Writes the samples. |
| `paint` |  | `plugin/ui/Widgets.cpp:1047` | `void P1Scope::paint(juce::Graphics& g)` | Draws the component. |
| `P1Spectro` |  | `plugin/ui/Widgets.cpp:1082` | `P1Spectro::P1Spectro()` | The hover readout needs mouse moves; clicks do nothing. |
| `rebuildBars` |  | `plugin/ui/Widgets.cpp:1104` | `void P1Spectro::rebuildBars()` | A logarithmic frequency axis gives the low end more bars and reaches * 20 kHz at the right edge. |
| `setSampleRate` |  | `plugin/ui/Widgets.cpp:1132` | `void P1Spectro::setSampleRate(double sampleRate)` | The operator and part taps run at 96 kHz; the header output spectro overrides this with the host rate. |
| `setSamples` |  | `plugin/ui/Widgets.cpp:1141` | `void P1Spectro::setSamples(const float* samples, int count)` | Writes the samples. |
| `appendSamples` |  | `plugin/ui/Widgets.cpp:1151` | `void P1Spectro::appendSamples(const float* samples, int count)` | Append the newest audio to the rolling window. The FFT always sees a full window, which removes the frame-to-frame zero-padding flicker at low frequencies. |
| `paint` |  | `plugin/ui/Widgets.cpp:1165` | `void P1Spectro::paint(juce::Graphics& g)` | Draws the component. |
| `updateHover` |  | `plugin/ui/Widgets.cpp:1250` | `void P1Spectro::updateHover(int x)` | Updates the hover. |
| `mouseMove` |  | `plugin/ui/Widgets.cpp:1266` | `void P1Spectro::mouseMove(const juce::MouseEvent& event)` | Handles a mouse interaction. |
| `mouseExit` |  | `plugin/ui/Widgets.cpp:1271` | `void P1Spectro::mouseExit(const juce::MouseEvent&)` | Handles a mouse interaction. |
| `P1SpectralBars` |  | `plugin/ui/Widgets.cpp:1279` | `P1SpectralBars::P1SpectralBars(APVTS& state, juce::StringArray parameterIDs, juce::Colour barColour) : state_(state), parameterIDs_(std::move(parameterIDs)), colour_(barColour)` | Returns the p 1 spectral bars value. |
| `levelAt` |  | `plugin/ui/Widgets.cpp:1286` | `double P1SpectralBars::levelAt(int index) const` | Returns the level at value. |
| `levels` |  | `plugin/ui/Widgets.cpp:1295` | `std::vector<double> P1SpectralBars::levels() const` | Returns the levels value. |
| `setFirstHarmonic` |  | `plugin/ui/Widgets.cpp:1304` | `void P1SpectralBars::setFirstHarmonic(int first)` | Writes the first harmonic. |
| `setEditWindow` |  | `plugin/ui/Widgets.cpp:1312` | `void P1SpectralBars::setEditWindow(int first, int last)` | The selection window in absolute harmonics, and the live/dead test that composes with it. Freehand editing only writes a bar both allow. |
| `setEditTest` |  | `plugin/ui/Widgets.cpp:1319` | `void P1SpectralBars::setEditTest(std::function<bool(int, double)> test)` | Writes the edit test. |
| `inWindow` |  | `plugin/ui/Widgets.cpp:1324` | `bool P1SpectralBars::inWindow(int harmonic) const` | Tests the in window condition. |
| `setGroupTest` |  | `plugin/ui/Widgets.cpp:1329` | `void P1SpectralBars::setGroupTest(std::function<bool(int)> test)` | Writes the group test. |
| `setLevel` |  | `plugin/ui/Widgets.cpp:1335` | `void P1SpectralBars::setLevel(int index, double value)` | Writes the level. |
| `setLevels` |  | `plugin/ui/Widgets.cpp:1344` | `void P1SpectralBars::setLevels(const std::vector<double>& levels)` | Writes the levels. |
| `setFromMouse` |  | `plugin/ui/Widgets.cpp:1353` | `void P1SpectralBars::setFromMouse(const juce::MouseEvent& event)` | Writes the from mouse. |
| `mouseDown` |  | `plugin/ui/Widgets.cpp:1379` | `void P1SpectralBars::mouseDown(const juce::MouseEvent& event)` | Handles a mouse interaction. |
| `mouseDrag` |  | `plugin/ui/Widgets.cpp:1386` | `void P1SpectralBars::mouseDrag(const juce::MouseEvent& event)` | Handles a mouse interaction. |
| `paint` |  | `plugin/ui/Widgets.cpp:1393` | `void P1SpectralBars::paint(juce::Graphics& g)` | Draws the component. |
| `P1SpectrumDisplay` |  | `plugin/ui/Widgets.cpp:1463` | `P1SpectrumDisplay::P1SpectrumDisplay(APVTS& state, juce::StringArray aIDs, juce::StringArray bIDs, juce::String morphID, juce::String rangeAID, juce::String rangeBID, juce::Colo...` | Returns the p 1 spectrum display value. |
| `tick` |  | `plugin/ui/Widgets.cpp:1482` | `void P1SpectrumDisplay::tick()` | Refreshes the live display state. |
| `levelAt` |  | `plugin/ui/Widgets.cpp:1515` | `double P1SpectrumDisplay::levelAt(const juce::StringArray& ids, int index) const` | Returns the level at value. |
| `paint` |  | `plugin/ui/Widgets.cpp:1524` | `void P1SpectrumDisplay::paint(juce::Graphics& g)` | Draws the component. |
| `P1Envelope` |  | `plugin/ui/Widgets.cpp:1697` | `P1Envelope::P1Envelope(APVTS& state, juce::StringArray rateIDs, juce::StringArray levelIDs, juce::Colour curveColour, double levelMin, double levelMax, bool zeroLine, EnvelopeSh...` | Returns the p 1 envelope value. |
| `tick` |  | `plugin/ui/Widgets.cpp:1717` | `void P1Envelope::tick()` | Refreshes the live display state. |
| `paint` |  | `plugin/ui/Widgets.cpp:1753` | `void P1Envelope::paint(juce::Graphics& g)` | Draws the component. |
| `P1Wave` |  | `plugin/ui/Widgets.cpp:2029` | `P1Wave::P1Wave(APVTS& state, juce::String waveID, juce::Colour curveColour) : state_(state), waveID_(std::move(waveID)), colour_(curveColour)` | Returns the p 1 wave value. |
| `tick` |  | `plugin/ui/Widgets.cpp:2035` | `void P1Wave::tick()` | Refreshes the live display state. |
| `paint` |  | `plugin/ui/Widgets.cpp:2052` | `void P1Wave::paint(juce::Graphics& g)` | Draws the component. |
| `P1LevelSlider` |  | `plugin/ui/Widgets.cpp:2089` | `P1LevelSlider::P1LevelSlider(APVTS& state, const juce::String& paramID, juce::String caption, bool bipolar) : state_(state), paramID_(paramID), caption_(std::move(caption)), bip...` | Returns the p 1 level slider value. |
| `setMacroFeedback` |  | `plugin/ui/Widgets.cpp:2111` | `void P1LevelSlider::setMacroFeedback(bool targeted, bool hasEffective, double effective)` | Writes the macro feedback. |
| `resized` |  | `plugin/ui/Widgets.cpp:2123` | `void P1LevelSlider::resized()` | Lays out the child components. |
| `paint` |  | `plugin/ui/Widgets.cpp:2128` | `void P1LevelSlider::paint(juce::Graphics& g)` | Draws the component. |
| `mouseDown` |  | `plugin/ui/Widgets.cpp:2195` | `void P1LevelSlider::mouseDown(const juce::MouseEvent& event)` | Handles a mouse interaction. |
| `mouseDrag` |  | `plugin/ui/Widgets.cpp:2200` | `void P1LevelSlider::mouseDrag(const juce::MouseEvent& event)` | Handles a mouse interaction. |
| `setFromMouse` |  | `plugin/ui/Widgets.cpp:2205` | `void P1LevelSlider::setFromMouse(const juce::MouseEvent& event)` | Writes the from mouse. |
| `P1VolumeSlider` |  | `plugin/ui/Widgets.cpp:2218` | `P1VolumeSlider::P1VolumeSlider(APVTS& state, const juce::String& paramID) : state_(state), paramID_(paramID)` | Returns the p 1 volume slider value. |
| `resized` |  | `plugin/ui/Widgets.cpp:2234` | `void P1VolumeSlider::resized()` | Lays out the child components. |
| `paint` |  | `plugin/ui/Widgets.cpp:2239` | `void P1VolumeSlider::paint(juce::Graphics& g)` | Draws the component. |
| `mouseDown` |  | `plugin/ui/Widgets.cpp:2270` | `void P1VolumeSlider::mouseDown(const juce::MouseEvent& event)` | Handles a mouse interaction. |
| `mouseDrag` |  | `plugin/ui/Widgets.cpp:2275` | `void P1VolumeSlider::mouseDrag(const juce::MouseEvent& event)` | Handles a mouse interaction. |
| `setFromMouse` |  | `plugin/ui/Widgets.cpp:2280` | `void P1VolumeSlider::setFromMouse(const juce::MouseEvent& event)` | Writes the from mouse. |
| `P1Card` |  | `plugin/ui/Widgets.cpp:2292` | `P1Card::P1Card(juce::String title, std::function<void()> onCopy, std::function<void()> onPaste) : title_(std::move(title))` | Returns the p 1 card value. |
| `paint` |  | `plugin/ui/Widgets.cpp:2306` | `void P1Card::paint(juce::Graphics& g)` | Draws the component. |
| `resized` |  | `plugin/ui/Widgets.cpp:2312` | `void P1Card::resized()` | Lays out the child components. |
| `headerCopyBounds` |  | `plugin/ui/Widgets.cpp:2325` | `juce::Rectangle<int> P1Card::headerCopyBounds() const` | The copy/paste pair's bounds, so a card can place one more header action to their left. |
| `setHeaderActionWidth` |  | `plugin/ui/Widgets.cpp:2330` | `void P1Card::setHeaderActionWidth(int width)` | Narrow the copy/paste pair to leave room for one more header action. |
| `setHeaderTrailingWidth` |  | `plugin/ui/Widgets.cpp:2336` | `void P1Card::setHeaderTrailingWidth(int width)` | Writes the header trailing width. |
| `headerTrailingBounds` |  | `plugin/ui/Widgets.cpp:2342` | `juce::Rectangle<int> P1Card::headerTrailingBounds() const` | Returns the header trailing bounds value. |
| `contentArea` |  | `plugin/ui/Widgets.cpp:2348` | `juce::Rectangle<int> P1Card::contentArea() const` | Returns the content area value. |
| `P1AlgorithmBlock` |  | `plugin/ui/Widgets.cpp:2353` | `P1AlgorithmBlock::P1AlgorithmBlock()` | Returns the p 1 algorithm block value. |
| `setAlgorithm` |  | `plugin/ui/Widgets.cpp:2358` | `void P1AlgorithmBlock::setAlgorithm(int algorithm)` | Writes the algorithm. |
| `setRingMask` |  | `plugin/ui/Widgets.cpp:2364` | `void P1AlgorithmBlock::setRingMask(uint8_t mask)` | Writes the ring mask. |
| `setDirectMask` |  | `plugin/ui/Widgets.cpp:2372` | `void P1AlgorithmBlock::setDirectMask(uint8_t mask)` | Writes the direct mask. |
| `paint` |  | `plugin/ui/Widgets.cpp:2380` | `void P1AlgorithmBlock::paint(juce::Graphics& g)` | Draws the component. |
| `mouseUp` |  | `plugin/ui/Widgets.cpp:2401` | `void P1AlgorithmBlock::mouseUp(const juce::MouseEvent& event)` | Handles a mouse interaction. |
| `mouseEnter` |  | `plugin/ui/Widgets.cpp:2407` | `void P1AlgorithmBlock::mouseEnter(const juce::MouseEvent&)` | Handles a mouse interaction. |
| `mouseExit` |  | `plugin/ui/Widgets.cpp:2413` | `void P1AlgorithmBlock::mouseExit(const juce::MouseEvent&)` | Handles a mouse interaction. |
| `mouseWheelMove` |  | `plugin/ui/Widgets.cpp:2419` | `void P1AlgorithmBlock::mouseWheelMove(const juce::MouseEvent&, const juce::MouseWheelDetails& wheel)` | Handles a mouse interaction. |
| `P1Dialog` |  | `plugin/ui/Widgets.cpp:2426` | `P1Dialog::P1Dialog(juce::String title, std::unique_ptr<juce::Component> body, int width, int height, juce::StringArray buttons, std::function<void(int)> onButton, std::function<...` | Returns the p 1 dialog value. |
| `P1Dialog` |  | `plugin/ui/Widgets.cpp:2459` | `P1Dialog::P1Dialog(juce::String title, std::unique_ptr<juce::Component> body, int width, int height, std::unique_ptr<juce::Component> footer, int footerHeight, std::function<voi...` | Returns the p 1 dialog value. |
| `paint` |  | `plugin/ui/Widgets.cpp:2479` | `void P1Dialog::paint(juce::Graphics& g)` | Draws the component. |
| `resized` |  | `plugin/ui/Widgets.cpp:2498` | `void P1Dialog::resized()` | Lays out the child components. |
| `mouseUp` |  | `plugin/ui/Widgets.cpp:2550` | `void P1Dialog::mouseUp(const juce::MouseEvent& event)` | Handles a mouse interaction. |
| `drawAlgorithmGraph` |  | `plugin/ui/Widgets.cpp:2562` | `void drawAlgorithmGraph(juce::Graphics& g, juce::Rectangle<float> area, int algorithm, uint8_t ringMask, uint8_t directMask)` | Draws the algorithm graph. |
| `findSpec` |  | `plugin/ui/Widgets.h:21` | `const P1ParamSpec* findSpec(const juce::String& id)` | Finds the spec. |
| `formatParamValue` |  | `plugin/ui/Widgets.h:22` | `juce::String formatParamValue(const P1ParamSpec& spec, double value)` | Formats the param value. |
| `formatParamValuePlain` |  | `plugin/ui/Widgets.h:24` | `juce::String formatParamValuePlain(const P1ParamSpec& spec, double value)` | The same value without its unit, for the effective value beside a stored one. |
| `parseParamValue` |  | `plugin/ui/Widgets.h:25` | `double parseParamValue(const P1ParamSpec& spec, const juce::String& text)` | Parses the param value. |
| `volumeText` |  | `plugin/ui/Widgets.h:29` | `juce::String volumeText(int position)` | The master volume fader position as dB text, and back. The law is in VolumeLaw.h, which the processor and the header slider share. |
| `volumePositionFromText` |  | `plugin/ui/Widgets.h:30` | `int volumePositionFromText(const juce::String& text)` | Returns the volume position from text value. |
| `~MacroFeedbackTarget` | MacroFeedbackTarget | `plugin/ui/Widgets.h:37` | `virtual ~MacroFeedbackTarget() = default` | Destroys the object. |
| `macroParamIndex` | MacroFeedbackTarget | `plugin/ui/Widgets.h:38` | `virtual int macroParamIndex() const = 0` | Returns the manifest index used for macro feedback. |
| `setMacroFeedback` | MacroFeedbackTarget | `plugin/ui/Widgets.h:39` | `virtual void setMacroFeedback(bool targeted, bool hasEffective, double effective) = 0` | Writes the macro feedback. |
| `setStoredColour` | ParamValueLabel | `plugin/ui/Widgets.h:49` | `void setStoredColour(juce::Colour colour)` | Writes the stored colour. |
| `setEffectiveText` | ParamValueLabel | `plugin/ui/Widgets.h:50` | `void setEffectiveText(const juce::String& text, juce::Colour colour)` | Writes the effective text. |
| `paint` | ParamValueLabel | `plugin/ui/Widgets.h:51` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `setParamID` | ParamKnob | `plugin/ui/Widgets.h:65` | `void setParamID(const juce::String& paramID)` | Writes the param id. |
| `setModArc` | ParamKnob | `plugin/ui/Widgets.h:66` | `void setModArc(double fraction)` | Writes the mod arc. |
| `setValueFormatter` | ParamKnob | `plugin/ui/Widgets.h:69` | `void setValueFormatter(std::function<juce::String(double)> formatter)` | Optional per-card value text for parameters whose unit depends on another control, such as a frequency envelope level that reads as a ratio or Hz. |
| `refreshValueText` | ParamKnob | `plugin/ui/Widgets.h:70` | `void refreshValueText()` | Refreshes the value text display. |
| `macroParamIndex` | ParamKnob | `plugin/ui/Widgets.h:71` | `int macroParamIndex() const override` | Returns the manifest index used for macro feedback. |
| `setMacroFeedback` | ParamKnob | `plugin/ui/Widgets.h:72` | `void setMacroFeedback(bool targeted, bool hasEffective, double effective) override` | Writes the macro feedback. |
| `resized` | ParamKnob | `plugin/ui/Widgets.h:74` | `void resized() override` | Lays out the child components. |
| `paint` | ParamKnob | `plugin/ui/Widgets.h:75` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `keyPressed` | KnobSlider | `plugin/ui/Widgets.h:89` | `bool keyPressed(const juce::KeyPress& key) override` | Handles a key press. |
| `mouseDown` | KnobSlider | `plugin/ui/Widgets.h:98` | `void mouseDown(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseUp` | KnobSlider | `plugin/ui/Widgets.h:108` | `void mouseUp(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseWheelMove` | KnobSlider | `plugin/ui/Widgets.h:115` | `void mouseWheelMove(const juce::MouseEvent& event, const juce::MouseWheelDetails& wheel) override` | Handles a mouse interaction. |
| `updateValueText` | ParamKnob | `plugin/ui/Widgets.h:129` | `void updateValueText()` | Updates the value text. |
| `refreshValueDisplay` | ParamKnob | `plugin/ui/Widgets.h:130` | `void refreshValueDisplay()` | Refreshes the value display display. |
| `commitValue` | ParamKnob | `plugin/ui/Widgets.h:131` | `void commitValue()` | Runs the commit value step for the surrounding code. |
| `snapValue` | ParamKnob | `plugin/ui/Widgets.h:132` | `void snapValue()` | Runs the snap value step for the surrounding code. |
| `stepRatio` | ParamKnob | `plugin/ui/Widgets.h:133` | `bool stepRatio(const juce::KeyPress& key)` | Tests the step ratio condition. |
| `stepValue` | ParamKnob | `plugin/ui/Widgets.h:134` | `bool stepValue(const juce::KeyPress& key)` | Tests the step value condition. |
| `isRatio` | ParamKnob | `plugin/ui/Widgets.h:135` | `bool isRatio() const` | Tests whether the the ratio. |
| `paintButton` | P1Button | `plugin/ui/Widgets.h:159` | `void paintButton(juce::Graphics& g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override` | Draws the button in its normal, highlighted and down states. |
| `paintButton` | P1MuteTile | `plugin/ui/Widgets.h:167` | `void paintButton(juce::Graphics& g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override` | Draws the button in its normal, highlighted and down states. |
| `paintButton` | P1Toggle | `plugin/ui/Widgets.h:175` | `void paintButton(juce::Graphics& g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override` | Draws the button in its normal, highlighted and down states. |
| `P1Choice` | P1Choice | `plugin/ui/Widgets.h:186` | `P1Choice() = default` | Constructs the object. |
| `resized` | ParamChoice | `plugin/ui/Widgets.h:193` | `void resized() override` | Lays out the child components. |
| `updateFromNormalized` | ParamChoice | `plugin/ui/Widgets.h:196` | `void updateFromNormalized(float normalized)` | Updates the from normalized. |
| `setLabels` | P1TabBar | `plugin/ui/Widgets.h:207` | `void setLabels(const juce::StringArray& labels)` | Writes the labels. |
| `setActive` | P1TabBar | `plugin/ui/Widgets.h:208` | `void setActive(int index)` | Sets the active flag. |
| `setCompact` | P1TabBar | `plugin/ui/Widgets.h:209` | `void setCompact(bool compact)` | Sets the compact flag. |
| `resized` | P1TabBar | `plugin/ui/Widgets.h:210` | `void resized() override` | Lays out the child components. |
| `paint` | P1TabBar | `plugin/ui/Widgets.h:211` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `paintButton` | Tab | `plugin/ui/Widgets.h:218` | `void paintButton(juce::Graphics& g, bool highlighted, bool down) override` | Draws the button in its normal, highlighted and down states. |
| `setSamples` | P1Scope | `plugin/ui/Widgets.h:234` | `void setSamples(const float* samples, int count)` | Writes the samples. |
| `paint` | P1Scope | `plugin/ui/Widgets.h:235` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `setSampleRate` | P1Spectro | `plugin/ui/Widgets.h:246` | `void setSampleRate(double sampleRate)` | The operator and part taps run at 96 kHz; the header output spectro overrides this with the host rate. |
| `setSamples` | P1Spectro | `plugin/ui/Widgets.h:247` | `void setSamples(const float* samples, int count)` | Writes the samples. |
| `appendSamples` | P1Spectro | `plugin/ui/Widgets.h:251` | `void appendSamples(const float* samples, int count)` | Append the newest audio to the rolling window. The FFT always sees a full window, which removes the frame-to-frame zero-padding flicker at low frequencies. |
| `paint` | P1Spectro | `plugin/ui/Widgets.h:252` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `mouseMove` | P1Spectro | `plugin/ui/Widgets.h:253` | `void mouseMove(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseExit` | P1Spectro | `plugin/ui/Widgets.h:254` | `void mouseExit(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `rebuildBars` | P1Spectro | `plugin/ui/Widgets.h:257` | `void rebuildBars()` | A logarithmic frequency axis gives the low end more bars and reaches * 20 kHz at the right edge. |
| `updateHover` | P1Spectro | `plugin/ui/Widgets.h:258` | `void updateHover(int x)` | Updates the hover. |
| `paint` | P1SpectralBars | `plugin/ui/Widgets.h:284` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `mouseDown` | P1SpectralBars | `plugin/ui/Widgets.h:285` | `void mouseDown(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseDrag` | P1SpectralBars | `plugin/ui/Widgets.h:286` | `void mouseDrag(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `levels` | P1SpectralBars | `plugin/ui/Widgets.h:288` | `std::vector<double> levels() const` | Returns the levels value. |
| `setLevels` | P1SpectralBars | `plugin/ui/Widgets.h:289` | `void setLevels(const std::vector<double>& levels)` | Writes the levels. |
| `setFirstHarmonic` | P1SpectralBars | `plugin/ui/Widgets.h:290` | `void setFirstHarmonic(int first)` | Writes the first harmonic. |
| `setGroupTest` | P1SpectralBars | `plugin/ui/Widgets.h:291` | `void setGroupTest(std::function<bool(int)> test)` | Writes the group test. |
| `setEditWindow` | P1SpectralBars | `plugin/ui/Widgets.h:294` | `void setEditWindow(int first, int last)` | The selection window in absolute harmonics, and the live/dead test that composes with it. Freehand editing only writes a bar both allow. |
| `setEditTest` | P1SpectralBars | `plugin/ui/Widgets.h:295` | `void setEditTest(std::function<bool(int, double)> test)` | Writes the edit test. |
| `setFromMouse` | P1SpectralBars | `plugin/ui/Widgets.h:299` | `void setFromMouse(const juce::MouseEvent& event)` | Writes the from mouse. |
| `levelAt` | P1SpectralBars | `plugin/ui/Widgets.h:300` | `double levelAt(int index) const` | Returns the level at value. |
| `setLevel` | P1SpectralBars | `plugin/ui/Widgets.h:301` | `void setLevel(int index, double value)` | Writes the level. |
| `inWindow` | P1SpectralBars | `plugin/ui/Widgets.h:302` | `bool inWindow(int harmonic) const` | Tests the in window condition. |
| `paint` | P1SpectrumDisplay | `plugin/ui/Widgets.h:320` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `setLiveMorph` | P1SpectrumDisplay | `plugin/ui/Widgets.h:322` | `void setLiveMorph(double value)` | The morph the engine last read, 0 to 1, or -1 for the base parameter. |
| `tick` | P1SpectrumDisplay | `plugin/ui/Widgets.h:323` | `void tick()` | Repaint only when the drawn parameter state changed. |
| `levelAt` | P1SpectrumDisplay | `plugin/ui/Widgets.h:326` | `double levelAt(const juce::StringArray& ids, int index) const` | Returns the level at value. |
| `paint` | P1Envelope | `plugin/ui/Widgets.h:355` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `refresh` | P1Envelope | `plugin/ui/Widgets.h:356` | `void refresh()` | Refreshes the display. |
| `tick` | P1Envelope | `plugin/ui/Widgets.h:358` | `void tick()` | Repaint only when the drawn parameter state changed. |
| `paint` | P1Wave | `plugin/ui/Widgets.h:379` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `tick` | P1Wave | `plugin/ui/Widgets.h:380` | `void tick()` | Repaint only when the drawn parameter state changed. |
| `resized` | P1LevelSlider | `plugin/ui/Widgets.h:394` | `void resized() override` | Lays out the child components. |
| `paint` | P1LevelSlider | `plugin/ui/Widgets.h:395` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `mouseDown` | P1LevelSlider | `plugin/ui/Widgets.h:396` | `void mouseDown(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseDrag` | P1LevelSlider | `plugin/ui/Widgets.h:397` | `void mouseDrag(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `macroParamIndex` | P1LevelSlider | `plugin/ui/Widgets.h:398` | `int macroParamIndex() const override` | Returns the manifest index used for macro feedback. |
| `setMacroFeedback` | P1LevelSlider | `plugin/ui/Widgets.h:399` | `void setMacroFeedback(bool targeted, bool hasEffective, double effective) override` | Writes the macro feedback. |
| `setFromMouse` | P1LevelSlider | `plugin/ui/Widgets.h:403` | `void setFromMouse(const juce::MouseEvent& event)` | Writes the from mouse. |
| `resized` | P1VolumeSlider | `plugin/ui/Widgets.h:425` | `void resized() override` | Lays out the child components. |
| `paint` | P1VolumeSlider | `plugin/ui/Widgets.h:426` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `mouseDown` | P1VolumeSlider | `plugin/ui/Widgets.h:427` | `void mouseDown(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseDrag` | P1VolumeSlider | `plugin/ui/Widgets.h:428` | `void mouseDrag(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `setFromMouse` | P1VolumeSlider | `plugin/ui/Widgets.h:431` | `void setFromMouse(const juce::MouseEvent& event)` | Writes the from mouse. |
| `paint` | P1Card | `plugin/ui/Widgets.h:444` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `resized` | P1Card | `plugin/ui/Widgets.h:445` | `void resized() override` | Lays out the child components. |
| `setHeaderTrailingWidth` | P1Card | `plugin/ui/Widgets.h:447` | `void setHeaderTrailingWidth(int width)` | Writes the header trailing width. |
| `setHeaderActionWidth` | P1Card | `plugin/ui/Widgets.h:449` | `void setHeaderActionWidth(int width)` | Narrow the copy/paste pair to leave room for one more header action. |
| `headerTrailingBounds` | P1Card | `plugin/ui/Widgets.h:450` | `juce::Rectangle<int> headerTrailingBounds() const` | Returns the header trailing bounds value. |
| `headerCopyBounds` | P1Card | `plugin/ui/Widgets.h:453` | `juce::Rectangle<int> headerCopyBounds() const` | The copy/paste pair's bounds, so a card can place one more header action to their left. |
| `contentArea` | P1Card | `plugin/ui/Widgets.h:454` | `juce::Rectangle<int> contentArea() const` | Returns the content area value. |
| `setAlgorithm` | P1AlgorithmBlock | `plugin/ui/Widgets.h:469` | `void setAlgorithm(int algorithm)` | Writes the algorithm. |
| `setRingMask` | P1AlgorithmBlock | `plugin/ui/Widgets.h:470` | `void setRingMask(uint8_t mask)` | Writes the ring mask. |
| `setDirectMask` | P1AlgorithmBlock | `plugin/ui/Widgets.h:471` | `void setDirectMask(uint8_t mask)` | Writes the direct mask. |
| `paint` | P1AlgorithmBlock | `plugin/ui/Widgets.h:472` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `mouseUp` | P1AlgorithmBlock | `plugin/ui/Widgets.h:473` | `void mouseUp(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseEnter` | P1AlgorithmBlock | `plugin/ui/Widgets.h:474` | `void mouseEnter(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseExit` | P1AlgorithmBlock | `plugin/ui/Widgets.h:475` | `void mouseExit(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `mouseWheelMove` | P1AlgorithmBlock | `plugin/ui/Widgets.h:476` | `void mouseWheelMove(const juce::MouseEvent& event, const juce::MouseWheelDetails& wheel) override` | Handles a mouse interaction. |
| `paint` | P1Dialog | `plugin/ui/Widgets.h:499` | `void paint(juce::Graphics& g) override` | Draws the component. |
| `resized` | P1Dialog | `plugin/ui/Widgets.h:500` | `void resized() override` | Lays out the child components. |
| `mouseUp` | P1Dialog | `plugin/ui/Widgets.h:501` | `void mouseUp(const juce::MouseEvent& event) override` | Handles a mouse interaction. |
| `drawAlgorithmGraph` |  | `plugin/ui/Widgets.h:516` | `void drawAlgorithmGraph(juce::Graphics& g, juce::Rectangle<float> area, int algorithm, uint8_t ringMask = 0, uint8_t directMask = 0)` | Draws the algorithm graph. |
| `load` |  | `tools/audit_modules.py:23` | `def load(path: Path)` | Implements the load helper. |
| `module_spec` |  | `tools/audit_modules.py:27` | `def module_spec(kind: str)` | Implements the module spec helper. |
| `target_node` |  | `tools/audit_modules.py:35` | `def target_node(value: object)` | Implements the target node helper. |
| `main` |  | `tools/audit_modules.py:41` | `def main()` | Runs the test or tool entry point. |
| `text` |  | `tools/gen_code_docs.py:86` | `def text(node, src: bytes)` | Implements the text helper. |
| `name_of` |  | `tools/gen_code_docs.py:90` | `def name_of(node, src: bytes)` | The last declarator name, resolving qualified names and pointers. |
| `clean_comment` |  | `tools/gen_code_docs.py:119` | `def clean_comment(lines: list[str], start_line: int)` | The comment block immediately above `start_line`, collapsed to prose. |
| `clean_signature` |  | `tools/gen_code_docs.py:150` | `def clean_signature(value: str)` | Implements the clean signature helper. |
| `parser_for` |  | `tools/gen_code_docs.py:156` | `def parser_for(path: Path)` | Parses the r for. |
| `is_global_scope` |  | `tools/gen_code_docs.py:164` | `def is_global_scope(node)` | Tests whether the the global scope. |
| `class_scope` |  | `tools/gen_code_docs.py:194` | `def class_scope(node, src: bytes)` | Implements the class scope helper. |
| `collect_c_family` |  | `tools/gen_code_docs.py:203` | `def collect_c_family(path: Path)` | Implements the collect c family helper. |
| `add_function` |  | `tools/gen_code_docs.py:221` | `def add_function(node)` | Adds the function. |
| `add_type` |  | `tools/gen_code_docs.py:260` | `def add_type(node)` | Adds the type. |
| `walk` |  | `tools/gen_code_docs.py:307` | `def walk(node)` | Implements the walk helper. |
| `collect_python` |  | `tools/gen_code_docs.py:417` | `def collect_python(path: Path)` | Implements the collect python helper. |
| `docstring` |  | `tools/gen_code_docs.py:427` | `def docstring(node)` | Implements the docstring helper. |
| `walk` |  | `tools/gen_code_docs.py:439` | `def walk(node)` | Implements the walk helper. |
| `source_files` |  | `tools/gen_code_docs.py:503` | `def source_files(include_dev: bool)` | The tracked source and CMake files, from the git index. |
| `md_escape` |  | `tools/gen_code_docs.py:526` | `def md_escape(value: str)` | Implements the md escape helper. |
| `file_summary` |  | `tools/gen_code_docs.py:530` | `def file_summary(path: Path)` | The first prose sentence of the file's leading comment or heading. |
| `write_files` |  | `tools/gen_code_docs.py:642` | `def write_files(paths: list[Path], out: Path)` | Writes the files. |
| `write_types` |  | `tools/gen_code_docs.py:707` | `def write_types(types: list[Type], out: Path)` | Writes the types. |
| `split_words` |  | `tools/gen_code_docs.py:919` | `def split_words(name: str)` | Splits a camelCase or snake_case identifier into lower-case words. |
| `inner_comment` |  | `tools/gen_code_docs.py:927` | `def inner_comment(f: Function, lines: list[str])` | The prose comment at the top of the function body, as one sentence. |
| `describe_function` |  | `tools/gen_code_docs.py:965` | `def describe_function(f: Function, lines: list[str])` | Implements the describe function helper. |
| `write_functions` |  | `tools/gen_code_docs.py:1239` | `def write_functions(functions: list[Function], out: Path)` | Writes the functions. |
| `write_symbols` |  | `tools/gen_code_docs.py:1299` | `def write_symbols(symbols: list[Symbol], out: Path)` | Writes the symbols. |
| `state_fields` |  | `tools/gen_code_docs.py:1324` | `def state_fields()` | Implements the state fields helper. |
| `write_state` |  | `tools/gen_code_docs.py:1339` | `def write_state(fields: list[tuple[str, str]], out: Path)` | Writes the state. |
| `write_parameters` |  | `tools/gen_code_docs.py:1354` | `def write_parameters(out: Path)` | Writes the parameters. |
| `render_walk` |  | `tools/gen_code_docs.py:1392` | `def render_walk()` | Renders the walk. |
| `write_nodes` |  | `tools/gen_code_docs.py:1475` | `def write_nodes(out: Path)` | Writes the nodes. |
| `write_tests` |  | `tools/gen_code_docs.py:1508` | `def write_tests(out: Path)` | Writes the tests. |
| `main` |  | `tools/gen_code_docs.py:1552` | `def main()` | Runs the test or tool entry point. |
| `filter_table` |  | `tools/gen_hires_engine.py:44` | `def filter_table(rate: float)` | Implements the filter table helper. |
| `c_array` |  | `tools/gen_hires_engine.py:58` | `def c_array(name: str, values: list[int])` | Implements the c array helper. |
| `replace_filter_table` |  | `tools/gen_hires_engine.py:72` | `def replace_filter_table(header: str, rate: float)` | Implements the replace filter table helper. |
| `main` |  | `tools/gen_hires_engine.py:83` | `def main()` | Runs the test or tool entry point. |
| `q15` |  | `tools/gen_math_tables.py:41` | `def q15(x: float)` | Implements the q 15 helper. |
| `q16` |  | `tools/gen_math_tables.py:46` | `def q16(x: float)` | Implements the q 16 helper. |
| `c_array` |  | `tools/gen_math_tables.py:51` | `def c_array(ctype: str, name: str, values: list[int], width: int)` | Implements the c array helper. |
| `rate_base` |  | `tools/gen_math_tables.py:65` | `def rate_base()` | Implements the rate base helper. |
| `rate_r3_base` |  | `tools/gen_math_tables.py:72` | `def rate_r3_base()` | Implements the rate r 3 base helper. |
| `keep_time` |  | `tools/gen_math_tables.py:79` | `def keep_time(coefficient: int, old_rate: float, new_rate: float)` | Transform a Q16 per-block coefficient to the new block period. |
| `filter_g_q16` |  | `tools/gen_math_tables.py:86` | `def filter_g_q16(rate: float)` | The per-stage VCF coefficient at each log cutoff position. |
| `build` |  | `tools/gen_math_tables.py:97` | `def build(rate: float, block: int)` | Implements the build helper. |
| `render` |  | `tools/gen_math_tables.py:132` | `def render(rate: float, block: int)` | Implements the render helper. |
| `main` |  | `tools/gen_math_tables.py:169` | `def main()` | Runs the test or tool entry point. |
| `q15` |  | `tools/gen_wavetable.py:38` | `def q15(x: float)` | Implements the q 15 helper. |
| `clamp15` |  | `tools/gen_wavetable.py:43` | `def clamp15(x: float)` | Round an already-Q15 value and clamp it into [-32768, 32767]. |
| `sin_q15` |  | `tools/gen_wavetable.py:53` | `def sin_q15(phase: int)` | Implements the sin q 15 helper. |
| `q15_mul` |  | `tools/gen_wavetable.py:60` | `def q15_mul(a: int, b: int)` | Implements the q 15 mul helper. |
| `sin_wave` |  | `tools/gen_wavetable.py:64` | `def sin_wave(phase: int, ws: int)` | The naive shape as a pure function of the top 10 phase bits. |
| `band_limited` |  | `tools/gen_wavetable.py:107` | `def band_limited(ws: int, harm: int)` | The band-limited Q15 table for waveform `ws`, harmonics 1..harm. |
| `c_array` |  | `tools/gen_wavetable.py:134` | `def c_array(name: str, ctype: str, values: list[int])` | Implements the c array helper. |
| `build` |  | `tools/gen_wavetable.py:148` | `def build()` | Implements the build helper. |
| `harmonics` |  | `tools/gen_wavetable.py:162` | `def harmonics(wave: list[int], base: list[int])` | Implements the harmonics helper. |
| `render_harmonics` |  | `tools/gen_wavetable.py:181` | `def render_harmonics(rows: list[list[int]])` | Renders the harmonics. |
| `render` |  | `tools/gen_wavetable.py:200` | `def render(wave: list[int], base: list[int])` | Implements the render helper. |
| `main` |  | `tools/gen_wavetable.py:223` | `def main()` | Runs the test or tool entry point. |

## Details by file


### `engine/gen/type_p_alpha_dsp.c`

- `note_to_inc` at line 2016 through 2018: `static inline __attribute__((always_inline)) uint32_t note_to_inc(uint32_t note)`
  Converts a MIDI note to a Q32 phase increment.
- `type_p_alpha_param_slot` at line 6805 through 6810: `static inline __attribute__((always_inline)) int32_t * type_p_alpha_param_slot(type_p_alpha_state *s, uint32_t id)`
  Maps a manifest id to its state slot.
- `type_p_alpha_dsp_state_init` at line 6812 through 6828: `P1_DSP_API void type_p_alpha_dsp_state_init(type_p_alpha_state *s)`
  Initialises the state and applies the factory init table.
- `voice_mono_active` at line 8831 through 8842: `static inline __attribute__((always_inline)) uint32_t voice_mono_active( uint32_t p, int32_t priority)`
  Selects the active note under the mono priority rule.
- `voice_highest_note` at line 8844 through 8849: `static inline __attribute__((always_inline)) uint32_t voice_highest_note(void)`
  Returns the highest held note across the voice pool.
- `voice_highest_velocity` at line 8851 through 8856: `static inline __attribute__((always_inline)) uint32_t voice_highest_velocity(void)`
  Returns the highest held velocity across the voice pool.
- `type_p_alpha_note_derived` at line 8858 through 8864: `static inline __attribute__((always_inline)) void type_p_alpha_note_derived(uint32_t v)`
  Derives the four operator increments from the voice pitch and bend.
- `type_p_alpha_taps_clear` at line 8866 through 8871: `static inline __attribute__((always_inline)) void type_p_alpha_taps_clear( int32_t (*taps)[DSP_TAP_FRAMES])`
  Clears the ten tap buffers before a render block.
- `type_p_alpha_render_pre_block` at line 8874 through 9015: `P1_DSP_API void type_p_alpha_render_pre_block(void)`
  Runs the control-rate gate, pan, delay and portamento work.
- `type_p_alpha_voice_vector_ok` at line 9024 through 9058: `static int type_p_alpha_voice_vector_ok(void)`
  Four carriers, fixed wave 0, no phase map, no sync, no fixed operators, no ring modulation and no filter. The gate rejects everything else. The sample order matches the scalar loop: route from the delayed operator outputs, then the vector operator stage, then the scalar mix/taps and delay update. Inactive and silent-released voices are masked out of the phase and delay state, exactly as the scalar loop skips them.
- `type_p_alpha_render_voice_vector` at line 9060 through 9657: `static void type_p_alpha_render_voice_vector(int32_t *bus, int32_t *bus_r, int32_t (*taps)[DSP_TAP_FRAMES], uint32_t v0, uint32_t v1, uint32_t b, uint32_t frames)`
  Generated engine function. See `generated-render-walk.md` for its phase.
- `type_p_alpha_render_voices_block` at line 9660 through 22470: `P1_DSP_API void type_p_alpha_render_voices_block(int32_t *bus, int32_t *bus_r, int32_t (*taps)[DSP_TAP_FRAMES], uint32_t v0, uint32_t v1, uint32_t b, uint32_t frames)`
  Runs the per-voice node graph and the audio render.
- `type_p_alpha_render_post_block` at line 22472 through 22490: `P1_DSP_API void type_p_alpha_render_post_block(int32_t *out, const int32_t *src_l, const int32_t *src_r, uint32_t b, uint32_t frames)`
  Applies the DC blocker and writes interleaved output.
- `type_p_alpha_dsp_render_s` at line 22492 through 22500: `P1_DSP_API void type_p_alpha_dsp_render_s(type_p_alpha_state *state, int32_t *out, uint32_t frames)`
  Drives 64-sample blocks through pre, voices and post.
- `type_p_alpha_dsp_reset_s` at line 22502 through 22516: `P1_DSP_API void type_p_alpha_dsp_reset_s(type_p_alpha_state *state)`
  Clears the voice, delay and mono state.
- `type_p_alpha_dsp_note_on_ch_s` at line 22518 through 22647: `P1_DSP_API void type_p_alpha_dsp_note_on_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity, uint32_t channel)`
  Routes a note to the matching parts and allocates poly or mono voices.
- `type_p_alpha_dsp_note_on_s` at line 22649 through 22652: `P1_DSP_API void type_p_alpha_dsp_note_on_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity)`
  Omni wrapper for the note-on path.
- `type_p_alpha_dsp_note_off_ch_s` at line 22654 through 22699: `P1_DSP_API void type_p_alpha_dsp_note_off_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t channel)`
  Releases matching voices and applies the mono fallback.
- `type_p_alpha_dsp_note_off_s` at line 22701 through 22703: `P1_DSP_API void type_p_alpha_dsp_note_off_s(type_p_alpha_state *state, uint32_t note)`
  Omni wrapper for the note-off path.
- `type_p_alpha_dsp_all_notes_off_ch_s` at line 22705 through 22718: `P1_DSP_API void type_p_alpha_dsp_all_notes_off_ch_s(type_p_alpha_state *state, uint32_t channel)`
  Releases or kills the voices on one channel.
- `type_p_alpha_dsp_all_notes_off_s` at line 22720 through 22722: `P1_DSP_API void type_p_alpha_dsp_all_notes_off_s(type_p_alpha_state *state)`
  Global panic wrapper.
- `type_p_alpha_dsp_set_bend_ch_q16_s` at line 22724 through 22738: `P1_DSP_API void type_p_alpha_dsp_set_bend_ch_q16_s(type_p_alpha_state *state, uint32_t bend, uint32_t channel)`
  Converts a 14-bit bend to the part ratio and retunes held voices.
- `type_p_alpha_dsp_set_bend_q16_s` at line 22740 through 22742: `P1_DSP_API void type_p_alpha_dsp_set_bend_q16_s(type_p_alpha_state *state, uint32_t bend)`
  Omni wrapper for the bend path.
- `type_p_alpha_dsp_lit_s` at line 22744 through 22751: `P1_DSP_API uint32_t type_p_alpha_dsp_lit_s(type_p_alpha_state *state, uint32_t base)`
  Returns the 27-note activity mask for the keyboard display.
- `type_p_alpha_dsp_quiet_s` at line 22753 through 22757: `P1_DSP_API int type_p_alpha_dsp_quiet_s(type_p_alpha_state *state)`
  Reports whether any voice gate is open.
- `type_p_alpha_dsp_set_param_s` at line 22759 through 22765: `P1_DSP_API int type_p_alpha_dsp_set_param_s(type_p_alpha_state *state, uint32_t id, int32_t value)`
  Clamps and writes one parameter through the slot table.
- `type_p_alpha_dsp_get_param_s` at line 22767 through 22769: `P1_DSP_API int32_t type_p_alpha_dsp_get_param_s(type_p_alpha_state *state, uint32_t id)`
  Reads one parameter through the slot table.
- `type_p_alpha_dsp_param_count` at line 22771 through 22771: `P1_DSP_API uint32_t type_p_alpha_dsp_param_count(void)`
  Returns the manifest parameter count.
- `type_p_alpha_dsp_tap_s` at line 22773 through 22776: `P1_DSP_API const int32_t *type_p_alpha_dsp_tap_s(type_p_alpha_state *state, uint32_t ch)`
  Returns one tap buffer by channel.

### `engine/hal/p1_math.h`

- `p1_q15_mul` at line 26 through 29: `P1_MATH_INLINE int32_t p1_q15_mul(int32_t a, int32_t b)`
  Q15 x Q15 -> Q15, rounded. The per-sample multiply for Q15 signals/levels.
- `p1_q15_mul32` at line 35 through 38: `P1_MATH_INLINE int32_t p1_q15_mul32(int32_t a, int32_t b)`
  Q15 x Q15 -> Q15, rounded, for operands already known to fit the Q15 range (-32768..32768, including the 32768 unity gain). The product is below 2^30, so a 32-bit multiply is exact and avoids the 64-bit pair MAC. The caller owns the range proof.
- `p1_dc_leak` at line 45 through 51: `P1_MATH_INLINE int32_t p1_dc_leak(int32_t r, int32_t y)`
  A DC blocker's `r*y` term: Q15 multiply, but guaranteed to move toward zero by at least one unit. A pole this close to unity rounds to a fixed point for every |y| below 0.5/(1-r) (`round(r*y) == y`), so the plain multiply stalls and leaves a permanent DC offset in the output once the signal ends. The forced step is the same trick `p1_onepole` uses to reach its target.
- `p1_q16_mul` at line 54 through 57: `P1_MATH_INLINE int32_t p1_q16_mul(int32_t a, int32_t b)`
  Q16 x Q16 -> Q16, rounded (gains, coefficients).
- `p1_q31_mul` at line 60 through 63: `P1_MATH_INLINE int32_t p1_q31_mul(int32_t a, int32_t b)`
  Q31 x Q31 -> Q31, rounded.
- `p1_soft_clip` at line 69 through 77: `P1_MATH_INLINE int32_t p1_soft_clip(int32_t x)`
  The filter input's soft knee: y = x - x^5/8, with x clamped at full scale. The fifth-order term is 0.2 percent at -12 dBFS, 2.5 percent at -3 dBFS and 12.5 percent at 0 dBFS, so a normal level stays clean and a hot mixer compresses like the VCF's input pair.
- `p1_shr_round` at line 80 through 83: `P1_MATH_INLINE int32_t p1_shr_round(int32_t x, int shift)`
  Rounding right shift (the SDK's PSHR).
- `p1_sat_add32` at line 86 through 92: `P1_MATH_INLINE int32_t p1_sat_add32(int32_t a, int32_t b)`
  Saturating 32-bit add/sub (accumulation never wraps).
- `p1_sat_sub32` at line 94 through 100: `P1_MATH_INLINE int32_t p1_sat_sub32(int32_t a, int32_t b)`
  Returns the sat sub 32 value.
- `p1_madd_sat` at line 103 through 107: `P1_MATH_INLINE int32_t p1_madd_sat(int32_t acc, int32_t a, int32_t b, int shift)`
  Saturating multiply-accumulate: acc += (a * b) >> shift.
- `p1_onepole` at line 114 through 127: `P1_MATH_INLINE int32_t p1_onepole(int32_t level, int32_t target, int32_t coeff)`
  A one-pole toward `target`: level += (target - level) * coeff / 65536. When the rounded step is 0 (a small coeff times a small remaining delta) the step is forced to ±1, so the envelope always converges to `target` instead of stalling just short of it. That stall is what shows up as "DECAY holds forever" at low rates.
- `p1_onepole_frac` at line 133 through 142: `P1_MATH_INLINE int32_t p1_onepole_frac(int32_t level, int32_t target, int32_t coeff, int32_t *frac)`
  The same one-pole, but the discarded fraction is kept in `frac` between blocks. A 0..99 envelope then moves at the rate's real speed instead of falling back to one unit per block, which made every slow rate feel the same. Stage changes reset `frac` with the stage.
- `p1_ease_in` at line 148 through 155: `P1_MATH_INLINE int32_t p1_ease_in(int32_t start, int32_t target, uint32_t progress)`
  Slow-start (ease-in) interpolation for the attack warm-up. `progress` runs 0..65536, and the squared progress makes the motion start slowly and accelerate toward the target, which is the convex "slow then abrupt" shape. At progress 32768 the value is a quarter of the way, not a half.
- `p1_fade_step` at line 162 through 177: `P1_MATH_INLINE uint32_t p1_fade_step(int32_t rate)`
  The linear step for an LFO's rate or depth fade, in Q31 per control tick. The 1..99 values use the envelope rate table's 99 percent time, so a fade value and an envelope rate value mean the same duration. 0 is off and 99 is instant. The level runs 0 to 2^31, and the 31-bit fraction keeps the ramp on the table time for the slow settings as well as the fast ones.
- `p1_sin` at line 183 through 189: `P1_MATH_INLINE int32_t p1_sin(uint32_t phase)`
  Full-cycle sine, Q15, from the quarter table (p1_sin_q15, midpoint-sampled). `phase` is Q32 (wrapping accumulator: inc = f * 2^32 / FS).
- `p1_cos` at line 191 through 191: `P1_MATH_INLINE int32_t p1_cos(uint32_t phase)`
  Returns the cos value.
- `p1_sin_wave` at line 207 through 211: `P1_MATH_INLINE int32_t p1_sin_wave(uint32_t phase, uint32_t ws)`
  The 14-waveform union of the OPZ (YM2414) and OPL2/OPL3 (YM3812) sets, from ymfm's `opz_registers` and `opl_registers_base` constructors (BSD-3-Clause, re-implemented in linear Q15), plus the rectified triangle and the half square. `phase` is Q32 (full cycle), and `ws` is 0..13. 0-7 are the OPZ set (sine, triangle, half sine, half triangle, double sine, double triangle, double half sine, double half triangle), 8 is the rectified sine, 9 is the rectified triangle, and 10-13 are the OPL-only shapes (pulse, half square, square, saw). A bad `ws` degrades to sine. Precomputed into gen/wavetable.h (`p1_wave`, tools/gen_wavetable.py): waves 0-9 are one 1024-sample table each, whilst 10 (pulse) / 11 (half square) / 12 (square) / 13 (saw) are nine band-limited tables each (harmonic counts 256..1) for the top-octave anti-aliasing. `p1_wave_base[ws]` is ws's mip-0 offset, and this helper reads the richest (mip-0) table. The oscillator node adds the `mip` selected from its note's increment.
- `p1_wave_mip` at line 219 through 227: `P1_MATH_INLINE uint32_t p1_wave_mip(uint32_t step)`
  The band-limited-table mip index for a carrier increment `step` (Q32, samples per cycle): the level whose top harmonic stays at or below Nyquist/2.25. The harmonic count per level is 2^(8-mip) (256..1). The threshold is the brightness setting: Nyquist/4 was the conservative choice, and Nyquist/2.25 recovers more of the top octave with less alias headroom. The shift loop keeps the block-rate code small, because this runs while the flash is busy.
- `p1_hz_to_inc` at line 232 through 237: `P1_MATH_INLINE uint32_t p1_hz_to_inc(int32_t hz)`
  Convert a fixed frequency in Hz to the Q32 per-sample phase increment at the core rate. 0 Hz (and anything negative) is exactly 0, which is the fixed operator's phase-offset mode. The result stays below 2^32 up to 20 kHz.
- `p1_key_scale` at line 261 through 272: `P1_MATH_INLINE int32_t p1_key_scale(uint32_t note, uint32_t bp, int32_t lo, int32_t hi)`
  The bipolar key-follow factor (Q15): 0 at the breakpoint, ramping linearly to `hi` at note 127 (the top octave) or `lo` at note 0 (the lowest octave). `lo`/`hi` are signed percent (-100..+100): +N pushes the target toward its maximum, -N toward its minimum. `note` and `bp` are 0..127 MIDI notes.
- `p1_key_apply` at line 277 through 285: `P1_MATH_INLINE int32_t p1_key_apply(int32_t v, int32_t k, int32_t min, int32_t max)`
  Apply a bipolar key-follow factor `k` (Q15, p1_key_scale) to a target value `v` in [min, max]: +k pushes toward `max`, -k toward `min` (proportional to the remaining range, so the value clamps at the extreme).
- `p1_vel_scale` at line 293 through 296: `P1_MATH_INLINE int32_t p1_vel_scale(int32_t vel, int32_t amount)`
  The velocity follow factor (Q15): 0 at velocity 0, ramping linearly to `amount` percent of full Q15 at maximum velocity. `vel` is `voice_velocity[v]` (velocity × 258, so 127 → about 32766), which is already Q15-normalised, so dividing by 100 turns the signed percent `amount` into the same Q15 scale that `p1_key_scale` returns. The old divisor 3,276,700 made the factor 32767 times too small, so every velocity follow was inert.
- `p1_key_add` at line 300 through 306: `P1_MATH_INLINE int32_t p1_key_add(int32_t a, int32_t b)`
  Sum two bipolar Q15 push factors (key-follow + velocity-follow), clamped to the Q15 range so `p1_key_apply` never overshoots its target extreme.
- `p1_clamp` at line 309 through 314: `P1_MATH_INLINE int32_t p1_clamp(int32_t v, int32_t lo, int32_t hi)`
  Clamp an int32 to [lo, hi].
- `p1_clamp16` at line 317 through 322: `P1_MATH_INLINE int32_t p1_clamp16(int32_t v)`
  Clamp an int32 to the Q16 range [0, 65535] (the SVF cutoff coefficient).
- `p1_clamp16_max` at line 326 through 331: `P1_MATH_INLINE int32_t p1_clamp16_max(int32_t v, int32_t max)`
  Clamp an int32 to [0, max]. The ladder filter uses this for the one-pole coefficient, which is unstable in the feedback loop above its own ceiling.
- `p1_route4` at line 337 through 341: `P1_MATH_INLINE int32_t p1_route4(const int16_t *w, int32_t a, int32_t b, int32_t c, int32_t d)`
  4-input weighted sum against a routing-matrix row (a `const int16_t *` of four 0/1 Q15 weights): out = a*w0 + b*w1 + c*w2 + d*w3. The multiply stays, because the weights are runtime table data, so a select would be a data-dependent branch per term and measured slower than the straight-line MAC.
- `p1_filter_coeff_q16` at line 351 through 360: `P1_MATH_INLINE int32_t p1_filter_coeff_q16(int32_t pos)`
  The VCF's per-stage coefficient from the log cutoff position. The 257-entry table is the exact 96 kHz one-pole transform at every 1/256 of the 12.48-octave range from 3.5 Hz to 20 kHz. Linear interpolation between entries keeps the error below a cent. The top entry is 47,835 at 20 kHz.
- `p1_tune_q16` at line 366 through 379: `P1_MATH_INLINE int32_t p1_tune_q16(int32_t octave, int32_t semi, int32_t cent)`
  2^(octave + semi/12 + cent/1200) in Q16: the note-derived tuning ratio (the naive oscillator's octave/semi/cent knobs). `octave` -3..3, `semi` -11..11, `cent` -100..100 (clamped, with the octave part an exact shift and the semitone and cent parts from the p1_semi_q16 / p1_cent_q16 tables).
- `p1_pitch_ratio_q16` at line 388 through 402: `P1_MATH_INLINE int32_t p1_pitch_ratio_q16(int32_t oct_q15)`
  2^(octave) in Q16 for a Q15 octave offset: 32768 = one octave. The phasor's pitch inputs are octave offsets, so this is the whole pitch scale (the frequency LFO's documented +/-48 st is +/-4 octaves). The offset is clamped to +/-4 octaves, the frequency LFO's own extreme, so the part pitch LFO and the frequency LFO cannot stack past 16x. The fraction uses the positive 1/256-octave table with linear interpolation and the integer octave is a shift, so 0 returns exactly unity (65536).
- `p1_pitch_step_q32` at line 409 through 414: `P1_MATH_INLINE uint32_t p1_pitch_step_q32(uint32_t base, int32_t oct_q15, int32_t detune_q15)`
  One phasor step: the base increment tuned by the exponential pitch offset (`oct_q15`, the part pitch and frequency LFO in 1/32768 octave), then the operator detune as its own exact ratio. The multiplies are kept apart so a zero pitch offset is bit-exact to the pre-exponential path: ratio 65536 returns the base unchanged and the detune multiply is the old one.
- `p1_level_gain100` at line 420 through 429: `P1_MATH_INLINE int32_t p1_level_gain100(uint32_t level100)`
  The 0..99 level gain at 1/100 resolution. `p1_level_gain` is 0.75 dB per step, so a level stored in hundredths is a linear interpolation between the two neighbouring table entries. At a multiple of 100 this returns the entry exactly, which keeps an integer level bit-exact.
- `p1_poly_blep` at line 442 through 458: `P1_MATH_INLINE int32_t p1_poly_blep(uint32_t p, uint32_t inc, uint32_t inv_inc)`
  The 2nd-order PolyBLEP residual (Tale / Martin Finke, "Making Audio Plugins Part 18"). Returns the Q15 correction for a unit step at phase 0: the value to layer on the naive waveform around its discontinuity. `p` is the Q32 phase position (0..2^32), `inc` the Q32 increment, `inv_inc` = 2^32/inc (note-on reciprocal) so u = p/inc is `(uint64)p * inv_inc` with no per-sample divide. saw:     out = 2t - 1 - blep(t) square:  out = (t < 0.5 ? 1 : -1) + blep(t) - blep((t + 0.5) mod 1) pulse:   the second blep moves to the pulse width: blep((t + 1 - pw) mod 1) triangle: the polyBLEP'd square through a leaky integrator (one extra state).

### `engine/hal/p1_simd_math.h`

- `p1_v_set1` at line 30 through 33: `static inline p1_v32 p1_v_set1(int32_t x)`
  Returns the v set 1 value.
- `p1_v_load` at line 35 through 38: `static inline p1_v32 p1_v_load(const int32_t *p)`
  Returns the v load value.
- `p1_v_store` at line 40 through 43: `static inline void p1_v_store(int32_t *p, p1_v32 v)`
  Runs the v store step for the surrounding code.
- `p1_v_add` at line 45 through 48: `static inline p1_v32 p1_v_add(p1_v32 a, p1_v32 b)`
  Returns the v add value.
- `p1_v_sub` at line 50 through 53: `static inline p1_v32 p1_v_sub(p1_v32 a, p1_v32 b)`
  Returns the v sub value.
- `p1_v_mul` at line 55 through 58: `static inline p1_v32 p1_v_mul(p1_v32 a, p1_v32 b)`
  Returns the v mul value.
- `p1_v_shl` at line 60 through 63: `static inline p1_v32 p1_v_shl(p1_v32 v, int n)`
  Returns the v shl value.
- `p1_v_shr` at line 65 through 68: `static inline p1_v32 p1_v_shr(p1_v32 v, int n)`
  Returns the v shr value.
- `p1_v_shr_u` at line 70 through 73: `static inline p1_v32 p1_v_shr_u(p1_v32 v, int n)`
  Returns the v shr u value.
- `p1_v_q15` at line 75 through 80: `static inline p1_v32 p1_v_q15(p1_v32 a, p1_v32 b)`
  Returns the v q 15 value.
- `p1_v_sat_add` at line 83 through 93: `static inline p1_v32 p1_v_sat_add(p1_v32 a, p1_v32 b)`
  AVX2 has no 32-bit saturating add; emulate it with the overflow sign test.
- `p1_v_gather` at line 95 through 98: `static inline p1_v32 p1_v_gather(const int32_t *base, p1_v32 index)`
  Returns the v gather value.
- `p1_v_select` at line 101 through 104: `static inline p1_v32 p1_v_select(p1_v32 mask, p1_v32 if_true, p1_v32 if_false)`
  mask lanes are all-ones for true, zero for false.
- `p1_v_abs` at line 106 through 109: `static inline p1_v32 p1_v_abs(p1_v32 v)`
  Returns the v abs value.
- `p1_v_and` at line 111 through 114: `static inline p1_v32 p1_v_and(p1_v32 a, p1_v32 b)`
  Returns the v and value.
- `p1_v_cmpgt_u` at line 116 through 121: `static inline p1_v32 p1_v_cmpgt_u(p1_v32 a, p1_v32 b)`
  Returns the v cmpgt u value.
- `p1_v_or` at line 123 through 126: `static inline p1_v32 p1_v_or(p1_v32 a, p1_v32 b)`
  Returns the v or value.
- `p1_v_max` at line 128 through 131: `static inline p1_v32 p1_v_max(p1_v32 a, p1_v32 b)`
  Returns the v max value.
- `p1_v_mulshr16` at line 136 through 146: `static inline p1_v32 p1_v_mulshr16(p1_v32 a, p1_v32 b)`
  (int64)a*b >> 16, keeping the low 32 bits. The even 32-bit lanes are the low halves of the 64-bit products, the odd lanes the high halves. A logical right shift is enough because only the low 32 bits of the result are kept.
- `p1_v_mulshr16_rnd` at line 148 through 162: `static inline p1_v32 p1_v_mulshr16_rnd(p1_v32 a, p1_v32 b)`
  Returns the v mulshr 16 rnd value.
- `p1_v_set1` at line 171 through 174: `static inline p1_v32 p1_v_set1(int32_t x)`
  Returns the v set 1 value.
- `p1_v_load` at line 176 through 179: `static inline p1_v32 p1_v_load(const int32_t *p)`
  Returns the v load value.
- `p1_v_store` at line 181 through 184: `static inline void p1_v_store(int32_t *p, p1_v32 v)`
  Runs the v store step for the surrounding code.
- `p1_v_add` at line 186 through 189: `static inline p1_v32 p1_v_add(p1_v32 a, p1_v32 b)`
  Returns the v add value.
- `p1_v_sub` at line 191 through 194: `static inline p1_v32 p1_v_sub(p1_v32 a, p1_v32 b)`
  Returns the v sub value.
- `p1_v_mul` at line 196 through 199: `static inline p1_v32 p1_v_mul(p1_v32 a, p1_v32 b)`
  Returns the v mul value.
- `p1_v_shl` at line 201 through 204: `static inline p1_v32 p1_v_shl(p1_v32 v, int n)`
  Returns the v shl value.
- `p1_v_shr` at line 206 through 209: `static inline p1_v32 p1_v_shr(p1_v32 v, int n)`
  Returns the v shr value.
- `p1_v_shr_u` at line 211 through 215: `static inline p1_v32 p1_v_shr_u(p1_v32 v, int n)`
  Returns the v shr u value.
- `p1_v_q15` at line 217 through 221: `static inline p1_v32 p1_v_q15(p1_v32 a, p1_v32 b)`
  Returns the v q 15 value.
- `p1_v_sat_add` at line 223 through 226: `static inline p1_v32 p1_v_sat_add(p1_v32 a, p1_v32 b)`
  AVX2 has no 32-bit saturating add; emulate it with the overflow sign test.
- `p1_v_gather` at line 228 through 236: `static inline p1_v32 p1_v_gather(const int32_t *base, p1_v32 index)`
  Returns the v gather value.
- `p1_v_select` at line 238 through 241: `static inline p1_v32 p1_v_select(p1_v32 mask, p1_v32 if_true, p1_v32 if_false)`
  mask lanes are all-ones for true, zero for false.
- `p1_v_abs` at line 243 through 246: `static inline p1_v32 p1_v_abs(p1_v32 v)`
  Returns the v abs value.
- `p1_v_and` at line 248 through 252: `static inline p1_v32 p1_v_and(p1_v32 a, p1_v32 b)`
  Returns the v and value.
- `p1_v_cmpgt_u` at line 254 through 258: `static inline p1_v32 p1_v_cmpgt_u(p1_v32 a, p1_v32 b)`
  Returns the v cmpgt u value.
- `p1_v_or` at line 260 through 264: `static inline p1_v32 p1_v_or(p1_v32 a, p1_v32 b)`
  Returns the v or value.
- `p1_v_max` at line 266 through 269: `static inline p1_v32 p1_v_max(p1_v32 a, p1_v32 b)`
  Returns the v max value.
- `p1_v_mulshr16` at line 271 through 276: `static inline p1_v32 p1_v_mulshr16(p1_v32 a, p1_v32 b)`
  (int64)a*b >> 16, keeping the low 32 bits. The even 32-bit lanes are the low halves of the 64-bit products, the odd lanes the high halves. A logical right shift is enough because only the low 32 bits of the result are kept.
- `p1_v_mulshr16_rnd` at line 278 through 286: `static inline p1_v32 p1_v_mulshr16_rnd(p1_v32 a, p1_v32 b)`
  Returns the v mulshr 16 rnd value.
- `p1_v_set1` at line 297 through 302: `static inline p1_v32 p1_v_set1(int32_t x)`
  Returns the v set 1 value.
- `p1_v_load` at line 304 through 309: `static inline p1_v32 p1_v_load(const int32_t *p)`
  Returns the v load value.
- `p1_v_store` at line 311 through 314: `static inline void p1_v_store(int32_t *p, p1_v32 v)`
  Runs the v store step for the surrounding code.
- `p1_v_add` at line 316 through 321: `static inline p1_v32 p1_v_add(p1_v32 a, p1_v32 b)`
  Returns the v add value.
- `p1_v_sub` at line 323 through 328: `static inline p1_v32 p1_v_sub(p1_v32 a, p1_v32 b)`
  Returns the v sub value.
- `p1_v_mul` at line 330 through 335: `static inline p1_v32 p1_v_mul(p1_v32 a, p1_v32 b)`
  Returns the v mul value.
- `p1_v_shl` at line 337 through 342: `static inline p1_v32 p1_v_shl(p1_v32 v, int n)`
  Returns the v shl value.
- `p1_v_shr` at line 344 through 349: `static inline p1_v32 p1_v_shr(p1_v32 v, int n)`
  Returns the v shr value.
- `p1_v_shr_u` at line 351 through 356: `static inline p1_v32 p1_v_shr_u(p1_v32 v, int n)`
  Returns the v shr u value.
- `p1_v_q15` at line 358 through 363: `static inline p1_v32 p1_v_q15(p1_v32 a, p1_v32 b)`
  Returns the v q 15 value.
- `p1_v_sat_add` at line 365 through 372: `static inline p1_v32 p1_v_sat_add(p1_v32 a, p1_v32 b)`
  AVX2 has no 32-bit saturating add; emulate it with the overflow sign test.
- `p1_v_gather` at line 374 through 379: `static inline p1_v32 p1_v_gather(const int32_t *base, p1_v32 index)`
  Returns the v gather value.
- `p1_v_select` at line 381 through 386: `static inline p1_v32 p1_v_select(p1_v32 mask, p1_v32 if_true, p1_v32 if_false)`
  mask lanes are all-ones for true, zero for false.
- `p1_v_abs` at line 388 through 393: `static inline p1_v32 p1_v_abs(p1_v32 v)`
  Returns the v abs value.
- `p1_v_and` at line 395 through 400: `static inline p1_v32 p1_v_and(p1_v32 a, p1_v32 b)`
  Returns the v and value.
- `p1_v_cmpgt_u` at line 402 through 407: `static inline p1_v32 p1_v_cmpgt_u(p1_v32 a, p1_v32 b)`
  Returns the v cmpgt u value.
- `p1_v_or` at line 409 through 414: `static inline p1_v32 p1_v_or(p1_v32 a, p1_v32 b)`
  Returns the v or value.
- `p1_v_max` at line 416 through 421: `static inline p1_v32 p1_v_max(p1_v32 a, p1_v32 b)`
  Returns the v max value.
- `p1_v_mulshr16` at line 423 through 428: `static inline p1_v32 p1_v_mulshr16(p1_v32 a, p1_v32 b)`
  (int64)a*b >> 16, keeping the low 32 bits. The even 32-bit lanes are the low halves of the 64-bit products, the odd lanes the high halves. A logical right shift is enough because only the low 32 bits of the result are kept.
- `p1_v_mulshr16_rnd` at line 430 through 435: `static inline p1_v32 p1_v_mulshr16_rnd(p1_v32 a, p1_v32 b)`
  Returns the v mulshr 16 rnd value.

### `engine/hal/spectral.h`

- `p1_spectral_clamp16` at line 45 through 48: `static inline int16_t p1_spectral_clamp16(int32_t v)`
  Returns the spectral clamp 16 value.
- `p1_spectral_clamp99` at line 50 through 53: `static inline int32_t p1_spectral_clamp99(int32_t v)`
  Returns the spectral clamp 99 value.
- `p1_spectral_clamp9900` at line 56 through 59: `static inline int32_t p1_spectral_clamp9900(int32_t v)`
  The morph in hundredths of the 0..99 panel scale (0..9900).
- `p1_spectral_morph` at line 65 through 68: `static inline int32_t p1_spectral_morph(int32_t position100, int32_t lfo100)`
  The morph in hundredths of a panel step. `position` is the absolute morph envelope (or the knob when the envelope is off) scaled by 100, and the LFO is already in those hundredths because the lfo node's depth is the spec_lfo_depth parameter.
- `p1_spectral_table` at line 73 through 97: `static inline void p1_spectral_table(int16_t *out, const int32_t *levels, int firstHarmonic)`
  One spectrum, all seven mips, peak normalised to Q15. The levels are the sixty-four harmonic amplitudes in 0..99, starting at `firstHarmonic` (1 or 65). The range shifts every partial by the same offset.
- `p1_spectral_range_first` at line 99 through 103: `static inline int p1_spectral_range_first(int32_t range)`
  Returns the spectral range first value.
- `p1_spectral_hash` at line 105 through 112: `static inline uint16_t p1_spectral_hash(const int32_t *levels, int firstHarmonic)`
  Returns the spectral hash value.
- `p1_spectral_copy` at line 114 through 118: `static inline void p1_spectral_copy(int16_t *dst, const int16_t *src)`
  Runs the spectral copy step for the surrounding code.
- `p1_spectral_tick` at line 125 through 251: `static inline void p1_spectral_tick( int16_t *bank, const int32_t *waveform, const int32_t *range_a, const int32_t *range_b, const int32_t *a1, const int32_t *a2, const int32_t *a3, const int32_t *a4, const int32_t *a5, const int32_t *a6, const int32_t *a7, const int32_t *a8, const int32_t *a9, const int32_t *a10, const int32_t *a11, const int32_t *a12, const int32_t *a13, const int32_t *a14, const int32_t *a15, const int32_t *a16, const int32_t *a17, const int32_t *a18, const int32_t *a19, const int32_t *a20, const int32_t *a21, const int32_t *a22, const int32_t *a23, const int32_t *a24, const int32_t *a25, const int32_t *a26, const int32_t *a27, const int32_t *a28, const int32_t *a29, const int32_t *a30, const int32_t *a31, const int32_t *a32, const int32_t *a33, const int32_t *a34, const int32_t *a35, const int32_t *a36, const int32_t *a37, const int32_t *a38, const int32_t *a39, const int32_t *a40, const int32_t *a41, const int32_t *a42, const int32_t *a43, const int32_t *a44, const int32_t *a45, const int32_t *a46, const int32_t *a47, const int32_t *a48, const int32_t *a49, const int32_t *a50, const int32_t *a51, const int32_t *a52, const int32_t *a53, const int32_t *a54, const int32_t *a55, const int32_t *a56, const int32_t *a57, const int32_t *a58, const int32_t *a59, const int32_t *a60, const int32_t *a61, const int32_t *a62, const int32_t *a63, const int32_t *a64, const int32_t *b1, const int32_t *b2, const int32_t *b3, const int32_t *b4, const int32_t *b5, const int32_t *b6, const int32_t *b7, const int32_t *b8, const int32_t *b9, const int32_t *b10, const int32_t *b11, const int32_t *b12, const int32_t *b13, const int32_t *b14, const int32_t *b15, const int32_t *b16, const int32_t *b17, const int32_t *b18, const int32_t *b19, const int32_t *b20, const int32_t *b21, const int32_t *b22, const int32_t *b23, const int32_t *b24, const int32_t *b25, const int32_t *b26, const int32_t *b27, const int32_t *b28, const int32_t *b29, const int32_t *b30, const int32_t *b31, const int32_t *b32, const int32_t *b33, const int32_t *b34, const int32_t *b35, const int32_t *b36, const int32_t *b37, const int32_t *b38, const int32_t *b39, const int32_t *b40, const int32_t *b41, const int32_t *b42, const int32_t *b43, const int32_t *b44, const int32_t *b45, const int32_t *b46, const int32_t *b47, const int32_t *b48, const int32_t *b49, const int32_t *b50, const int32_t *b51, const int32_t *b52, const int32_t *b53, const int32_t *b54, const int32_t *b55, const int32_t *b56, const int32_t *b57, const int32_t *b58, const int32_t *b59, const int32_t *b60, const int32_t *b61, const int32_t *b62, const int32_t *b63, const int32_t *b64)`
  Generate or advance the bank for both parts. Called once per control block at the first voice. One spectrum changes at a time per part. The oscillator sets the used flag on every read, so a silent part commits its new table at once and an audible part crossfades over about 15 control ticks (256 units at 17 per tick, 480 samples, 10 ms).
- `p1_spectral_lerp` at line 257 through 265: `static inline int32_t p1_spectral_lerp(const int16_t *table, uint32_t phase)`
  The table is 256 samples, so the phase fraction is 24 bits. The 1024-sample wave table uses 22 bits. Using that shift here plays the table four times too high. The mip is the phasor's nine-level selector. Mips 0 to 2 keep all 64 harmonics. Mips 3 to 8 carry 32, 16, 8, 4, 2 and 1.
- `p1_spectral_blend` at line 267 through 270: `static inline int32_t p1_spectral_blend(int32_t a, int32_t b, int32_t weight)`
  Returns the spectral blend value.
- `p1_spectral_read` at line 274 through 305: `static inline int32_t p1_spectral_read(int16_t *bank, int part, uint32_t phase, uint32_t mip, int32_t morph)`
  Read the a and b tables at the mip and blend them with the morph, which is in hundredths of a panel step (0..9900).

### `engine/runtime/macro_apply.h`

- `p1_macro_velocity_role_offset_slow` at line 35 through 93: `static __attribute__((noinline)) int32_t p1_macro_velocity_role_offset_slow( const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op, int32_t span, int32_t all, int32_t carrier, int32_t modulator)`
  The slow path rebuilds the source/target/range tables and walks all 18 source-target slots. Only the velocity source reaches a voice, so most patches never get here: keep it out of line and let the inline guard below cover the common "all sources off" case with six loads and compares.
- `p1_macro_velocity_role_offset` at line 95 through 107: `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_role_offset( const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op, int32_t span, int32_t all, int32_t carrier, int32_t modulator)`
  Returns the macro velocity role offset value.
- `p1_macro_velocity_level` at line 109 through 123: `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_level(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)`
  The level is stored in hundredths of a level (0.
- `p1_macro_velocity_feedback` at line 125 through 137: `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_feedback(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)`
  Returns the macro velocity feedback value.
- `p1_macro_velocity_morph` at line 139 through 151: `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_morph(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)`
  Returns the macro velocity morph value.
- `p1_macro_velocity_env_rate` at line 153 through 165: `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_env_rate(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)`
  Returns the macro velocity env rate value.
- `p1_macro_velocity_lfo_rate_ratio` at line 172 through 191: `static inline __attribute__((always_inline)) uint32_t p1_macro_velocity_lfo_rate_ratio( const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op)`
  The LFO rate is a Q32 phase increment, and the panel range is logarithmic above the off stop, so the macro offset is a frequency ratio rather than a raw delta. The base of the exponent is the panel's 223 Hz top over its 0.01 Hz floor, the same ratio the parameter range uses. A zero offset returns unity exactly, which keeps a macro at 0 bit-exact.
- `p1_macro_velocity_lfo_depth` at line 193 through 205: `static inline __attribute__((always_inline)) int32_t p1_macro_velocity_lfo_depth(const type_p_alpha_state *state, uint32_t part, uint32_t voice, int32_t op, int32_t span)`
  Returns the macro velocity LFO depth value.

### `engine/runtime/presets.c`

- `wr32` at line 9 through 15: `static void wr32(uint8_t *p, uint32_t u)`
  Runs the wr 32 step for the surrounding code.
- `rd32` at line 17 through 20: `static uint32_t rd32(const uint8_t *p)`
  Returns the rd 32 value.
- `preset_crc32` at line 22 through 31: `uint32_t preset_crc32(const uint8_t *p, uint32_t n)`
  Computes the reflected CRC-32 over a record body.
- `preset_crc16` at line 33 through 43: `uint16_t preset_crc16(const uint8_t *p, uint32_t n)`
  Returns the preset CRC 16 value.
- `name_put` at line 45 through 53: `static void name_put(uint8_t *out, const char *name)`
  Copies or trims a fixed-width record name field.
- `seal` at line 55 through 58: `static void seal(uint8_t *out, uint32_t body)`
  Writes the record CRC into the trailing four bytes.
- `preset_part_pack` at line 60 through 69: `uint32_t preset_part_pack(uint8_t *out, const char *name, const int32_t *params, uint32_t n)`
  pack -> the record length, the name is truncated to PRESET_NAME_LEN-1 chars.
- `preset_multi_pack` at line 71 through 113: `uint32_t preset_multi_pack(uint8_t *out, const char *name, const uint8_t *part_slot, const int32_t *level, const int32_t *delay, const int32_t *channel, const int32_t *low, const int32_t *high, const int32_t *macro, const char *const *macro_name, uint32_t p)`
  Packs a record into its little-endian bytes and appends the CRC.
- `preset_settings_pack` at line 115 through 122: `uint32_t preset_settings_pack(uint8_t *out, int32_t base_channel, int32_t master_tune)`
  Packs a record into its little-endian bytes and appends the CRC.
- `preset_part_unpack` at line 124 through 138: `int preset_part_unpack(const uint8_t *raw, uint32_t n, char *name, int32_t *params)`
  unpack -> 1 and fills the outputs, 0 when the slot is empty or the CRC fails (the outputs are then left untouched).
- `preset_multi_unpack` at line 140 through 190: `int preset_multi_unpack(const uint8_t *raw, uint32_t p, int has_macro, char *name, uint8_t *part_slot, int32_t *level, int32_t *delay, int32_t *channel, int32_t *low, int32_t *high, int32_t *macro, char *macro_name)`
  Unpacks and CRC-checks a record.
- `preset_settings_unpack` at line 192 through 201: `int preset_settings_unpack(const uint8_t *raw, int32_t *base_channel, int32_t *master_tune)`
  Unpacks and CRC-checks a record.
- `bank_per` at line 207 through 207: `static uint32_t bank_per(uint32_t rec)`
  Returns the bank per value.
- `bank_slots` at line 210 through 214: `static uint32_t bank_slots(uint32_t count, uint32_t rec)`
  the number of storage slots a bank of `count` records of `rec` bytes spans
- `bank_save` at line 216 through 226: `static int bank_save(const uint8_t *bank, uint32_t count, uint32_t rec, uint32_t slot0)`
  Writes a bank or record through the host store.
- `bank_load` at line 228 through 238: `static int bank_load(uint8_t *bank, uint32_t count, uint32_t rec, uint32_t slot0)`
  Reads a bank, record or library file and migrates it.
- `preset_part_bank_save` at line 242 through 245: `int preset_part_bank_save(const uint8_t *bank, uint32_t n)`
  banks, over the platform's `slot_save`/`slot_load` services. `n` = the part-patch param count (PP_RECORD) and `p` = the multi-patch part count (MP_RECORD). The multi bank's `n` is carried too so its flash slot can follow the part bank.
- `preset_part_bank_load` at line 246 through 249: `int preset_part_bank_load(uint8_t *bank, uint32_t n)`
  Reads a bank, record or library file and migrates it.
- `preset_multi_bank_save` at line 250 through 254: `int preset_multi_bank_save(const uint8_t *bank, uint32_t n, uint32_t p)`
  Writes a bank or record through the host store.
- `preset_multi_bank_load` at line 255 through 259: `int preset_multi_bank_load(uint8_t *bank, uint32_t n, uint32_t p)`
  Reads a bank, record or library file and migrates it.
- `preset_settings_save` at line 260 through 260: `int preset_settings_save(const uint8_t *rec)`
  Writes a bank or record through the host store.
- `preset_settings_load` at line 261 through 261: `int preset_settings_load(uint8_t *rec)`
  Reads a bank, record or library file and migrates it.

### `engine/runtime/presets.h`

- `preset_crc32` at line 43 through 43: `uint32_t preset_crc32(const uint8_t *p, uint32_t n)`
  Computes the reflected CRC-32 over a record body.
- `preset_crc16` at line 44 through 44: `uint16_t preset_crc16(const uint8_t *p, uint32_t n)`
  Returns the preset CRC 16 value.
- `preset_part_pack` at line 47 through 47: `uint32_t preset_part_pack(uint8_t *out, const char *name, const int32_t *params, uint32_t n)`
  pack -> the record length, the name is truncated to PRESET_NAME_LEN-1 chars.
- `preset_multi_pack` at line 48 through 51: `uint32_t preset_multi_pack(uint8_t *out, const char *name, const uint8_t *part_slot, const int32_t *level, const int32_t *delay, const int32_t *channel, const int32_t *low, const int32_t *high, const int32_t *macro, const char *const *macro_name, uint32_t p)`
  Packs a record into its little-endian bytes and appends the CRC.
- `preset_settings_pack` at line 52 through 52: `uint32_t preset_settings_pack(uint8_t *out, int32_t base_channel, int32_t master_tune)`
  Packs a record into its little-endian bytes and appends the CRC.
- `preset_part_unpack` at line 56 through 56: `int preset_part_unpack(const uint8_t *raw, uint32_t n, char *name, int32_t *params)`
  unpack -> 1 and fills the outputs, 0 when the slot is empty or the CRC fails (the outputs are then left untouched).
- `preset_multi_unpack` at line 57 through 60: `int preset_multi_unpack(const uint8_t *raw, uint32_t p, int has_macro, char *name, uint8_t *part_slot, int32_t *level, int32_t *delay, int32_t *channel, int32_t *low, int32_t *high, int32_t *macro, char *macro_name)`
  Unpacks and CRC-checks a record.
- `preset_settings_unpack` at line 61 through 61: `int preset_settings_unpack(const uint8_t *raw, int32_t *base_channel, int32_t *master_tune)`
  Unpacks and CRC-checks a record.
- `preset_part_bank_save` at line 66 through 66: `int preset_part_bank_save(const uint8_t *bank, uint32_t n)`
  banks, over the platform's `slot_save`/`slot_load` services. `n` = the part-patch param count (PP_RECORD) and `p` = the multi-patch part count (MP_RECORD). The multi bank's `n` is carried too so its flash slot can follow the part bank.
- `preset_part_bank_load` at line 67 through 67: `int preset_part_bank_load(uint8_t *bank, uint32_t n)`
  Reads a bank, record or library file and migrates it.
- `preset_multi_bank_save` at line 68 through 68: `int preset_multi_bank_save(const uint8_t *bank, uint32_t n, uint32_t p)`
  Writes a bank or record through the host store.
- `preset_multi_bank_load` at line 69 through 69: `int preset_multi_bank_load(uint8_t *bank, uint32_t n, uint32_t p)`
  Reads a bank, record or library file and migrates it.
- `preset_settings_save` at line 70 through 70: `int preset_settings_save(const uint8_t *rec)`
  Writes a bank or record through the host store.
- `preset_settings_load` at line 71 through 71: `int preset_settings_load(uint8_t *rec)`
  Reads a bank, record or library file and migrates it.

### `engine/runtime/synth_midi.c`

- `midi_get` at line 9 through 9: `int midi_get(uint8_t *st, uint8_t *d1, uint8_t *d2)`
  The host hook that pops one raw MIDI message.
- `synth_midi_feed` at line 12 through 53: `void synth_midi_feed(synth_midi_ctx *ctx, uint8_t st, uint8_t d1, uint8_t d2)`
  Applies one MIDI message, including sustain and all-notes-off.
- `synth_midi_poll` at line 55 through 60: `void synth_midi_poll(synth_midi_ctx *ctx)`
  Drains the host MIDI queue into the handler.

### `engine/runtime/synth_midi.h`

- `note_on` at line 21 through 21: `void (*note_on)(uint32_t note, uint32_t velocity, uint32_t channel)`
  Runs the note on step for the surrounding code.
- `note_off` at line 22 through 22: `void (*note_off)(uint32_t note, uint32_t channel)`
  Runs the note off step for the surrounding code.
- `all_off` at line 23 through 23: `void (*all_off)(void)`
  Runs the all off step for the surrounding code.
- `all_off_ch` at line 24 through 24: `void (*all_off_ch)(uint32_t channel)`
  Runs the all off ch step for the surrounding code.
- `set_param` at line 25 through 25: `int (*set_param)(uint32_t id, int32_t value)`
  Writes the param.
- `set_bend` at line 26 through 26: `void (*set_bend)(uint32_t bend14, uint32_t channel)`
  Writes the bend.

### `engine/runtime/tempo.c`

- `type_p_alpha_dsp_set_tempo_q16_s` at line 4 through 10: `void type_p_alpha_dsp_set_tempo_q16_s(type_p_alpha_state *state, uint32_t bpm_q16)`
  Runs the DSP set tempo q 16 s step for the surrounding code.

### `experiment/gen192/type_p_alpha_dsp.c`

- `note_to_inc` at line 2009 through 2011: `static inline __attribute__((always_inline)) uint32_t note_to_inc(uint32_t note)`
  Returns the note to inc value.
- `type_p_alpha_param_slot` at line 6793 through 6798: `static inline __attribute__((always_inline)) int32_t * type_p_alpha_param_slot(type_p_alpha_state *s, uint32_t id)`
  Returns the param slot value.
- `type_p_alpha_dsp_state_init` at line 6800 through 6813: `P1_DSP_API void type_p_alpha_dsp_state_init(type_p_alpha_state *s)`
  Runs the DSP state init step for the surrounding code.
- `voice_mono_active` at line 8808 through 8819: `static inline __attribute__((always_inline)) uint32_t voice_mono_active( uint32_t p, int32_t priority)`
  Returns the voice mono active value.
- `voice_highest_note` at line 8821 through 8826: `static inline __attribute__((always_inline)) uint32_t voice_highest_note(void)`
  Returns the voice highest note value.
- `voice_highest_velocity` at line 8828 through 8833: `static inline __attribute__((always_inline)) uint32_t voice_highest_velocity(void)`
  Returns the voice highest velocity value.
- `type_p_alpha_note_derived` at line 8835 through 8841: `static inline __attribute__((always_inline)) void type_p_alpha_note_derived(uint32_t v)`
  Returns the note derived value.
- `type_p_alpha_taps_clear` at line 8843 through 8848: `static inline __attribute__((always_inline)) void type_p_alpha_taps_clear( int32_t (*taps)[DSP_TAP_FRAMES])`
  Returns the taps clear value.
- `type_p_alpha_render_pre_block` at line 8851 through 8978: `P1_DSP_API void type_p_alpha_render_pre_block(void)`
  Runs the render pre block step for the surrounding code.
- `type_p_alpha_render_voices_block` at line 8980 through 21503: `P1_DSP_API void type_p_alpha_render_voices_block(int32_t *bus, int32_t *bus_r, int32_t (*taps)[DSP_TAP_FRAMES], uint32_t v0, uint32_t v1, uint32_t b, uint32_t frames)`
  Runs the render voices block step for the surrounding code.
- `type_p_alpha_render_post_block` at line 21505 through 21521: `P1_DSP_API void type_p_alpha_render_post_block(int32_t *out, const int32_t *src_l, const int32_t *src_r, uint32_t b, uint32_t frames)`
  Runs the render post block step for the surrounding code.
- `type_p_alpha_dsp_render_s` at line 21523 through 21531: `P1_DSP_API void type_p_alpha_dsp_render_s(type_p_alpha_state *state, int32_t *out, uint32_t frames)`
  Runs the DSP render s step for the surrounding code.
- `type_p_alpha_dsp_reset_s` at line 21533 through 21543: `P1_DSP_API void type_p_alpha_dsp_reset_s(type_p_alpha_state *state)`
  Runs the DSP reset s step for the surrounding code.
- `type_p_alpha_dsp_note_on_ch_s` at line 21545 through 21671: `P1_DSP_API void type_p_alpha_dsp_note_on_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity, uint32_t channel)`
  Runs the DSP note on ch s step for the surrounding code.
- `type_p_alpha_dsp_note_on_s` at line 21673 through 21676: `P1_DSP_API void type_p_alpha_dsp_note_on_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity)`
  Runs the DSP note on s step for the surrounding code.
- `type_p_alpha_dsp_note_off_ch_s` at line 21678 through 21723: `P1_DSP_API void type_p_alpha_dsp_note_off_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t channel)`
  Runs the DSP note off ch s step for the surrounding code.
- `type_p_alpha_dsp_note_off_s` at line 21725 through 21727: `P1_DSP_API void type_p_alpha_dsp_note_off_s(type_p_alpha_state *state, uint32_t note)`
  Runs the DSP note off s step for the surrounding code.
- `type_p_alpha_dsp_all_notes_off_ch_s` at line 21729 through 21742: `P1_DSP_API void type_p_alpha_dsp_all_notes_off_ch_s(type_p_alpha_state *state, uint32_t channel)`
  Runs the DSP all notes off ch s step for the surrounding code.
- `type_p_alpha_dsp_all_notes_off_s` at line 21744 through 21746: `P1_DSP_API void type_p_alpha_dsp_all_notes_off_s(type_p_alpha_state *state)`
  Runs the DSP all notes off s step for the surrounding code.
- `type_p_alpha_dsp_set_bend_ch_q16_s` at line 21748 through 21762: `P1_DSP_API void type_p_alpha_dsp_set_bend_ch_q16_s(type_p_alpha_state *state, uint32_t bend, uint32_t channel)`
  Runs the DSP set bend ch q 16 s step for the surrounding code.
- `type_p_alpha_dsp_set_bend_q16_s` at line 21764 through 21766: `P1_DSP_API void type_p_alpha_dsp_set_bend_q16_s(type_p_alpha_state *state, uint32_t bend)`
  Runs the DSP set bend q 16 s step for the surrounding code.
- `type_p_alpha_dsp_lit_s` at line 21768 through 21775: `P1_DSP_API uint32_t type_p_alpha_dsp_lit_s(type_p_alpha_state *state, uint32_t base)`
  Returns the DSP lit s value.
- `type_p_alpha_dsp_quiet_s` at line 21777 through 21781: `P1_DSP_API int type_p_alpha_dsp_quiet_s(type_p_alpha_state *state)`
  Returns the DSP quiet s value.
- `type_p_alpha_dsp_set_param_s` at line 21783 through 21789: `P1_DSP_API int type_p_alpha_dsp_set_param_s(type_p_alpha_state *state, uint32_t id, int32_t value)`
  Returns the DSP set param s value.
- `type_p_alpha_dsp_get_param_s` at line 21791 through 21793: `P1_DSP_API int32_t type_p_alpha_dsp_get_param_s(type_p_alpha_state *state, uint32_t id)`
  Returns the DSP get param s value.
- `type_p_alpha_dsp_param_count` at line 21795 through 21795: `P1_DSP_API uint32_t type_p_alpha_dsp_param_count(void)`
  Returns the DSP param count value.
- `type_p_alpha_dsp_tap_s` at line 21797 through 21800: `P1_DSP_API const int32_t *type_p_alpha_dsp_tap_s(type_p_alpha_state *state, uint32_t ch)`
  Returns the DSP tap s value.

### `experiment/gen96/type_p_alpha_dsp.c`

- `note_to_inc` at line 2009 through 2011: `static inline __attribute__((always_inline)) uint32_t note_to_inc(uint32_t note)`
  Returns the note to inc value.
- `type_p_alpha_param_slot` at line 6793 through 6798: `static inline __attribute__((always_inline)) int32_t * type_p_alpha_param_slot(type_p_alpha_state *s, uint32_t id)`
  Returns the param slot value.
- `type_p_alpha_dsp_state_init` at line 6800 through 6813: `P1_DSP_API void type_p_alpha_dsp_state_init(type_p_alpha_state *s)`
  Runs the DSP state init step for the surrounding code.
- `voice_mono_active` at line 8808 through 8819: `static inline __attribute__((always_inline)) uint32_t voice_mono_active( uint32_t p, int32_t priority)`
  Returns the voice mono active value.
- `voice_highest_note` at line 8821 through 8826: `static inline __attribute__((always_inline)) uint32_t voice_highest_note(void)`
  Returns the voice highest note value.
- `voice_highest_velocity` at line 8828 through 8833: `static inline __attribute__((always_inline)) uint32_t voice_highest_velocity(void)`
  Returns the voice highest velocity value.
- `type_p_alpha_note_derived` at line 8835 through 8841: `static inline __attribute__((always_inline)) void type_p_alpha_note_derived(uint32_t v)`
  Returns the note derived value.
- `type_p_alpha_taps_clear` at line 8843 through 8848: `static inline __attribute__((always_inline)) void type_p_alpha_taps_clear( int32_t (*taps)[DSP_TAP_FRAMES])`
  Returns the taps clear value.
- `type_p_alpha_render_pre_block` at line 8851 through 8978: `P1_DSP_API void type_p_alpha_render_pre_block(void)`
  Runs the render pre block step for the surrounding code.
- `type_p_alpha_render_voices_block` at line 8980 through 21503: `P1_DSP_API void type_p_alpha_render_voices_block(int32_t *bus, int32_t *bus_r, int32_t (*taps)[DSP_TAP_FRAMES], uint32_t v0, uint32_t v1, uint32_t b, uint32_t frames)`
  Runs the render voices block step for the surrounding code.
- `type_p_alpha_render_post_block` at line 21505 through 21521: `P1_DSP_API void type_p_alpha_render_post_block(int32_t *out, const int32_t *src_l, const int32_t *src_r, uint32_t b, uint32_t frames)`
  Runs the render post block step for the surrounding code.
- `type_p_alpha_dsp_render_s` at line 21523 through 21531: `P1_DSP_API void type_p_alpha_dsp_render_s(type_p_alpha_state *state, int32_t *out, uint32_t frames)`
  Runs the DSP render s step for the surrounding code.
- `type_p_alpha_dsp_reset_s` at line 21533 through 21543: `P1_DSP_API void type_p_alpha_dsp_reset_s(type_p_alpha_state *state)`
  Runs the DSP reset s step for the surrounding code.
- `type_p_alpha_dsp_note_on_ch_s` at line 21545 through 21671: `P1_DSP_API void type_p_alpha_dsp_note_on_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity, uint32_t channel)`
  Runs the DSP note on ch s step for the surrounding code.
- `type_p_alpha_dsp_note_on_s` at line 21673 through 21676: `P1_DSP_API void type_p_alpha_dsp_note_on_s(type_p_alpha_state *state, uint32_t note, uint32_t velocity)`
  Runs the DSP note on s step for the surrounding code.
- `type_p_alpha_dsp_note_off_ch_s` at line 21678 through 21723: `P1_DSP_API void type_p_alpha_dsp_note_off_ch_s(type_p_alpha_state *state, uint32_t note, uint32_t channel)`
  Runs the DSP note off ch s step for the surrounding code.
- `type_p_alpha_dsp_note_off_s` at line 21725 through 21727: `P1_DSP_API void type_p_alpha_dsp_note_off_s(type_p_alpha_state *state, uint32_t note)`
  Runs the DSP note off s step for the surrounding code.
- `type_p_alpha_dsp_all_notes_off_ch_s` at line 21729 through 21742: `P1_DSP_API void type_p_alpha_dsp_all_notes_off_ch_s(type_p_alpha_state *state, uint32_t channel)`
  Runs the DSP all notes off ch s step for the surrounding code.
- `type_p_alpha_dsp_all_notes_off_s` at line 21744 through 21746: `P1_DSP_API void type_p_alpha_dsp_all_notes_off_s(type_p_alpha_state *state)`
  Runs the DSP all notes off s step for the surrounding code.
- `type_p_alpha_dsp_set_bend_ch_q16_s` at line 21748 through 21762: `P1_DSP_API void type_p_alpha_dsp_set_bend_ch_q16_s(type_p_alpha_state *state, uint32_t bend, uint32_t channel)`
  Runs the DSP set bend ch q 16 s step for the surrounding code.
- `type_p_alpha_dsp_set_bend_q16_s` at line 21764 through 21766: `P1_DSP_API void type_p_alpha_dsp_set_bend_q16_s(type_p_alpha_state *state, uint32_t bend)`
  Runs the DSP set bend q 16 s step for the surrounding code.
- `type_p_alpha_dsp_lit_s` at line 21768 through 21775: `P1_DSP_API uint32_t type_p_alpha_dsp_lit_s(type_p_alpha_state *state, uint32_t base)`
  Returns the DSP lit s value.
- `type_p_alpha_dsp_quiet_s` at line 21777 through 21781: `P1_DSP_API int type_p_alpha_dsp_quiet_s(type_p_alpha_state *state)`
  Returns the DSP quiet s value.
- `type_p_alpha_dsp_set_param_s` at line 21783 through 21789: `P1_DSP_API int type_p_alpha_dsp_set_param_s(type_p_alpha_state *state, uint32_t id, int32_t value)`
  Returns the DSP set param s value.
- `type_p_alpha_dsp_get_param_s` at line 21791 through 21793: `P1_DSP_API int32_t type_p_alpha_dsp_get_param_s(type_p_alpha_state *state, uint32_t id)`
  Returns the DSP get param s value.
- `type_p_alpha_dsp_param_count` at line 21795 through 21795: `P1_DSP_API uint32_t type_p_alpha_dsp_param_count(void)`
  Returns the DSP param count value.
- `type_p_alpha_dsp_tap_s` at line 21797 through 21800: `P1_DSP_API const int32_t *type_p_alpha_dsp_tap_s(type_p_alpha_state *state, uint32_t ch)`
  Returns the DSP tap s value.

### `experiment/generated/MacroTargets.h`

- `isEnvRateMember` at line 927 through 931: `inline bool isEnvRateMember(int32_t id)`
  Tests whether the the env rate member.
- `isLfoRateMember` at line 937 through 941: `inline bool isLfoRateMember(int32_t id)`
  Tests whether the the LFO rate member.
- `isLfoDepthMember` at line 947 through 951: `inline bool isLfoDepthMember(int32_t id)`
  Tests whether the the LFO depth member.

### `experiment/hires_bench.cpp`

- `hz_to_pos` at line 87 through 91: `int hz_to_pos(int hz)`
  Returns the Hz to pos value.
- `param_id` at line 93 through 100: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set` at line 102 through 112: `void set(type_p_alpha_state* state, const char* name, int32_t value)`
  Runs the set step for the surrounding code.
- `set_fm_patch` at line 114 through 185: `[[maybe_unused]] void set_fm_patch(type_p_alpha_state* state)`
  Algorithm 8 is (O1 -> O2), (O1 -> O3), (O1 -> O4) with O2/O3/O4 as carriers.
- `set_sync_patch` at line 187 through 248: `[[maybe_unused]] void set_sync_patch(type_p_alpha_state* state, int fixed_hz, bool sweep)`
  One sine operator, hard-synced at 1x to the held note.
- `set_patch` at line 250 through 259: `void set_patch(type_p_alpha_state* state)`
  Writes the patch.
- `bessel_i0` at line 261 through 273: `double bessel_i0(double x)`
  Returns the bessel i 0 value.
- `make_lowpass` at line 278 through 302: `std::vector<double> make_lowpass(int rate, int taps)`
  Kaiser-windowed sinc, 20 kHz cutoff at the core rate. The stopband is about 100 dB, so a 30 kHz partial that the 48 kHz core folds to 18 kHz is removed before decimation in the higher-rate variants.
- `decimate` at line 304 through 331: `[[maybe_unused]] std::vector<double> decimate(const std::vector<double>& input, int rate, int ratio, double* filterSeconds)`
  Returns the decimate value.
- `goertzel` at line 333 through 356: `double goertzel(const std::vector<double>& x, std::size_t start, std::size_t count, double hz, double fs)`
  Returns the goertzel value.
- `rms` at line 358 through 364: `double rms(const std::vector<double>& x, std::size_t start, std::size_t count)`
  Returns the RMS value.
- `fft` at line 367 through 404: `[[maybe_unused]] void fft(std::vector<double>& re, std::vector<double>& im)`
  In-place radix-2 Cooley-Tukey FFT. `n` is a power of two.
- `harmonic_alias` at line 418 through 452: `[[maybe_unused]] AliasReport harmonic_alias(const std::vector<double>& x, std::size_t start, std::size_t n, double f0, double fs, double guard_hz)`
  Split the spectrum into "near a harmonic of `f0`" and "everything else". The held hard-sync signal is periodic at the note, so the wanted energy sits on n*f0. Folded partials land between the harmonics, so the off-harmonic power is the alias floor. The formant sweep is a slow amplitude modulation, so it stays inside the guard band.
- `main` at line 456 through 628: `int main()`
  Runs the test or tool entry point.

### `manual/build.py`

- `strip_toc` at line 49 through 56: `def strip_toc(toc: str)`
  Drop Python-Markdown's outer TOC div, because the template owns the nav.
- `find_browser` at line 59 through 60: `def find_browser()`
  Finds the browser.
- `main` at line 63 through 141: `def main()`
  Runs the test or tool entry point.

### `manual/figures.py`

- `write` at line 37 through 45: `def write(out: Path)`
  Write the figures under `out/figures`.

### `plugin/engine/Engine.cpp`

- `Engine` at line 35 through 38: `Engine::Engine() : state_(std::make_unique<P1_STATE>())`
  Returns the engine value.
- `~Engine` at line 40 through 40: `Engine::~Engine() = default`
  Destroys the object.
- `reset` at line 42 through 45: `void Engine::reset()`
  Clears the resampler ring and counters.
- `resetPhaseMaps` at line 47 through 61: `void Engine::resetPhaseMaps()`
  Clears the phase-map, LFO and envelope pools.
- `setParam` at line 63 through 66: `int Engine::setParam(uint32_t id, int32_t value)`
  Writes the param.
- `getParam` at line 68 through 71: `int32_t Engine::getParam(uint32_t id)`
  Reads the param.
- `noteOn` at line 73 through 76: `void Engine::noteOn(uint32_t note, uint32_t velocity, uint32_t channel)`
  Returns the note on value.
- `noteOff` at line 78 through 81: `void Engine::noteOff(uint32_t note, uint32_t channel)`
  Returns the note off value.
- `allNotesOff` at line 83 through 86: `void Engine::allNotesOff(uint32_t channel)`
  Releases the notes on one channel, or every channel for the panic.
- `setTempo` at line 88 through 95: `void Engine::setTempo(double bpm)`
  The effective tempo for every synced LFO and phase clock. The wrapper resolves host, MIDI-clock and manual sources and writes the result here.
- `setBend` at line 97 through 100: `void Engine::setBend(uint32_t bend14, uint32_t channel)`
  Writes the bend.
- `render` at line 102 through 105: `void Engine::render(int32_t* out, uint32_t frames)`
  Returns the render value.
- `lit` at line 107 through 110: `uint32_t Engine::lit(uint32_t base)`
  Returns the lit value.
- `quiet` at line 112 through 115: `bool Engine::quiet()`
  Tests the quiet condition.
- `tap` at line 117 through 120: `const int32_t* Engine::tap(uint32_t channel)`
  Returns the tap value.
- `phaseMapSnapshot` at line 122 through 222: `bool Engine::phaseMapSnapshot(int op, int part, PhaseMapSnapshot& out) const`
  Tests the phase map snapshot condition.
- `specMorph` at line 224 through 256: `int Engine::specMorph(int op, int part) const`
  Reads the live spectral morph for the editor.
- `state` at line 258 through 261: `P1_STATE* Engine::state()`
  Returns the APVTS.

### `plugin/engine/Engine.hpp`

- `Engine` at line 38 through 38: `Engine(const Engine&) = delete`
  Constructs the object.
- `operator=` at line 39 through 39: `Engine& operator=(const Engine&) = delete`
  Returns the operator value.
- `reset` at line 41 through 41: `void reset()`
  Clears the resampler ring and counters.
- `setParam` at line 42 through 42: `int setParam(uint32_t id, int32_t value)`
  Writes the param.
- `getParam` at line 43 through 43: `int32_t getParam(uint32_t id)`
  Reads the param.
- `noteOn` at line 44 through 44: `void noteOn(uint32_t note, uint32_t velocity, uint32_t channel = 0xFFFFFFFFu)`
  Runs the note on step for the surrounding code.
- `noteOff` at line 45 through 45: `void noteOff(uint32_t note, uint32_t channel = 0xFFFFFFFFu)`
  Runs the note off step for the surrounding code.
- `allNotesOff` at line 47 through 47: `void allNotesOff(uint32_t channel = 0xFFFFFFFFu)`
  Releases the notes on one channel, or every channel for the panic.
- `setBend` at line 48 through 48: `void setBend(uint32_t bend14, uint32_t channel = 0xFFFFFFFFu)`
  Writes the bend.
- `setTempo` at line 51 through 51: `void setTempo(double bpm)`
  The effective tempo for every synced LFO and phase clock. The wrapper resolves host, MIDI-clock and manual sources and writes the result here.
- `render` at line 52 through 52: `void render(int32_t* out, uint32_t frames)`
  Runs the render step for the surrounding code.
- `lit` at line 53 through 53: `uint32_t lit(uint32_t base)`
  Returns the lit value.
- `quiet` at line 54 through 54: `bool quiet()`
  Tests the quiet condition.
- `tap` at line 55 through 55: `const int32_t* tap(uint32_t channel)`
  Returns the tap value.
- `specMorph` at line 58 through 58: `int specMorph(int op, int part) const`
  The last morph the oscillator read for an operator and part, 0 to 99, or -1 when the operator has not read the bank since the state reset.
- `phaseMapSnapshot` at line 59 through 59: `bool phaseMapSnapshot(int op, int part, PhaseMapSnapshot& out) const`
  Tests the phase map snapshot condition.
- `resetPhaseMaps` at line 62 through 62: `void resetPhaseMaps()`
  Clear the per-part phase map, LFO and envelope pools so a patch load, or switching the map off, starts from the current controls.
- `state` at line 64 through 64: `P1_STATE* state()`
  Returns the generated state pointer.

### `plugin/engine/MidiBridge.cpp`

- `p1_bridge_note_on` at line 11 through 15: `void p1_bridge_note_on(uint32_t note, uint32_t velocity, uint32_t channel)`
  Runs the bridge note on step for the surrounding code.
- `p1_bridge_note_off` at line 17 through 21: `void p1_bridge_note_off(uint32_t note, uint32_t channel)`
  Runs the bridge note off step for the surrounding code.
- `p1_bridge_all_off` at line 23 through 27: `void p1_bridge_all_off()`
  Runs the bridge all off step for the surrounding code.
- `p1_bridge_all_off_ch` at line 29 through 33: `void p1_bridge_all_off_ch(uint32_t channel)`
  Runs the bridge all off ch step for the surrounding code.
- `p1_bridge_set_param` at line 35 through 38: `int p1_bridge_set_param(uint32_t id, int32_t value)`
  Returns the bridge set param value.
- `p1_bridge_set_bend` at line 40 through 44: `void p1_bridge_set_bend(uint32_t bend, uint32_t channel)`
  Runs the bridge set bend step for the surrounding code.
- `MidiBridge` at line 48 through 59: `MidiBridge::MidiBridge(Engine& engine) : engine_(engine)`
  Returns the MIDI bridge value.
- `feed` at line 61 through 66: `void MidiBridge::feed(uint8_t status, uint8_t data1, uint8_t data2)`
  Returns the feed value.
- `reset` at line 68 through 75: `void MidiBridge::reset()`
  Clears the resampler ring and counters.

### `plugin/engine/MidiBridge.hpp`

- `feed` at line 18 through 18: `void feed(uint8_t status, uint8_t data1, uint8_t data2)`
  Runs the feed step for the surrounding code.
- `reset` at line 19 through 19: `void reset()`
  Clears the resampler ring and counters.

### `plugin/engine/RateBridge.cpp`

- `besselI0` at line 14 through 26: `double besselI0(double x)`
  Returns the bessel i 0 value.
- `prepare` at line 30 through 82: `void RateBridge::prepare(double hostRate, int maxBlock)`
  Builds the resampler kernel and ring for the host rate.
- `reset` at line 84 through 90: `void RateBridge::reset()`
  Clears the resampler ring and counters.
- `pushCore` at line 92 through 109: `void RateBridge::pushCore(const int32_t* interleaved, int frames)`
  Writes interleaved core frames into the ring.
- `pull` at line 111 through 167: `void RateBridge::pull(float* left, float* right, int frames)`
  Reads host frames through the polyphase kernel.
- `renderChunk` at line 169 through 178: `void RateBridge::renderChunk(Engine& engine, int frames, CoreTapCallback onCore, void* context)`
  Renders the chunk.
- `process` at line 180 through 190: `void RateBridge::process(Engine& engine, float* left, float* right, int frames, CoreTapCallback onCore, void* context)`
  Renders core chunks and pulls the host-rate output.
- `latencySamples` at line 192 through 196: `int RateBridge::latencySamples() const`
  Returns the bridge group delay in host samples.
- `hasCore` at line 198 through 205: `bool RateBridge::hasCore(int hostFrames) const`
  Reports whether a host block will render at least one core chunk.

### `plugin/engine/RateBridge.hpp`

- `prepare` at line 19 through 19: `void prepare(double hostRate, int maxBlock)`
  Builds the resampler kernel and ring for the host rate.
- `reset` at line 20 through 20: `void reset()`
  Clears the resampler ring and counters.
- `process` at line 24 through 25: `void process(Engine& engine, float* left, float* right, int frames, CoreTapCallback onCore = nullptr, void* context = nullptr)`
  The engine path: render core chunks, then pull host frames. The callback runs after each core chunk, before the tap state is overwritten.
- `pushCore` at line 29 through 29: `void pushCore(const int32_t* interleaved, int frames)`
  Test and offline path that pushes interleaved int32 core frames and pulls host frames. The ring keeps the history the 128-tap kernel needs.
- `pull` at line 32 through 32: `void pull(float* left, float* right, int frames)`
  Reads host frames through the kernel. A null `right` folds the pair to mono in `left`.
- `latencySamples` at line 34 through 34: `int latencySamples() const`
  Returns the bridge group delay in host samples.
- `ratio` at line 35 through 35: `double ratio() const`
  Returns the ratio value.
- `hasCore` at line 39 through 39: `bool hasCore(int hostFrames) const`
  True when a `process` call of `hostFrames` will render at least one core chunk, so the caller can feed the first chunk's events before it runs.
- `renderChunk` at line 45 through 46: `void renderChunk(Engine& engine, int frames, CoreTapCallback onCore, void* context)`
  Renders the chunk.

### `plugin/juce/ChunkNoteSet.h`

- `reset` at line 17 through 17: `void reset()`
  Clears the resampler ring and counters.
- `noteOn` at line 19 through 24: `void noteOn(int channel, int note)`
  Runs the note on step for the surrounding code.
- `held` at line 26 through 31: `bool held(int channel, int note) const`
  Tests the held condition.

### `plugin/juce/MacroLaw.h`

- `macroRowIncludes` at line 13 through 34: `inline bool macroRowIncludes(int row, int index, int algorithm)`
  Whether a target row names one parameter. A carrier or modulator group only names its own role for the current algorithm, and a row that names no member returns false. The index is the manifest index, which is the member id.
- `macroEffective` at line 40 through 45: `inline double macroEffective(int knob, int sourceValue, int range)`
  The macro source law. The knob, or the host automation on the same parameter, is the centre. The selected source is 0 to 127 and the range is in macro points, so a source at rest leaves the macro at the knob and a rising source adds up to its range. The result is clamped to the macro's own -100 to 100.
- `macroOffset` at line 51 through 54: `inline double macroOffset(double macro, int range)`
  The macro destination law. The offset is a fraction of the destination's span, so a macro at 100 with a range of 100 moves the whole span and half of each moves half. The destination is clamped in the normalised domain, which keeps a log parameter's offset musical instead of raw.
- `macroTargetNormalised` at line 56 through 59: `inline double macroTargetNormalised(double base, double offset)`
  Returns the macro target normalised value.

### `plugin/juce/Pages.cpp`

- `ModeButton` at line 17 through 20: `explicit ModeButton(const juce::String& label) : juce::Button(label)`
  Constructs the object.
- `setActive` at line 22 through 28: `void setActive(bool active)`
  Sets the active flag.
- `paintButton` at line 30 through 44: `void paintButton(juce::Graphics& g, bool highlighted, bool) override`
  Draws the button in its normal, highlighted and down states.
- `PartCard` at line 52 through 87: `PartCard(PluginEditor& editor, int part, bool active) : editor_(editor), part_(part), active_(active), header_(true, true, [this] { editor_.showRenameDialog(true, part_); }, [this] { editor_.copyPart(part_); }, [this] { editor_.pastePart(part_); }, [this] { return getParam(editor_, params::level(part_)) <= 0.0; }, [this](bool muted) { editor_.togglePartMute(part_, muted); })`
  Constructs the object.
- `resized` at line 89 through 108: `void resized() override`
  Lays out the child components.
- `paint` at line 110 through 123: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 125 through 134: `void tick()`
  Refreshes the live display state.
- `VoiceMode` at line 151 through 178: `explicit VoiceMode(PluginEditor& editor, int part) : editor_(editor), part_(part)`
  Constructs the object.
- `resized` at line 180 through 193: `void resized() override`
  Lays out the child components.
- `paint` at line 195 through 202: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 204 through 223: `void tick()`
  Refreshes the live display state.
- `PatchPage` at line 237 through 247: `explicit PatchPage(PluginEditor& editor)`
  Constructs the object.
- `resized` at line 249 through 262: `void resized() override`
  Lays out the child components.
- `tick` at line 264 through 270: `void tick() override`
  Refreshes the live display state.
- `makePatchPage` at line 279 through 282: `std::unique_ptr<PageBase> makePatchPage(PluginEditor& editor)`
  Creates the patch page.

### `plugin/juce/Pages.h`

- `setParam` at line 12 through 17: `inline void setParam(PluginEditor& editor, const juce::String& id, double value)`
  Writes the param.
- `getParam` at line 19 through 24: `inline double getParam(PluginEditor& editor, const juce::String& id)`
  Reads the param.
- `envelopeModes` at line 29 through 39: `inline juce::StringArray envelopeModes(bool amp)`
  The eight envelope modes. The amp card names its decay pair d1/d2; the modulation, phase and frequency cards name their levels l1/l2/l3. The through-release variants finish the current loop stage before fading.
- `ensureSpectrumMode` at line 44 through 53: `inline void ensureSpectrumMode(PluginEditor& editor, int op, int part, const juce::String& valueID)`
  A depth edit or an envelope switch that ends away from zero puts the operator in spectrum mode, so the envelope or LFO the player just set has something to move.
- `InlineMuteSwitch` at line 57 through 62: `InlineMuteSwitch(std::function<bool()> getMuted, std::function<void(bool)> setMuted) : getMuted_(std::move(getMuted)), setMuted_(std::move(setMuted))`
  Constructs the object.
- `paint` at line 64 through 82: `void paint(juce::Graphics& g) override`
  Draws the component.
- `mouseUp` at line 84 through 89: `void mouseUp(const juce::MouseEvent&) override`
  Handles a mouse interaction.
- `CardHeader` at line 98 through 116: `CardHeader(bool partLayout, bool withRename, std::function<void()> onRename, std::function<void()> onCopy, std::function<void()> onPaste, std::function<bool()> getMuted, std::function<void(bool)> setMuted, bool wideHeader = false) : partLayout_(partLayout), withRename_(withRename), wideHeader_(wideHeader)`
  Constructs the object.
- `resized` at line 118 through 140: `void resized() override`
  Lays out the child components.
- `tick` at line 142 through 142: `void tick()`
  Refreshes the live display state.
- `OscillatorCard` at line 156 through 200: `OscillatorCard(PluginEditor& editor, int op, int part, bool withMorph = false) : P1Card("oscillator", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::oscillator); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::oscillator); }), editor_(editor), op_(op), part_(part), fixed_(editor.state(), params::opFixed(op, part), "fixed"), ratio_(editor.state(), params::opRatio(op, part), "ratio", 28.0f), fixedHz_(editor.state(), params::opFixedHz(op, part), "freq", 28.0f), detune_(editor.state(), params::opDetune(op, part), "detune", 28.0f), level_(editor.state(), params::opLevel(op, part), "level", 28.0f), feedback_(editor.state(), params::opFeedback(op, part), "feedback", 28.0f), wave_(editor.state(), params::opWaveform(op, part), params::waveNames())`
  Constructs the object.
- `tick` at line 202 through 207: `void tick()`
  Refreshes the live display state.
- `resized` at line 209 through 229: `void resized() override`
  Lays out the child components.
- `updateFixedMode` at line 232 through 239: `void updateFixedMode()`
  Updates the fixed mode.
- `isCarrierOperator` at line 255 through 260: `inline bool isCarrierOperator(int algorithm, int op)`
  Tests whether the the carrier operator.
- `OperatorTop` at line 266 through 287: `OperatorTop(PluginEditor& editor, int op, int part, int oscHeight = 136) : editor_(editor), op_(op), part_(part), oscHeight_(oscHeight), header_(false, false, {}, [this, op, &editor] { editor.copyOperator(op); }, [this, op, &editor] { editor.pasteOperator(op); }, [this] { return getParam(editor_, params::opMute(op_, part_)) > 0.5; }, [this](bool muted) { setParam(editor_, params::opMute(op_, part_), muted ? 1 : 0); }), osc_(editor, op, part)`
  Constructs the object.
- `preferredHeight` at line 289 through 289: `static int preferredHeight()`
  Returns the preferred height value.
- `height` at line 290 through 290: `int height() const`
  Returns the height value.
- `resized` at line 292 through 303: `void resized() override`
  Lays out the child components.
- `paint` at line 305 through 316: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 318 through 329: `void tick()`
  Refreshes the live display state.
- `OscillatorStrip` at line 345 through 377: `OscillatorStrip(PluginEditor& editor, int op, int part) : editor_(editor), op_(op), part_(part), ratio_(editor.state(), params::opRatio(op, part), "ratio", 22.0f, 9.0f), fixedHz_(editor.state(), params::opFixedHz(op, part), "freq", 22.0f, 9.0f), detune_(editor.state(), params::opDetune(op, part), "detune", 22.0f, 9.0f), level_(editor.state(), params::opLevel(op, part), "level", 22.0f, 9.0f), feedback_(editor.state(), params::opFeedback(op, part), "feedback", 22.0f, 9.0f), fixed_(editor.state(), params::opFixed(op, part), "fixed", false), wave_(editor.state(), params::opWaveform(op, part), params::waveNames())`
  Constructs the object.
- `tick` at line 379 through 384: `void tick()`
  Refreshes the live display state.
- `resized` at line 386 through 403: `void resized() override`
  Lays out the child components.
- `paint` at line 405 through 408: `void paint(juce::Graphics& g) override`
  Draws the component.
- `updateFixedMode` at line 411 through 418: `void updateFixedMode()`
  Updates the fixed mode.
- `OscillatorMiniCard` at line 437 through 450: `OscillatorMiniCard(PluginEditor& editor, int op, int part) : P1Card("oscillator", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::oscillator); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::oscillator); }), strip_(editor, op, part)`
  Constructs the object.
- `tick` at line 452 through 452: `void tick()`
  Refreshes the live display state.
- `resized` at line 454 through 458: `void resized() override`
  Lays out the child components.
- `AmplitudeEnvelopeCard` at line 465 through 504: `AmplitudeEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("amp env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::amplitudeEnvelope); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::amplitudeEnvelope); }), envView_(editor.state(), {params::opEnv(op, "warm", part), params::opEnv(op, "surge", part), params::opEnv(op, "d1r", part), params::opEnv(op, "d2r", part), params::opEnv(op, "rel", part)}, {params::opEnv(op, "d1l", part), params::opEnv(op, "d2l", part)}, colour(tokens::purple), 0.0, 99.0, false, EnvelopeShape::operatorAmp, params::opEnv(op, "mode", part)), mode_(editor.state(), params::opEnv(op, "mode", part), envelopeModes(true))`
  Constructs the object.
- `resized` at line 506 through 527: `void resized() override`
  Lays out the child components.
- `tick` at line 529 through 529: `void tick()`
  Refreshes the live display state.
- `FeedbackEnvelopeCard` at line 539 through 590: `FeedbackEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("fb env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::feedbackEnvelope); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::feedbackEnvelope); }), envView_(editor.state(), {params::opFeedbackRate(op, 0, part), params::opFeedbackRate(op, 1, part), params::opFeedbackRate(op, 2, part), params::opFeedbackRelRate(op, part)}, {params::opFeedbackLevel(op, 0, part), params::opFeedbackLevel(op, 1, part), params::opFeedbackLevel(op, 2, part), params::opFeedbackRelLevel(op, part)}, colour(tokens::purple), -32768.0, 32767.0, true, EnvelopeShape::bipolar, params::opFeedbackMode(op, part)), on_(editor.state(), params::opFeedbackOn(op, part), "on"), mode_(editor.state(), params::opFeedbackMode(op, part), envelopeModes(false))`
  Constructs the object.
- `resized` at line 592 through 612: `void resized() override`
  Lays out the child components.
- `tick` at line 614 through 614: `void tick()`
  Refreshes the live display state.
- `LfoCard` at line 626 through 673: `LfoCard(PluginEditor& editor, juce::String title, juce::String rateID, juce::String onID, juce::String syncID, juce::String divisionID, juce::String depthID, juce::String waveID, juce::String modeID, juce::String rateFadeID, juce::String depthFadeID, int op, int part, PluginEditor::OperatorSection section, std::function<void()> onDepthEdit = {}, bool compact = false, juce::String modeLabel = "bipolar", float knobSize = 0.0f) : P1Card(std::move(title), [&ed = editor, op, part, section] { ed.copyOperatorSection(op, part, section); }, [&ed = editor, op, part, section] { ed.pasteOperatorSection(op, part, section); }), rate_(editor.state(), rateID, "rate", knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)), division_(editor.state(), std::move(divisionID), "division", knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)), depth_(editor.state(), depthID, "depth", knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)), rateFade_(editor.state(), rateFadeID, "rate fade", knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)), depthFade_(editor.state(), depthFadeID, "depth fade", knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)), wave_(editor.state(), std::move(waveID), params::lfoWaveNames()), mode_(editor.state(), std::move(modeID), std::move(modeLabel)), sync_(editor.state(), std::move(syncID), "sync"), on_(editor.state(), std::move(onID), "on")`
  Constructs the object.
- `setAbsoluteReadout` at line 678 through 684: `void setAbsoluteReadout(std::function<juce::String()> readout)`
  The frequency LFO exposes the absolute ratio or fixed Hz at the depth extreme. The label sits under the depth knob, so that card is taller than the other LFO cards.
- `tick` at line 686 through 693: `void tick()`
  Refreshes the live display state.
- `resized` at line 695 through 729: `void resized() override`
  Lays out the child components.
- `makePatchPage` at line 747 through 747: `std::unique_ptr<PageBase> makePatchPage(PluginEditor& editor)`
  Creates the patch page.
- `makeMacrosPage` at line 748 through 748: `std::unique_ptr<PageBase> makeMacrosPage(PluginEditor& editor)`
  Creates the macros page.
- `makeOperatorsPage` at line 749 through 749: `std::unique_ptr<PageBase> makeOperatorsPage(PluginEditor& editor)`
  Creates the operators page.
- `makeFxModPage` at line 750 through 750: `std::unique_ptr<PageBase> makeFxModPage(PluginEditor& editor)`
  Creates the FX mod page.
- `makeOperatorLfosPage` at line 751 through 751: `std::unique_ptr<PageBase> makeOperatorLfosPage(PluginEditor& editor)`
  Creates the operator LFOs page.
- `makePhaseMapPage` at line 752 through 752: `std::unique_ptr<PageBase> makePhaseMapPage(PluginEditor& editor)`
  Creates the phase map page.
- `makePhaseEnvelopePage` at line 753 through 753: `std::unique_ptr<PageBase> makePhaseEnvelopePage(PluginEditor& editor)`
  Creates the phase envelope page.
- `makePhaseLfoPage` at line 754 through 754: `std::unique_ptr<PageBase> makePhaseLfoPage(PluginEditor& editor)`
  Creates the phase LFO page.
- `makeSyncPage` at line 755 through 755: `std::unique_ptr<PageBase> makeSyncPage(PluginEditor& editor)`
  Creates the sync page.
- `makeOperatorSpectraPage` at line 756 through 756: `std::unique_ptr<PageBase> makeOperatorSpectraPage(PluginEditor& editor, bool a)`
  Creates the operator spectra page.
- `makeOperatorSpectraModPage` at line 757 through 757: `std::unique_ptr<PageBase> makeOperatorSpectraModPage(PluginEditor& editor)`
  Creates the operator spectra mod page.

### `plugin/juce/PagesFxMod.cpp`

- `FilterCard` at line 14 through 32: `FilterCard(PluginEditor& editor, juce::String title, juce::String cutoffID, juce::String resID, juce::String typeID, juce::String onID, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card(std::move(title)), cutoff_(editor.state(), std::move(cutoffID), "cutoff", 42.0f), res_(editor.state(), std::move(resID), "res", 42.0f), type_(editor.state(), std::move(typeID), {"lpf", "bpf", "hpf"}), on_(editor.state(), std::move(onID), "on"), to_(std::move(toLabel), true)`
  Constructs the object.
- `resized` at line 34 through 45: `void resized() override`
  Lays out the child components.
- `paint` at line 47 through 53: `void paint(juce::Graphics& g) override`
  Draws the component.
- `FilterEnvelopeCard` at line 65 through 109: `FilterEnvelopeCard(PluginEditor& editor, int part, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("filter envelope"), part_(part), envView_(editor.state(), {params::filterRate(0, part), params::filterRate(1, part), params::filterRate(2, part), params::filterEnvRelRate(part)}, {params::filterLevel(0, part), params::filterLevel(1, part), params::filterLevel(2, part), params::filterEnvRelLevel(part)}, colour(tokens::green), 0.0, 99.0, false, EnvelopeShape::bipolar, params::filterEnvMode(part), params::filterCutoff(part), 99.0 / 55296.0), on_(editor.state(), params::filterEnvOn(part), "on"), mode_(editor.state(), params::filterEnvMode(part), envelopeModes(false)), to_(std::move(toLabel), true)`
  Constructs the object.
- `resized` at line 111 through 130: `void resized() override`
  Lays out the child components.
- `tick` at line 132 through 132: `void tick()`
  Refreshes the live display state.
- `PitchLfoCard` at line 146 through 179: `explicit PitchLfoCard(PluginEditor& editor, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("pitch lfo"), part_(editor.activePart()), waveView_(editor.state(), params::pitchWave(part_), colour(tokens::green)), rate_(editor.state(), params::pitchRate(part_), "rate", 36.0f), division_(editor.state(), params::pitchDivision(part_), "division", 36.0f), depth_(editor.state(), params::pitchDepth(part_), "depth", 36.0f), rateFade_(editor.state(), params::pitchRateFade(part_), "rate fade", 36.0f), depthFade_(editor.state(), params::pitchDepthFade(part_), "depth fade", 36.0f), wave_(editor.state(), params::pitchWave(part_), params::lfoWaveNames()), mode_(editor.state(), params::pitchMode(part_), "bipolar"), sync_(editor.state(), params::pitchSync(part_), "sync"), on_(editor.state(), params::pitchOn(part_), "on"), to_(std::move(toLabel), true)`
  Constructs the object.
- `resized` at line 181 through 203: `void resized() override`
  Lays out the child components.
- `tick` at line 205 through 211: `void tick()`
  Refreshes the live display state.
- `PitchEnvelopeCard` at line 230 through 273: `explicit PitchEnvelopeCard(PluginEditor& editor, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("pitch envelope"), part_(editor.activePart()), envView_(editor.state(), {params::pitchEnvRate(0, part_), params::pitchEnvRate(1, part_), params::pitchEnvRate(2, part_), params::pitchEnvRelRate(part_)}, {params::pitchEnvLevel(0, part_), params::pitchEnvLevel(1, part_), params::pitchEnvLevel(2, part_), params::pitchEnvRelLevel(part_)}, colour(tokens::purple), -32768.0, 32767.0, true, EnvelopeShape::bipolar, params::pitchEnvMode(part_)), on_(editor.state(), params::pitchEnvOn(part_), "on"), mode_(editor.state(), params::pitchEnvMode(part_), envelopeModes(false)), to_(std::move(toLabel), true)`
  Constructs the object.
- `resized` at line 275 through 294: `void resized() override`
  Lays out the child components.
- `tick` at line 296 through 296: `void tick()`
  Refreshes the live display state.
- `PanEnvelopeCard` at line 310 through 351: `explicit PanEnvelopeCard(PluginEditor& editor, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("pan envelope"), part_(editor.activePart()), envView_(editor.state(), {params::panEnvRate(0, part_), params::panEnvRate(1, part_), params::panEnvRate(2, part_), params::panEnvRelRate(part_)}, {params::panEnvLevel(0, part_), params::panEnvLevel(1, part_), params::panEnvLevel(2, part_), params::panEnvRelLevel(part_)}, colour(tokens::purple), -99.0, 99.0, true, EnvelopeShape::bipolar, params::panEnvMode(part_), params::pan(part_)), on_(editor.state(), params::panEnvOn(part_), "on"), mode_(editor.state(), params::panEnvMode(part_), envelopeModes(false)), to_(std::move(toLabel), true)`
  Constructs the object.
- `resized` at line 353 through 372: `void resized() override`
  Lays out the child components.
- `tick` at line 374 through 374: `void tick()`
  Refreshes the live display state.
- `FollowCard` at line 388 through 436: `FollowCard(PluginEditor& editor, bool key, juce::String title, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card(std::move(title)), editor_(editor), key_(key), part_(editor.activePart()), targets_(params::followTargets(part_)), on_(editor.state(), params::withPart(key ? "key_sens_on" : "vel_sens_on", part_), "on"), to_(std::move(toLabel), true)`
  Constructs the object.
- `resized` at line 438 through 453: `void resized() override`
  Lays out the child components.
- `paint` at line 455 through 466: `void paint(juce::Graphics& g) override`
  Draws the component.
- `refresh` at line 468 through 481: `void refresh()`
  Refreshes the display.
- `targetItems` at line 484 through 490: `juce::StringArray targetItems() const`
  Returns the target items value.
- `updateTarget` at line 492 through 499: `void updateTarget()`
  Updates the target.
- `wipe` at line 501 through 511: `void wipe()`
  Runs the wipe step for the surrounding code.
- `setPair` at line 530 through 535: `void setPair(int a, int b)`
  Writes the pair.
- `setDirect` at line 537 through 544: `void setDirect(bool a, bool b)`
  Writes the direct.
- `paint` at line 546 through 610: `void paint(juce::Graphics& g) override`
  Draws the component.
- `RingmodCard` at line 621 through 650: `RingmodCard(PluginEditor& editor, int part) : P1Card("ringmod"), editor_(editor), part_(part)`
  Constructs the object.
- `resized` at line 652 through 652: `void resized() override`
  Lays out the child components.
- `tick` at line 654 through 696: `void tick()`
  Refreshes the live display state.
- `carrierOutOn` at line 699 through 702: `bool carrierOutOn(int op) const`
  Tests the carrier out on condition.
- `isCarrier` at line 704 through 710: `bool isCarrier(int op) const`
  Tests whether the the carrier.
- `updateCarriers` at line 712 through 739: `void updateCarriers()`
  Updates the carriers.
- `layout` at line 741 through 768: `void layout()`
  Runs the layout step for the surrounding code.
- `FxModPage` at line 784 through 820: `explicit FxModPage(PluginEditor& editor)`
  Constructs the object.
- `resized` at line 822 through 840: `void resized() override`
  Lays out the child components.
- `tick` at line 842 through 851: `void tick() override`
  Refreshes the live display state.
- `makeFxModPage` at line 866 through 869: `std::unique_ptr<PageBase> makeFxModPage(PluginEditor& editor)`
  Creates the FX mod page.

### `plugin/juce/PagesMacros.cpp`

- `MacroRange` at line 18 through 31: `MacroRange(APVTS& state, juce::String paramID, juce::Colour fill) : state_(state), paramID_(std::move(paramID)), fill_(fill)`
  Constructs the object.
- `resized` at line 33 through 36: `void resized() override`
  Lays out the child components.
- `paint` at line 38 through 68: `void paint(juce::Graphics& g) override`
  Draws the component.
- `mouseDown` at line 70 through 76: `void mouseDown(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseDrag` at line 78 through 78: `void mouseDrag(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseUp` at line 80 through 84: `void mouseUp(const juce::MouseEvent&) override`
  Handles a mouse interaction.
- `setFromMouse` at line 87 through 98: `void setFromMouse(const juce::MouseEvent& event)`
  Writes the from mouse.
- `MacroTargetChoice` at line 113 through 150: `MacroTargetChoice(APVTS& state, juce::String paramID) : state_(state), paramID_(std::move(paramID))`
  Constructs the object.
- `resized` at line 152 through 152: `void resized() override`
  Lays out the child components.
- `MacroCard` at line 164 through 191: `MacroCard(PluginEditor& editor, int index) : editor_(editor), index_(index), knob_(editor.state(), params::macroValue(index), "", 92.0f), source_(editor.state(), params::macroMidi(index), {"off", "cc " + juce::String(72 + index), "mod wheel", "velocity", "channel pressure"}), midiRange_(editor.state(), params::macroMidiRange(index), colour(tokens::green)), rename_("rename", true)`
  Constructs the object.
- `resized` at line 193 through 224: `void resized() override`
  Lays out the child components.
- `paint` at line 226 through 244: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 246 through 271: `void tick()`
  Refreshes the live display state.
- `title` at line 274 through 278: `juce::String title() const`
  Returns the title value.
- `MacrosPage` at line 297 through 304: `explicit MacrosPage(PluginEditor& editor) : editor_(editor)`
  Constructs the object.
- `resized` at line 306 through 319: `void resized() override`
  Lays out the child components.
- `paint` at line 321 through 321: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 323 through 327: `void tick() override`
  Refreshes the live display state.
- `makeMacrosPage` at line 336 through 339: `std::unique_ptr<PageBase> makeMacrosPage(PluginEditor& editor)`
  Creates the macros page.

### `plugin/juce/PagesOperators.cpp`

- `isCarrier` at line 13 through 18: `bool isCarrier(int algorithm, int op)`
  Tests whether the the carrier.
- `OpColumn` at line 22 through 47: `OpColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : editor_(editor), op_(op), part_(editor.activePart()), header_(false, false, {}, [this, onCopy] { onCopy(op_); }, [this, onPaste] { onPaste(op_); }, [this] { return getParam(editor_, params::opMute(op_, part_)) > 0.5; }, [this](bool muted) { setParam(editor_, params::opMute(op_, part_), muted ? 1 : 0); }), osc_(editor, op, part_), amp_(editor, op, part_), fb_(editor, op, part_)`
  Constructs the object.
- `resized` at line 49 through 64: `void resized() override`
  Lays out the child components.
- `paint` at line 66 through 75: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 77 through 90: `void tick()`
  Refreshes the live display state.
- `OpLfoColumn` at line 107 through 139: `OpLfoColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : editor_(editor), op_(op), part_(editor.activePart()), top_(editor, op, part_), ampLfo_(editor, "amp lfo", params::opTremRate(op, part_), params::opLfoField(op, "trem", "on", part_), params::opLfoField(op, "trem", "sync", part_), params::opLfoField(op, "trem", "division", part_), params::opTremDepth(op, part_), params::opTremWave(op, part_), params::opTremMode(op, part_), params::opTremRateFade(op, part_), params::opTremDepthFade(op, part_), op, part_, PluginEditor::OperatorSection::amplitudeLfo), feedbackLfo_(editor, "fb lfo", params::opFeedbackLfoRate(op, part_), params::opLfoField(op, "fblfo", "on", part_), params::opLfoField(op, "fblfo", "sync", part_), params::opLfoField(op, "fblfo", "division", part_), params::opFeedbackLfoDepth(op, part_), params::opFeedbackLfoWave(op, part_), params::opFeedbackLfoMode(op, part_), params::opFeedbackLfoRateFade(op, part_), params::opFeedbackLfoDepthFade(op, part_), op, part_, PluginEditor::OperatorSection::feedbackLfo)`
  Constructs the object.
- `resized` at line 141 through 150: `void resized() override`
  Lays out the child components.
- `paint` at line 152 through 155: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 157 through 162: `void tick()`
  Refreshes the live display state.
- `OperatorsPage` at line 175 through 183: `explicit OperatorsPage(PluginEditor& editor) : editor_(editor)`
  Constructs the object.
- `resized` at line 185 through 193: `void resized() override`
  Lays out the child components.
- `tick` at line 195 through 199: `void tick() override`
  Refreshes the live display state.
- `OperatorLfosPage` at line 208 through 216: `explicit OperatorLfosPage(PluginEditor& editor) : editor_(editor)`
  Constructs the object.
- `resized` at line 218 through 226: `void resized() override`
  Lays out the child components.
- `tick` at line 228 through 232: `void tick() override`
  Refreshes the live display state.
- `makeOperatorsPage` at line 241 through 244: `std::unique_ptr<PageBase> makeOperatorsPage(PluginEditor& editor)`
  Creates the operators page.
- `makeOperatorLfosPage` at line 246 through 249: `std::unique_ptr<PageBase> makeOperatorLfosPage(PluginEditor& editor)`
  Creates the operator LFOs page.

### `plugin/juce/PagesPhase.cpp`

- `rawValue` at line 16 through 21: `float rawValue(APVTS& state, const juce::String& id)`
  Returns the raw value value.
- `frequencyText` at line 23 through 32: `juce::String frequencyText(double hz)`
  Returns the frequency text value.
- `frequencyLfoAbsolute` at line 34 through 47: `juce::String frequencyLfoAbsolute(PluginEditor& editor, int op, int part)`
  Returns the frequency LFO absolute value.
- `freqEnvLevelText` at line 49 through 55: `juce::String freqEnvLevelText(PluginEditor& editor, int op, int part, double value)`
  Returns the freq env level text value.
- `PhaseMapView` at line 62 through 69: `PhaseMapView(PluginEditor& editor, int op, int part) : state_(editor.state()), processor_(editor.processor()), op_(op), part_(part)`
  Constructs the object.
- `tick` at line 71 through 126: `void tick()`
  Refreshes the live display state.
- `paint` at line 128 through 230: `void paint(juce::Graphics& g) override`
  Draws the component.
- `PhaseShapeCard` at line 243 through 280: `PhaseShapeCard(PluginEditor& editor, int op, int part) : P1Card("shape", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::phaseShape); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::phaseShape); }), on_(editor.state(), params::opPhase(op, "on", part), "on"), bp_(editor.state(), params::opPhase(op, "bp", part), "breakpoint x", 34.0f, 10.0f), segments_(editor.state(), params::opPhase(op, "segments", part), "segments", 34.0f, 10.0f), drift_(editor.state(), params::opPhase(op, "drift", part), "drift", 34.0f, 10.0f), driftRate_(editor.state(), params::opPhase(op, "drift_rate", part), "drift rate", 34.0f, 10.0f), driftDivision_(editor.state(), params::opPhaseClock(op, "drift", "division", part), "d division", 34.0f, 10.0f), driftSync_(editor.state(), params::opPhaseClock(op, "drift", "sync", part), "d sync")`
  Constructs the object.
- `resized` at line 282 through 300: `void resized() override`
  Lays out the child components.
- `tick` at line 302 through 307: `void tick()`
  Refreshes the live display state.
- `PhaseRandomCard` at line 322 through 370: `PhaseRandomCard(PluginEditor& editor, int op, int part) : P1Card("random", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::phaseRandom); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::phaseRandom); }), on_(editor.state(), params::opPhase(op, "random_on", part), "on"), flip_(editor.state(), params::opPhase(op, "flip", part), "flip", 36.0f, 10.0f), reorder_(editor.state(), params::opPhase(op, "reorder", part), "reorder", 36.0f, 10.0f), jump_(editor.state(), params::opPhase(op, "jump", part), "reord jump", 36.0f, 10.0f), flipRate_(editor.state(), params::opPhase(op, "flip_rate", part), "flip rate", 36.0f, 10.0f), reorderRate_(editor.state(), params::opPhase(op, "reorder_rate", part), "reord rate", 36.0f, 10.0f), flipDivision_(editor.state(), params::opPhaseClock(op, "flip", "division", part), "f division", 36.0f, 10.0f), reorderDivision_(editor.state(), params::opPhaseClock(op, "reorder", "division", part), "r division", 36.0f, 10.0f), flipSync_(editor.state(), params::opPhaseClock(op, "flip", "sync", part), "f sync"), reorderSync_(editor.state(), params::opPhaseClock(op, "reorder", "sync", part), "r sync")`
  Constructs the object.
- `resized` at line 372 through 395: `void resized() override`
  Lays out the child components.
- `tick` at line 397 through 405: `void tick()`
  Refreshes the live display state.
- `PhaseEnvelopeCard` at line 423 through 477: `PhaseEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("bp x env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::phaseEnvelope); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::phaseEnvelope); }), envView_(editor.state(), {params::opPhaseEnv(op, "r1", part), params::opPhaseEnv(op, "r2", part), params::opPhaseEnv(op, "r3", part), params::opPhaseEnv(op, "relr", part)}, {params::opPhaseEnv(op, "l1", part), params::opPhaseEnv(op, "l2", part), params::opPhaseEnv(op, "l3", part), params::opPhaseEnv(op, "rell", part)}, colour(tokens::purple), -100.0, 100.0, true, EnvelopeShape::bipolar, params::opPhaseEnv(op, "mode", part)), on_(editor.state(), params::opPhaseEnv(op, "on", part), "on"), mode_(editor.state(), params::opPhaseEnv(op, "mode", part), envelopeModes(false))`
  Constructs the object.
- `resized` at line 479 through 498: `void resized() override`
  Lays out the child components.
- `tick` at line 500 through 500: `void tick()`
  Refreshes the live display state.
- `SyncCard` at line 512 through 537: `SyncCard(PluginEditor& editor, int op, int part) : P1Card("sync", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::sync); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::sync); }), on_(editor.state(), params::opSync(op, "on", part), "on"), ratio_(editor.state(), params::opSync(op, "ratio", part), "sync ratio", 40.0f), width_(editor.state(), params::opSync(op, "width", part), "formant width", 40.0f)`
  Constructs the object.
- `resized` at line 539 through 548: `void resized() override`
  Lays out the child components.
- `tick` at line 550 through 550: `void tick()`
  Refreshes the live display state.
- `FreqEnvelopeCard` at line 560 through 625: `FreqEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("freq env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::freqEnvelope); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::freqEnvelope); }), editor_(editor), op_(op), part_(part), envView_(editor.state(), {params::opFreqEnv(op, "r1", part), params::opFreqEnv(op, "r2", part), params::opFreqEnv(op, "r3", part), params::opFreqEnv(op, "relr", part)}, {params::opFreqEnv(op, "l1", part), params::opFreqEnv(op, "l2", part), params::opFreqEnv(op, "l3", part), params::opFreqEnv(op, "rell", part)}, colour(tokens::green), 0.0, 65535.0, false, EnvelopeShape::bipolar, params::opFreqEnv(op, "mode", part)), on_(editor.state(), params::opFreqEnv(op, "on", part), "on"), mode_(editor.state(), params::opFreqEnv(op, "mode", part), envelopeModes(false))`
  Constructs the object.
- `resized` at line 627 through 646: `void resized() override`
  Lays out the child components.
- `tick` at line 648 through 657: `void tick()`
  Refreshes the live display state.
- `PhaseShapeColumn` at line 673 through 686: `PhaseShapeColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart()), map_(editor, op, editor.activePart()), shape_(editor, op, editor.activePart()), random_(editor, op, editor.activePart())`
  Constructs the object.
- `resized` at line 688 through 698: `void resized() override`
  Lays out the child components.
- `tick` at line 700 through 706: `void tick()`
  Refreshes the live display state.
- `PhaseEnvelopeColumn` at line 717 through 729: `PhaseEnvelopeColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart()), map_(editor, op, editor.activePart()), env_(editor, op, editor.activePart())`
  Constructs the object.
- `resized` at line 731 through 739: `void resized() override`
  Lays out the child components.
- `tick` at line 741 through 746: `void tick()`
  Refreshes the live display state.
- `PhaseLfoColumn` at line 756 through 778: `PhaseLfoColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart()), map_(editor, op, editor.activePart()), lfo_(editor, "bp x lfo", params::opPhaseLfo(op, "rate", editor.activePart()), params::opPhaseLfo(op, "on", editor.activePart()), params::opPhaseLfo(op, "sync", editor.activePart()), params::opPhaseLfo(op, "division", editor.activePart()), params::opPhaseLfo(op, "depth", editor.activePart()), params::opPhaseLfo(op, "wave", editor.activePart()), params::opPhaseLfo(op, "mode", editor.activePart()), params::opPhaseLfo(op, "rate_fade", editor.activePart()), params::opPhaseLfo(op, "depth_fade", editor.activePart()), op, editor.activePart(), PluginEditor::OperatorSection::phaseLfo, {}, false, "bipolar")`
  Constructs the object.
- `resized` at line 780 through 788: `void resized() override`
  Lays out the child components.
- `tick` at line 790 through 795: `void tick()`
  Refreshes the live display state.
- `SyncColumn` at line 805 through 835: `SyncColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart(), 116), sync_(editor, op, editor.activePart()), freqLfo_(editor, "freq lfo", params::opDetuneLfoRate(op, editor.activePart()), params::opLfoField(op, "dlfo", "on", editor.activePart()), params::opLfoField(op, "dlfo", "sync", editor.activePart()), params::opLfoField(op, "dlfo", "division", editor.activePart()), params::opDetuneLfoDepth(op, editor.activePart()), params::opDetuneLfoWave(op, editor.activePart()), params::opDetuneLfoMode(op, editor.activePart()), params::opDetuneLfoRateFade(op, editor.activePart()), params::opDetuneLfoDepthFade(op, editor.activePart()), op, editor.activePart(), PluginEditor::OperatorSection::detuneLfo, {}, false, "bipolar", 52.0f), freqEnv_(editor, op, editor.activePart())`
  Constructs the object.
- `resized` at line 837 through 847: `void resized() override`
  Lays out the child components.
- `tick` at line 849 through 855: `void tick()`
  Refreshes the live display state.
- `OperatorColumnPage` at line 867 through 876: `explicit OperatorColumnPage(PluginEditor& editor) : editor_(editor)`
  Constructs the object.
- `resized` at line 878 through 889: `void resized() override`
  Lays out the child components.
- `tick` at line 891 through 895: `void tick() override`
  Refreshes the live display state.
- `makePhaseMapPage` at line 904 through 907: `std::unique_ptr<PageBase> makePhaseMapPage(PluginEditor& editor)`
  Creates the phase map page.
- `makePhaseEnvelopePage` at line 909 through 912: `std::unique_ptr<PageBase> makePhaseEnvelopePage(PluginEditor& editor)`
  Creates the phase envelope page.
- `makePhaseLfoPage` at line 914 through 917: `std::unique_ptr<PageBase> makePhaseLfoPage(PluginEditor& editor)`
  Creates the phase LFO page.
- `makeSyncPage` at line 919 through 922: `std::unique_ptr<PageBase> makeSyncPage(PluginEditor& editor)`
  Creates the sync page.

### `plugin/juce/PagesSpectral.cpp`

- `isCarrier` at line 16 through 21: `bool isCarrier(int algorithm, int op)`
  Tests whether the the carrier.
- `spectrumIDs` at line 23 through 30: `juce::StringArray spectrumIDs(int op, int part, bool a)`
  Returns the spectrum i ds value.
- `rangeNames` at line 32 through 35: `juce::StringArray rangeNames()`
  Returns the range names value.
- `seriesHarmonic` at line 51 through 60: `bool seriesHarmonic(int base, int harmonic)`
  Tests the series harmonic condition.
- `groupHas` at line 62 through 81: `bool groupHas(int group, int harmonic)`
  Tests the group has condition.
- `SpringSlider` at line 85 through 94: `SpringSlider(juce::String label, std::function<void()> onBegin, std::function<void(double)> onChange, std::function<void()> onEnd = {}) : label_(std::move(label)), onBegin_(std::move(onBegin)), onChange_(std::move(onChange)), onEnd_(std::move(onEnd))`
  Constructs the object.
- `paint` at line 96 through 123: `void paint(juce::Graphics& g) override`
  Draws the component.
- `mouseDown` at line 125 through 134: `void mouseDown(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseDrag` at line 136 through 141: `void mouseDrag(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseUp` at line 143 through 152: `void mouseUp(const juce::MouseEvent&) override`
  Handles a mouse interaction.
- `valueText` at line 155 through 160: `juce::String valueText() const`
  Returns the value text value.
- `setAmount` at line 162 through 168: `void setAmount(double amount)`
  Writes the amount.
- `MaskRow` at line 181 through 184: `explicit MaskRow(int initial) : index_(juce::jlimit(0, 2, initial))`
  Constructs the object.
- `index` at line 186 through 186: `int index() const`
  Returns the index value.
- `paint` at line 188 through 207: `void paint(juce::Graphics& g) override`
  Draws the component.
- `mouseDown` at line 209 through 223: `void mouseDown(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `P1MorphMeter` at line 233 through 233: `P1MorphMeter()`
  Constructs the object.
- `setMorph` at line 235 through 245: `void setMorph(double morph)`
  Writes the morph.
- `paint` at line 247 through 276: `void paint(juce::Graphics& g) override`
  Draws the component.
- `AuditionButton` at line 284 through 287: `AuditionButton() : P1Button("", true)`
  Constructs the object.
- `mouseDown` at line 289 through 296: `void mouseDown(const juce::MouseEvent&) override`
  Handles a mouse interaction.
- `mouseUp` at line 298 through 305: `void mouseUp(const juce::MouseEvent&) override`
  Handles a mouse interaction.
- `mouseExit` at line 307 through 314: `void mouseExit(const juce::MouseEvent&) override`
  Handles a mouse interaction.
- `MorphEnvelopeCard` at line 325 through 379: `MorphEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("morph env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::spectrumEnvelope); }, [&ed = editor, op, part] { ed.pasteOperatorSection( op, part, PluginEditor::OperatorSection::spectrumEnvelope); }), env_(editor.state(), {params::opSpecEnvRate(op, 0, part), params::opSpecEnvRate(op, 1, part), params::opSpecEnvRate(op, 2, part), params::opSpecEnvRelRate(op, part)}, {params::opSpecEnvLevel(op, 0, part), params::opSpecEnvLevel(op, 1, part), params::opSpecEnvLevel(op, 2, part), params::opSpecEnvRelLevel(op, part)}, colour(tokens::purple), 0.0, 99.0, false, EnvelopeShape::bipolar, params::opSpecEnvMode(op, part), params::opSpecMorph(op, part)), on_(editor.state(), params::opSpecEnvOn(op, part), "on"), mode_(editor.state(), params::opSpecEnvMode(op, part), envelopeModes(false))`
  Constructs the object.
- `resized` at line 381 through 399: `void resized() override`
  Lays out the child components.
- `tick` at line 401 through 401: `void tick()`
  Refreshes the live display state.
- `SpectrumRow` at line 413 through 520: `SpectrumRow(PluginEditor& editor, int op, int part, bool a) : P1Card("op" + juce::String(op + 1) + " spectrum " + (a ? "a" : "b"), [&ed = editor, op, part, a] { ed.copyOperatorSection( op, part, a ? PluginEditor::OperatorSection::spectrumA : PluginEditor::OperatorSection::spectrumB); }, [&ed = editor, op, part, a] { ed.pasteOperatorSection( op, part, a ? PluginEditor::OperatorSection::spectrumA : PluginEditor::OperatorSection::spectrumB); }), editor_(editor), op_(op), part_(part), isA_(a), bars_(editor.state(), spectrumIDs(op, part, a), colour(a ? tokens::purple : tokens::pink)), range_(editor.state(), a ? params::opSpecRangeA(op, part) : params::opSpecRangeB(op, part), rangeNames()), mask_(2), tilt_( "tilt", [this] { beginMacro(); }, [this](double value) { applyTilt(value); }, [this] { endMacro(); }), level_( "level", [this] { beginMacro(); }, [this](double value) { applyLevel(value); }, [this] { endMacro(); }), formant_( "formant", [this] { beginMacro(); }, [this](double value) { applyFormant(value); }, [this] { endMacro(); })`
  Constructs the object.
- `~SpectrumRow` at line 522 through 522: `~SpectrumRow() override`
  Destroys the object.
- `tick` at line 524 through 550: `void tick()`
  Refreshes the live display state.
- `resized` at line 552 through 597: `void resized() override`
  Lays out the child components.
- `firstHarmonic` at line 600 through 608: `int firstHarmonic() const`
  Returns the first harmonic value.
- `refreshGroupTest` at line 610 through 616: `void refreshGroupTest()`
  Refreshes the group test display.
- `windowFor` at line 618 through 626: `std::pair<int, int> windowFor(int index) const`
  Returns the window for value.
- `refreshSelectionItems` at line 628 through 639: `void refreshSelectionItems()`
  Refreshes the selection items display.
- `applySelection` at line 641 through 648: `void applySelection()`
  Applies the selection.
- `editable` at line 650 through 662: `bool editable(int harmonic, double level) const`
  Tests the editable condition.
- `selected` at line 664 through 681: `bool selected(int index) const`
  Selects the ed.
- `beginMacro` at line 683 through 683: `void beginMacro()`
  Runs the begin macro step for the surrounding code.
- `endMacro` at line 685 through 685: `void endMacro()`
  Runs the end macro step for the surrounding code.
- `applyTilt` at line 687 through 720: `void applyTilt(double amount)`
  Applies the tilt.
- `applyLevel` at line 722 through 735: `void applyLevel(double amount)`
  Applies the level.
- `applyFormant` at line 737 through 755: `void applyFormant(double amount)`
  Applies the formant.
- `normalise` at line 757 through 768: `void normalise()`
  Runs the normalise step for the surrounding code.
- `copyToOther` at line 770 through 781: `void copyToOther()`
  Copies the to other.
- `showTemplateMenu` at line 783 through 798: `void showTemplateMenu()`
  Opens the template menu.
- `loadTemplate` at line 800 through 814: `void loadTemplate(int wave)`
  The template is the wave's harmonic shape, not the absolute band.
- `beginAudition` at line 816 through 828: `void beginAudition()`
  Runs the begin audition step for the surrounding code.
- `endAudition` at line 830 through 841: `void endAudition()`
  Runs the end audition step for the surrounding code.
- `refreshLegend` at line 843 through 874: `void refreshLegend()`
  Refreshes the legend display.
- `SpectraOperatorCard` at line 907 through 930: `SpectraOperatorCard(PluginEditor& editor, int op) : editor_(editor), op_(op), part_(editor.activePart()), header_( false, false, {}, [&ed = editor, op] { ed.copyOperator(op); }, [&ed = editor, op] { ed.pasteOperator(op); }, [&ed = editor, op] { return getParam(ed, params::opMute(op, ed.activePart())) > 0.5; }, [&ed = editor, op](bool muted) { setParam(ed, params::opMute(op, ed.activePart()), muted ? 1 : 0); }, true), osc_(editor, op, editor.activePart(), true)`
  Constructs the object.
- `resized` at line 932 through 943: `void resized() override`
  Lays out the child components.
- `tick` at line 945 through 955: `void tick()`
  Refreshes the live display state.
- `paint` at line 957 through 967: `void paint(juce::Graphics& g) override`
  Draws the component.
- `SpectraModColumn` at line 982 through 1027: `SpectraModColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : editor_(editor), op_(op), part_(editor.activePart()), header_(false, false, {}, [this, onCopy] { onCopy(op_); }, [this, onPaste] { onPaste(op_); }, [this] { return getParam(editor_, params::opMute(op_, part_)) > 0.5; }, [this](bool muted) { setParam(editor_, params::opMute(op_, part_), muted ? 1 : 0); }), osc_(editor, op, part_, true), display_(editor.state(), spectrumIDs(op, part_, true), spectrumIDs(op, part_, false), params::opSpecMorph(op, part_), params::opSpecRangeA(op, part_), params::opSpecRangeB(op, part_), colour(tokens::purple), colour(tokens::pink)), env_(editor, op, part_), lfo_(editor, "morph lfo", params::opSpecLfoRate(op, part_), params::opLfoField(op, "spec_lfo", "on", part_), params::opLfoField(op, "spec_lfo", "sync", part_), params::opLfoField(op, "spec_lfo", "division", part_), params::opSpecLfoDepth(op, part_), params::opSpecLfoWave(op, part_), params::opSpecLfoMode(op, part_), params::opSpecLfoRateFade(op, part_), params::opSpecLfoDepthFade(op, part_), op, part_, PluginEditor::OperatorSection::spectrumLfo, [&ed = editor, op] { ensureSpectrumMode(ed, op, ed.activePart(), params::opSpecLfoDepth(op, ed.activePart())); }, true)`
  Constructs the object.
- `resized` at line 1029 through 1041: `void resized() override`
  Lays out the child components.
- `paint` at line 1043 through 1053: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 1055 through 1063: `void tick()`
  Refreshes the live display state.
- `OperatorSpectraPage` at line 1078 through 1092: `OperatorSpectraPage(PluginEditor& editor, bool a)`
  Constructs the object.
- `resized` at line 1094 through 1113: `void resized() override`
  Lays out the child components.
- `tick` at line 1115 through 1121: `void tick() override`
  Refreshes the live display state.
- `OperatorSpectraModPage` at line 1132 through 1141: `explicit OperatorSpectraModPage(PluginEditor& editor) : editor_(editor)`
  Constructs the object.
- `resized` at line 1143 through 1151: `void resized() override`
  Lays out the child components.
- `tick` at line 1153 through 1157: `void tick() override`
  Refreshes the live display state.
- `makeOperatorSpectraPage` at line 1166 through 1169: `std::unique_ptr<PageBase> makeOperatorSpectraPage(PluginEditor& editor, bool a)`
  Creates the operator spectra page.
- `makeOperatorSpectraModPage` at line 1171 through 1174: `std::unique_ptr<PageBase> makeOperatorSpectraModPage(PluginEditor& editor)`
  Creates the operator spectra mod page.

### `plugin/juce/PluginEditor.cpp`

- `PatchButton` at line 19 through 22: `PatchButton() : juce::Button("multi-patch library...")`
  Constructs the object.
- `paintButton` at line 24 through 35: `void paintButton(juce::Graphics& g, bool highlighted, bool) override`
  Draws the button in its normal, highlighted and down states.
- `SegmentButton` at line 40 through 43: `explicit SegmentButton(const juce::String& label) : juce::Button(label)`
  Constructs the object.
- `setActive` at line 45 through 51: `void setActive(bool active)`
  Sets the active flag.
- `paintButton` at line 53 through 66: `void paintButton(juce::Graphics& g, bool highlighted, bool) override`
  Draws the button in its normal, highlighted and down states.
- `PartChoiceButton` at line 74 through 77: `explicit PartChoiceButton(const juce::String& label) : juce::Button(label)`
  Constructs the object.
- `setActive` at line 79 through 85: `void setActive(bool active)`
  Sets the active flag.
- `paintButton` at line 87 through 100: `void paintButton(juce::Graphics& g, bool highlighted, bool) override`
  Draws the button in its normal, highlighted and down states.
- `Header` at line 110 through 140: `explicit Header(PluginEditor& editor) : editor_(editor), volume_(editor.state(), p1::kVolumeParamID), bpm_(editor.state(), p1::kTempoParamID, "tempo", 30.0f), manual_(editor.state(), p1::kTempoManualParamID, "manual")`
  Constructs the object.
- `resized` at line 142 through 157: `void resized() override`
  Lays out the child components.
- `paint` at line 159 through 183: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 185 through 227: `void tick()`
  Refreshes the live display state.
- `setPatchName` at line 229 through 235: `void setPatchName(const juce::String& name)`
  Writes the patch name.
- `setSpectroMode` at line 237 through 244: `void setSpectroMode(bool spectro)`
  Writes the spectro mode.
- `drawWordmark` at line 247 through 275: `void drawWordmark(juce::Graphics& g)`
  Draws the wordmark.
- `HistoryButton` at line 298 through 302: `explicit HistoryButton(bool redo) : juce::Button(redo ? "redo" : "undo"), redo_(redo)`
  Constructs the object.
- `paintButton` at line 304 through 336: `void paintButton(juce::Graphics& g, bool hover, bool down) override`
  Draws the button in its normal, highlighted and down states.
- `Toolbar` at line 344 through 387: `explicit Toolbar(PluginEditor& editor) : editor_(editor)`
  Constructs the object.
- `resized` at line 389 through 407: `void resized() override`
  Lays out the child components.
- `paint` at line 409 through 420: `void paint(juce::Graphics& g) override`
  Draws the component.
- `refreshPartNames` at line 422 through 430: `void refreshPartNames()`
  Refreshes the part names display.
- `tick` at line 432 through 457: `void tick()`
  Refreshes the live display state.
- `drawLegend` at line 460 through 479: `void drawLegend(juce::Graphics& g)`
  Draws the legend.
- `ListBody` at line 500 through 513: `ListBody(int count, int rowHeight, int selected, const juce::String& name) : count_(juce::jmax(0, count)), selected_(juce::jlimit(0, juce::jmax(0, count_ - 1), selected)), list_(name, this)`
  Constructs the object.
- `selected` at line 515 through 515: `int selected() const`
  Selects the ed.
- `resized` at line 517 through 521: `void resized() override`
  Lays out the child components.
- `getNumRows` at line 523 through 523: `int getNumRows() override`
  Reads the num rows.
- `paintListBoxItem` at line 525 through 541: `void paintListBoxItem(int row, juce::Graphics& g, int width, int height, bool selected) override`
  Draws one list-box row.
- `listBoxItemClicked` at line 543 through 548: `void listBoxItemClicked(int row, const juce::MouseEvent&) override`
  Handles a list-box row click.
- `paintRow` at line 551 through 552: `virtual void paintRow(juce::Graphics& g, int row, juce::Rectangle<int> area, bool selected) = 0`
  Draws one row of the control.
- `SlotListBody` at line 562 through 568: `SlotListBody(int count, std::function<juce::String(int)> nameFor, std::function<bool(int)> usedFor, int selected) : ListBody(count, 24, selected, "slots"), nameFor_(std::move(nameFor)), usedFor_(std::move(usedFor))`
  Constructs the object.
- `paintRow` at line 571 through 587: `void paintRow(juce::Graphics& g, int row, juce::Rectangle<int> area, bool selected) override`
  Draws one row of the control.
- `ModeListBody` at line 596 through 600: `ModeListBody(juce::StringArray modes, int selected) : ListBody(modes.size(), 28, selected, "modes"), modes_(std::move(modes))`
  Constructs the object.
- `paintRow` at line 603 through 610: `void paintRow(juce::Graphics& g, int row, juce::Rectangle<int> area, bool selected) override`
  Draws one row of the control.
- `AlgTile` at line 618 through 622: `AlgTile(int index, std::function<void(int)> onSelect) : juce::Button("alg"), index_(index), onSelect_(std::move(onSelect))`
  Constructs the object.
- `setSelected` at line 624 through 630: `void setSelected(bool selected)`
  Sets the selected flag.
- `paintButton` at line 632 through 648: `void paintButton(juce::Graphics& g, bool highlighted, bool) override`
  Draws the button in its normal, highlighted and down states.
- `mouseUp` at line 650 through 654: `void mouseUp(const juce::MouseEvent&) override`
  Handles a mouse interaction.
- `AlgPickerBody` at line 664 through 679: `explicit AlgPickerBody(int selected) : selected_(juce::jlimit(0, 14, selected))`
  Constructs the object.
- `selected` at line 681 through 681: `int selected() const`
  Selects the ed.
- `resized` at line 683 through 695: `void resized() override`
  Lays out the child components.
- `select` at line 698 through 703: `void select(int index)`
  Runs the select step for the surrounding code.
- `RenameBody` at line 712 through 727: `explicit RenameBody(const juce::String& initial)`
  Constructs the object.
- `text` at line 729 through 729: `juce::String text() const`
  Returns the text value.
- `focus` at line 730 through 730: `void focus()`
  Moves keyboard focus to the control.
- `resized` at line 732 through 738: `void resized() override`
  Lays out the child components.
- `LibraryFooter` at line 754 through 763: `LibraryFooter(std::vector<Item> top, int columns, Item exportItem, Item importItem, Item cancelItem) : columns_(juce::jmax(1, columns))`
  Constructs the object.
- `resized` at line 765 through 789: `void resized() override`
  Lays out the child components.
- `add` at line 792 through 803: `void add(std::vector<std::unique_ptr<p1::ui::P1Button>>& list, Item item)`
  Runs the add step for the surrounding code.
- `PluginEditor` at line 812 through 842: `PluginEditor::PluginEditor(TypePAlphaAudioProcessor& audioProcessor) : AudioProcessorEditor(&audioProcessor), processor_(audioProcessor)`
  Builds the editor, the header, the toolbar, the tabs and the first page, then starts the 30 Hz timer.
- `~PluginEditor` at line 844 through 849: `PluginEditor::~PluginEditor()`
  Destroys the object.
- `paint` at line 851 through 854: `void PluginEditor::paint(juce::Graphics& g)`
  Draws the component.
- `resized` at line 856 through 870: `void PluginEditor::resized()`
  Lays out the child components.
- `timerCallback` at line 872 through 887: `void PluginEditor::timerCallback()`
  Runs the startup fit and refreshes the live visualisers.
- `fitToHostWindow` at line 889 through 926: `void PluginEditor::fitToHostWindow()`
  Measures the host chrome and sizes the editor to the display work area.
- `updateVisualizers` at line 928 through 948: `void PluginEditor::updateVisualizers()`
  Refreshes the header, toolbar and page once per timer tick.
- `refreshMacroFeedback` at line 950 through 961: `void PluginEditor::refreshMacroFeedback(juce::Component& root)`
  Walks the component tree and updates every macro feedback target.
- `buildUi` at line 963 through 998: `void PluginEditor::buildUi()`
  Creates the header, toolbar and tab bar and rebuilds the current page.
- `buildPage` at line 1000 through 1049: `void PluginEditor::buildPage()`
  Destroys the old page and creates the page for the active tab.
- `setActivePart` at line 1051 through 1059: `void PluginEditor::setActivePart(int part)`
  Writes the active part.
- `showTab` at line 1061 through 1072: `void PluginEditor::showTab(int tab)`
  Opens the tab.
- `refreshNames` at line 1074 through 1079: `void PluginEditor::refreshNames()`
  Refreshes the names display.
- `showAlgorithmPicker` at line 1081 through 1099: `void PluginEditor::showAlgorithmPicker()`
  Opens the twelve-tile algorithm picker.
- `applyAlgorithm` at line 1101 through 1107: `void PluginEditor::applyAlgorithm(int algorithm)`
  Writes the selected algorithm to the active part.
- `showRenameDialog` at line 1109 through 1141: `void PluginEditor::showRenameDialog(bool part, int index, std::function<void()> returnTo)`
  Opens the rename dialog for a part or the patch.
- `showRenameMacro` at line 1143 through 1164: `void PluginEditor::showRenameMacro(int index)`
  Opens the rename dialog for a macro.
- `showSinglePartsBrowser` at line 1166 through 1281: `void PluginEditor::showSinglePartsBrowser()`
  Opens the single-part library browser.
- `exportLibrary` at line 1283 through 1301: `void PluginEditor::exportLibrary()`
  Exports the library to a chosen file.
- `importLibrary` at line 1303 through 1332: `void PluginEditor::importLibrary()`
  Imports a library file.
- `fxSectionParamIDs` at line 1334 through 1402: `static std::vector<juce::String> fxSectionParamIDs( int part, PluginEditor::PartFxSection section)`
  Returns the FX section param i ds value.
- `copyPart` at line 1404 through 1415: `void PluginEditor::copyPart(int part)`
  Copies the part parameters and routing into the clipboard.
- `pastePart` at line 1417 through 1426: `void PluginEditor::pastePart(int part)`
  Writes the part clipboard to the current part.
- `copyPartFxSection` at line 1428 through 1442: `void PluginEditor::copyPartFxSection(PartFxSection section)`
  Copies one part fx/mod card to the other part.
- `copyOperator` at line 1444 through 1464: `void PluginEditor::copyOperator(int op)`
  Copies one operator's parameters.
- `pasteOperator` at line 1466 through 1490: `void PluginEditor::pasteOperator(int op)`
  Writes one operator clipboard to the current operator.
- `sectionParamIDs` at line 1499 through 1635: `std::vector<juce::String> sectionParamIDs(int op, int part, PluginEditor::OperatorSection section)`
  The parameters each operator card owns, in its display order. The list is the card's contract: copy fills the clipboard from it and paste writes back through it, so a card cannot copy some of its controls and miss others. The amplitude envelope's surge and release are the op1-only `attack` and `release` names, and opEnv maps them for the source and destination op.
- `copyOperatorSection` at line 1639 through 1650: `void PluginEditor::copyOperatorSection(int op, int part, OperatorSection section)`
  Copies one operator section, such as the oscillator or an envelope.
- `pasteOperatorSection` at line 1652 through 1685: `void PluginEditor::pasteOperatorSection(int op, int part, OperatorSection section)`
  Writes one operator section and, for a spectrum section, selects spectrum mode.
- `resetPhaseShape` at line 1687 through 1700: `void PluginEditor::resetPhaseShape(int op, int part)`
  Set the phase shape back to the clean transfer: breakpoint 0.5, one segment, and the drift values at 0.
- `resetPhaseRandom` at line 1702 through 1714: `void PluginEditor::resetPhaseRandom(int op, int part)`
  Clear the random event settings: flip and reorder at 0, jump at 1, and both event rates at 0.
- `convertFreqEnvelopeForFixed` at line 1716 through 1748: `void PluginEditor::convertFreqEnvelopeForFixed(int op, int part, bool toFixed)`
  The levels are normalized positions.
- `initPart` at line 1750 through 1764: `void PluginEditor::initPart(int part)`
  Resets a part to the factory init values.
- `initMultiPatch` at line 1766 through 1773: `void PluginEditor::initMultiPatch()`
  Resets the current multi-patch.
- `togglePartMute` at line 1775 through 1789: `void PluginEditor::togglePartMute(int part, bool muted)`
  Mutes or restores a part through its level parameter.
- `currentPartParams` at line 1791 through 1803: `std::vector<int32_t> PluginEditor::currentPartParams(int part)`
  Collects the part-block parameters for save or copy.
- `applyPartParams` at line 1805 through 1819: `void PluginEditor::applyPartParams(int part, const std::vector<int32_t>& params)`
  Writes a part-block parameter vector.
- `currentRouting` at line 1821 through 1830: `int PluginEditor::currentRouting(int field, int part)`
  Reads one per-part routing value.
- `currentMacroParams` at line 1832 through 1843: `std::vector<int32_t> PluginEditor::currentMacroParams()`
  Collects the 54 macro parameters.
- `savePartToSlot` at line 1845 through 1853: `void PluginEditor::savePartToSlot(int part, int slot)`
  Saves the current part to a library slot.
- `loadPartFromSlot` at line 1855 through 1866: `void PluginEditor::loadPartFromSlot(int part, int slot)`
  Loads a library part into the current part.
- `deletePartFromSlot` at line 1868 through 1873: `void PluginEditor::deletePartFromSlot(int slot)`
  Returns the delete part from slot value.
- `savePatchToSlot` at line 1875 through 1948: `void PluginEditor::savePatchToSlot(int slot, int mode, bool samePart)`
  Saves the current patch to a multi slot.
- `reportLibrarySave` at line 1950 through 1975: `void PluginEditor::reportLibrarySave(const LibrarySaveResult& result)`
  Reports a library save result to the player.
- `loadPatchFromSlot` at line 1977 through 1982: `void PluginEditor::loadPatchFromSlot(int slot)`
  Loads a multi slot into both parts.
- `deleteMultiFromSlot` at line 1984 through 1989: `void PluginEditor::deleteMultiFromSlot(int slot)`
  Returns the delete multi from slot value.
- `showConfirm` at line 1991 through 2013: `void PluginEditor::showConfirm(const juce::String& message, std::function<void()> onConfirm, const juce::String& title, const juce::String& confirm)`
  Opens a confirmation dialog.
- `showPatchBrowser` at line 2015 through 2104: `void PluginEditor::showPatchBrowser()`
  Opens the multi-patch browser.
- `showPatchSaveMode` at line 2106 through 2147: `void PluginEditor::showPatchSaveMode(int slot)`
  Opens the patch save-mode dialog.
- `closeDialog` at line 2149 through 2155: `void PluginEditor::closeDialog()`
  Closes the current dialog.
- `paint` at line 2157 through 2178: `void p1::ui::P1Canvas::paint(juce::Graphics& g)`
  Draws the component.

### `plugin/juce/PluginEditor.h`

- `paint` at line 23 through 23: `void paint(juce::Graphics& g) override`
  Draws the component.
- `~PageBase` at line 28 through 28: `~PageBase() override = default`
  Destroys the object.
- `tick` at line 29 through 29: `virtual void tick() = 0`
  Refreshes the live display state.
- `paint` at line 68 through 68: `void paint(juce::Graphics& g) override`
  Draws the component.
- `resized` at line 69 through 69: `void resized() override`
  Scales the fixed design canvas into the host window.
- `timerCallback` at line 70 through 70: `void timerCallback() override`
  Runs the startup fit and refreshes the live visualisers.
- `processor` at line 72 through 72: `TypePAlphaAudioProcessor& processor()`
  Returns the audio processor.
- `state` at line 73 through 73: `juce::AudioProcessorValueTreeState& state()`
  Returns the APVTS.
- `activePart` at line 74 through 74: `int activePart() const`
  Returns the active part index.
- `activeTab` at line 75 through 75: `int activeTab() const`
  Returns the active page index.
- `setActivePart` at line 77 through 77: `void setActivePart(int part)`
  Writes the active part.
- `showTab` at line 78 through 78: `void showTab(int tab)`
  Opens the tab.
- `refreshNames` at line 79 through 79: `void refreshNames()`
  Refreshes the names display.
- `reportLibrarySave` at line 80 through 80: `void reportLibrarySave(const LibrarySaveResult& result)`
  Reports a library save result to the player.
- `showAlgorithmPicker` at line 81 through 81: `void showAlgorithmPicker()`
  Opens the twelve-tile algorithm picker.
- `applyAlgorithm` at line 82 through 82: `void applyAlgorithm(int algorithm)`
  Writes the selected algorithm to the active part.
- `showRenameDialog` at line 83 through 84: `void showRenameDialog(bool part, int index, std::function<void()> returnTo = {})`
  Opens the rename dialog for a part or the patch.
- `showRenameMacro` at line 85 through 85: `void showRenameMacro(int index)`
  Opens the rename dialog for a macro.
- `showSinglePartsBrowser` at line 86 through 86: `void showSinglePartsBrowser()`
  Opens the single-part library browser.
- `exportLibrary` at line 87 through 87: `void exportLibrary()`
  Exports the library to a chosen file.
- `importLibrary` at line 88 through 88: `void importLibrary()`
  Imports a library file.
- `showPatchBrowser` at line 89 through 89: `void showPatchBrowser()`
  Opens the multi-patch browser.
- `showPatchSaveMode` at line 90 through 90: `void showPatchSaveMode(int slot)`
  Opens the patch save-mode dialog.
- `copyPart` at line 91 through 91: `void copyPart(int part)`
  Copies the part parameters and routing into the clipboard.
- `pastePart` at line 92 through 92: `void pastePart(int part)`
  Writes the part clipboard to the current part.
- `copyOperator` at line 93 through 93: `void copyOperator(int op)`
  Copies one operator's parameters.
- `pasteOperator` at line 94 through 94: `void pasteOperator(int op)`
  Writes one operator clipboard to the current operator.
- `copyOperatorSection` at line 95 through 95: `void copyOperatorSection(int op, int part, OperatorSection section)`
  Copies one operator section, such as the oscillator or an envelope.
- `pasteOperatorSection` at line 96 through 96: `void pasteOperatorSection(int op, int part, OperatorSection section)`
  Writes one operator section and, for a spectrum section, selects spectrum mode.
- `resetPhaseShape` at line 99 through 99: `void resetPhaseShape(int op, int part)`
  Set the phase shape back to the clean transfer: breakpoint 0.5, one segment, and the drift values at 0.
- `resetPhaseRandom` at line 102 through 102: `void resetPhaseRandom(int op, int part)`
  Clear the random event settings: flip and reorder at 0, jump at 1, and both event rates at 0.
- `convertFreqEnvelopeForFixed` at line 105 through 105: `void convertFreqEnvelopeForFixed(int op, int part, bool toFixed)`
  Keep the frequency envelope levels at the same absolute frequency when an operator's fixed switch changes, using C4 as the reference note.
- `copyPartFxSection` at line 107 through 107: `void copyPartFxSection(PartFxSection section)`
  Copy one part fx/mod card from the active part to the other part.
- `initPart` at line 108 through 108: `void initPart(int part)`
  Resets a part to the factory init values.
- `initMultiPatch` at line 109 through 109: `void initMultiPatch()`
  Resets the current multi-patch.
- `togglePartMute` at line 110 through 110: `void togglePartMute(int part, bool muted)`
  Mutes or restores a part through its level parameter.
- `savePartToSlot` at line 111 through 111: `void savePartToSlot(int part, int slot)`
  Saves the current part to a library slot.
- `loadPartFromSlot` at line 112 through 112: `void loadPartFromSlot(int part, int slot)`
  Loads a library part into the current part.
- `deletePartFromSlot` at line 113 through 113: `void deletePartFromSlot(int slot)`
  Runs the delete part from slot step for the surrounding code.
- `savePatchToSlot` at line 114 through 114: `void savePatchToSlot(int slot, int mode = 0, bool samePart = false)`
  Saves the current patch to a multi slot.
- `loadPatchFromSlot` at line 115 through 115: `void loadPatchFromSlot(int slot)`
  Loads a multi slot into both parts.
- `deleteMultiFromSlot` at line 116 through 116: `void deleteMultiFromSlot(int slot)`
  Runs the delete multi from slot step for the surrounding code.
- `showConfirm` at line 117 through 119: `void showConfirm(const juce::String& message, std::function<void()> onConfirm, const juce::String& title = "confirm save", const juce::String& confirm = "save")`
  Opens a confirmation dialog.
- `closeDialog` at line 120 through 120: `void closeDialog()`
  Closes the current dialog.
- `updateVisualizers` at line 121 through 121: `void updateVisualizers()`
  Refreshes the header, toolbar and page once per timer tick.
- `buildUi` at line 123 through 123: `void buildUi()`
  Creates the header, toolbar and tab bar and rebuilds the current page.
- `buildHeader` at line 124 through 124: `void buildHeader()`
  Creates the header component.
- `buildToolbar` at line 125 through 125: `void buildToolbar()`
  Creates the toolbar component.
- `buildPage` at line 126 through 126: `void buildPage()`
  Destroys the old page and creates the page for the active tab.
- `refreshMacroFeedback` at line 127 through 127: `void refreshMacroFeedback(juce::Component& root)`
  Walks the component tree and updates every macro feedback target.
- `setSpectroMode` at line 128 through 128: `void setSpectroMode(bool spectro)`
  Writes the spectro mode.
- `fitToHostWindow` at line 129 through 129: `void fitToHostWindow()`
  Measures the host chrome and sizes the editor to the display work area.
- `currentPartParams` at line 130 through 130: `std::vector<int32_t> currentPartParams(int part)`
  Collects the part-block parameters for save or copy.
- `applyPartParams` at line 131 through 131: `void applyPartParams(int part, const std::vector<int32_t>& params)`
  Writes a part-block parameter vector.
- `currentRouting` at line 132 through 132: `int currentRouting(int field, int part)`
  Reads one per-part routing value.
- `currentMacroParams` at line 133 through 133: `std::vector<int32_t> currentMacroParams()`
  Collects the 54 macro parameters.

### `plugin/juce/PluginProcessor.cpp`

- `isEngineMessage` at line 43 through 49: `bool isEngineMessage(const juce::MidiMessage& message)`
  Tests whether the the engine message.
- `engineHandlesVelocityTarget` at line 55 through 71: `bool engineHandlesVelocityTarget(int target, int memberId)`
  The engine applies the velocity source itself for the operator level, feedback, morph, envelope rate, LFO rate and LFO depth groups, on the all-operator and the carrier and modulator rows. The phase envelope and phase LFO and the part-level pitch and filter envelopes stay in the plugin's part-level layer.
- `operatorEnvelopeIndices` at line 76 through 90: `std::array<int, 4> operatorEnvelopeIndices()`
  The part-block indices of the four operator warm-up rates. The migration needs them because the operator envelope grew from seven to eight parameters inside each operator block.
- `partParamIndex` at line 94 through 101: `int partParamIndex(const std::string& wanted)`
  The part-block index of a `.p0` parameter, or -1. The preset migration needs these for the remaps that cannot be expressed as an append.
- `panEnvelopeIndex` at line 104 through 104: `int panEnvelopeIndex()`
  The part-block index of the pan envelope, for the version 11 remap.
- `feedbackEnvelopeIndices` at line 108 through 115: `std::array<int, 4> feedbackEnvelopeIndices()`
  The part-block indices of each operator feedback envelope, for the version 12 remap.
- `pitchParamIndices` at line 121 through 136: `std::vector<p1::PresetStore::PitchIndex> pitchParamIndices()`
  Every PresetStore that reads an old library needs the same block indices for the remaps. The in-memory store used to get these, whilst the temporary disk store in saveLibrary did not, so an old record was migrated with -1 bases and then written back corrupted. Configure both through this one function.
- `depthParamIndices` at line 138 through 154: `std::vector<p1::PresetStore::DepthIndex> depthParamIndices()`
  Returns the depth param indices value.
- `configurePresetStore` at line 156 through 208: `void configurePresetStore(p1::PresetStore& store)`
  Runs the configure preset store step for the surrounding code.
- `midi_get` at line 212 through 212: `int midi_get(uint8_t* status, uint8_t* data1, uint8_t* data2)`
  Returns the MIDI get value.
- `midi_get` at line 214 through 217: `int midi_get(uint8_t*, uint8_t*, uint8_t*)`
  Returns the MIDI get value.
- `ScopeRing` at line 219 through 219: `ScopeRing::ScopeRing() = default`
  Returns the scope ring value.
- `push` at line 221 through 232: `void ScopeRing::push(const float* data, int count)`
  Returns the push value.
- `read` at line 234 through 253: `int ScopeRing::read(float* destination, int count)`
  Returns the read value.
- `getPartName` at line 255 through 258: `juce::String TypePAlphaAudioProcessor::getPartName(int part) const`
  Reads the part name.
- `setPartName` at line 260 through 263: `void TypePAlphaAudioProcessor::setPartName(int part, const juce::String& name)`
  Writes the part name.
- `getMacroName` at line 265 through 268: `juce::String TypePAlphaAudioProcessor::getMacroName(int index) const`
  Reads the macro name.
- `setMacroName` at line 270 through 274: `void TypePAlphaAudioProcessor::setMacroName(int index, const juce::String& name)`
  Writes the macro name.
- `macroEffectiveValue` at line 276 through 300: `double TypePAlphaAudioProcessor::macroEffectiveValue(int index) const`
  Returns the macro effective value value.
- `applyPartParams` at line 302 through 316: `void TypePAlphaAudioProcessor::applyPartParams( int part, const std::vector<int32_t>& params)`
  Writes a part-block parameter vector.
- `applyRouting` at line 318 through 329: `void TypePAlphaAudioProcessor::applyRouting(int field, int part, int value)`
  Writes one per-part routing value.
- `applyMacroParams` at line 331 through 349: `void TypePAlphaAudioProcessor::applyMacroParams( const std::vector<int32_t>& params)`
  Writes the 54 macro parameters.
- `loadMultiSlot` at line 351 through 384: `bool TypePAlphaAudioProcessor::loadMultiSlot(int slot)`
  Load a multi-patch slot on the message thread. Used by the browser and by a queued program change.
- `captureProgramChange` at line 386 through 397: `void TypePAlphaAudioProcessor::captureProgramChange( const juce::MidiMessage& message)`
  Returns the capture program change value.
- `handleAsyncUpdate` at line 399 through 405: `void TypePAlphaAudioProcessor::handleAsyncUpdate()`
  Returns the handle async update value.
- `macroFeedback` at line 407 through 469: `TypePAlphaAudioProcessor::MacroFeedback TypePAlphaAudioProcessor::macroFeedback(int index) const`
  Returns the macro feedback value.
- `readOutputScope` at line 471 through 474: `int TypePAlphaAudioProcessor::readOutputScope(float* destination, int count)`
  Return the number of valid samples; the tail of the buffer is the newest audio and the head is zero when fewer than `count` samples were ready.
- `readTapScope` at line 476 through 483: `int TypePAlphaAudioProcessor::readTapScope(int channel, float* destination, int count)`
  Reads the tap scope.
- `TypePAlphaAudioProcessor` at line 485 through 552: `TypePAlphaAudioProcessor::TypePAlphaAudioProcessor() : AudioProcessor(BusesProperties().withOutput( "Output", juce::AudioChannelSet::stereo(), true)), midi_(engine_), apvts_(*this, nullptr, P1_STATE_TREE_ID, createLayout())`
  Constructs the processor, the engine interface, the MIDI bridge, the APVTS and the library.
- `undoText` at line 554 through 558: `juce::String TypePAlphaAudioProcessor::undoText() const`
  Returns the undo text value.
- `redoText` at line 560 through 565: `juce::String TypePAlphaAudioProcessor::redoText() const`
  Returns the redo text value.
- `undo` at line 567 through 573: `void TypePAlphaAudioProcessor::undo()`
  Returns the undo value.
- `redo` at line 575 through 581: `void TypePAlphaAudioProcessor::redo()`
  Returns the redo value.
- `captureInitialHistory` at line 583 through 598: `void TypePAlphaAudioProcessor::captureInitialHistory()`
  Returns the capture initial history value.
- `timerCallback` at line 600 through 664: `void TypePAlphaAudioProcessor::timerCallback()`
  Runs the startup fit and refreshes the live visualisers.
- `commitHistory` at line 666 through 723: `void TypePAlphaAudioProcessor::commitHistory()`
  Returns the commit history value.
- `applyHistory` at line 725 through 757: `void TypePAlphaAudioProcessor::applyHistory(const HistoryEntry& entry, bool undo)`
  Applies the history.
- `createLayout` at line 759 through 892: `juce::AudioProcessorValueTreeState::ParameterLayout TypePAlphaAudioProcessor::createLayout()`
  Creates the layout.
- `~TypePAlphaAudioProcessor` at line 894 through 899: `TypePAlphaAudioProcessor::~TypePAlphaAudioProcessor()`
  Destroys the object.
- `prepareToPlay` at line 901 through 935: `void TypePAlphaAudioProcessor::prepareToPlay(double sampleRate, int samplesPerBlock)`
  Resets the engine, sizes the rate bridge and buffers, and syncs the parameters.
- `releaseResources` at line 937 through 940: `void TypePAlphaAudioProcessor::releaseResources()`
  Releases every engine voice.
- `isBusesLayoutSupported` at line 942 through 949: `bool TypePAlphaAudioProcessor::isBusesLayoutSupported(const BusesLayout& layouts) const`
  Accepts a disabled input and a mono or stereo output.
- `markAllParamsDirty` at line 951 through 955: `void TypePAlphaAudioProcessor::markAllParamsDirty()`
  Returns the mark all params dirty value.
- `parameterChanged` at line 957 through 966: `void TypePAlphaAudioProcessor::parameterChanged( const juce::String& parameterID, float)`
  Returns the parameter changed value.
- `syncParams` at line 968 through 998: `void TypePAlphaAudioProcessor::syncParams()`
  Writes the changed APVTS values to the engine.
- `updateTempo` at line 1000 through 1038: `void TypePAlphaAudioProcessor::updateTempo(const juce::MidiBuffer& midi, int frames)`
  Resolve the host, clock and manual tempo and write it to the engine.
- `syncMacros` at line 1040 through 1144: `void TypePAlphaAudioProcessor::syncMacros()`
  Resolves the six macros to destination offsets and writes the effective values.
- `feedMessage` at line 1146 through 1151: `void TypePAlphaAudioProcessor::feedMessage(p1::MidiBridge& midi, const juce::MidiMessage& message)`
  Feeds the message.
- `renderCore` at line 1153 through 1156: `void TypePAlphaAudioProcessor::renderCore(int32_t* out, int frames)`
  Renders one core chunk through the engine interface.
- `pushTapScopes` at line 1158 through 1171: `void TypePAlphaAudioProcessor::pushTapScopes(p1::Engine& engine, int frames)`
  Copies the ten engine tap buffers into the scope rings.
- `publishMorph` at line 1173 through 1179: `void TypePAlphaAudioProcessor::publishMorph(p1::Engine& engine)`
  Publishes the eight live spectral morphs.
- `publishPhaseMaps` at line 1181 through 1197: `void TypePAlphaAudioProcessor::publishPhaseMaps(p1::Engine& engine)`
  Publishes the eight phase-map snapshots through the three-buffer handoff.
- `feedScheduled` at line 1199 through 1222: `void TypePAlphaAudioProcessor::feedScheduled(int64_t limit)`
  Feeds the scheduled MIDI events whose core frame is before the limit.
- `flushDeferred` at line 1224 through 1229: `void TypePAlphaAudioProcessor::flushDeferred()`
  Feeds the note-offs that waited for the chunk to render.
- `coreChunk` at line 1231 through 1242: `void TypePAlphaAudioProcessor::coreChunk(void* context, p1::Engine& engine, int frames)`
  Runs the per-core-chunk MIDI, tap and snapshot work.
- `processBlock` at line 1244 through 1424: `void TypePAlphaAudioProcessor::processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer& midi)`
  Runs the host block through the 96 kHz core path or the rate bridge.
- `phaseMap` at line 1426 through 1439: `bool TypePAlphaAudioProcessor::phaseMap(int op, int part, p1::PhaseMapSnapshot& out) const`
  Reads the current phase-map snapshot for the editor.
- `specMorph` at line 1441 through 1449: `double TypePAlphaAudioProcessor::specMorph(int op, int part) const`
  Reads the live spectral morph for the editor.
- `libraryFile` at line 1451 through 1460: `juce::File TypePAlphaAudioProcessor::libraryFile() const`
  Returns the shared library path.
- `resetPhaseMaps` at line 1462 through 1465: `void TypePAlphaAudioProcessor::resetPhaseMaps()`
  Clears the phase-map, LFO and envelope pools.
- `ensureLibraryLoaded` at line 1467 through 1487: `void TypePAlphaAudioProcessor::ensureLibraryLoaded()`
  Loads the shared library once.
- `saveLibrary` at line 1489 through 1564: `LibrarySaveResult TypePAlphaAudioProcessor::saveLibrary()`
  Runs the locked read-merge-write of the shared library.
- `~LockRelease` at line 1511 through 1511: `~LockRelease()`
  Destroys the object.
- `createEditor` at line 1566 through 1570: `juce::AudioProcessorEditor* TypePAlphaAudioProcessor::createEditor()`
  Creates the plugin editor.
- `getStateInformation` at line 1572 through 1606: `void TypePAlphaAudioProcessor::getStateInformation(juce::MemoryBlock& destData)`
  Serialises the APVTS, names, UI state, routing and library snapshot.
- `setStateInformation` at line 1608 through 1821: `void TypePAlphaAudioProcessor::setStateInformation(const void* data, int sizeInBytes)`
  Restores the project state and migrates older versions.
- `createPluginFilter` at line 1823 through 1826: `juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()`
  Creates the plugin filter.

### `plugin/juce/PluginProcessor.h`

- `push` at line 32 through 32: `void push(const float* data, int count)`
  Runs the push step for the surrounding code.
- `read` at line 33 through 33: `int read(float* destination, int count)`
  Returns the read value.
- `prepareToPlay` at line 65 through 65: `void prepareToPlay(double sampleRate, int samplesPerBlock) override`
  Resets the engine, sizes the rate bridge and buffers, and syncs the parameters.
- `releaseResources` at line 66 through 66: `void releaseResources() override`
  Releases every engine voice.
- `isBusesLayoutSupported` at line 67 through 67: `bool isBusesLayoutSupported(const BusesLayout& layouts) const override`
  Accepts a disabled input and a mono or stereo output.
- `processBlock` at line 69 through 69: `void processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer& midi) override`
  Runs the host block through the 96 kHz core path or the rate bridge.
- `createEditor` at line 71 through 71: `juce::AudioProcessorEditor* createEditor() override`
  Creates the plugin editor.
- `hasEditor` at line 72 through 72: `bool hasEditor() const override`
  Tests whether the the editor.
- `getName` at line 74 through 74: `const juce::String getName() const override`
  Reads the name.
- `acceptsMidi` at line 75 through 75: `bool acceptsMidi() const override`
  Tests the accepts MIDI condition.
- `producesMidi` at line 76 through 76: `bool producesMidi() const override`
  Tests the produces MIDI condition.
- `isMidiEffect` at line 77 through 77: `bool isMidiEffect() const override`
  Tests whether the the MIDI effect.
- `getTailLengthSeconds` at line 78 through 78: `double getTailLengthSeconds() const override`
  Reads the tail length seconds.
- `getNumPrograms` at line 80 through 80: `int getNumPrograms() override`
  Reads the num programs.
- `getCurrentProgram` at line 81 through 81: `int getCurrentProgram() override`
  Reads the current program.
- `setCurrentProgram` at line 82 through 82: `void setCurrentProgram(int) override`
  Writes the current program.
- `getProgramName` at line 83 through 83: `const juce::String getProgramName(int) override`
  Reads the program name.
- `changeProgramName` at line 84 through 84: `void changeProgramName(int, const juce::String&) override`
  Runs the change program name step for the surrounding code.
- `getStateInformation` at line 86 through 86: `void getStateInformation(juce::MemoryBlock& destData) override`
  Serialises the APVTS, names, UI state, routing and library snapshot.
- `setStateInformation` at line 87 through 87: `void setStateInformation(const void* data, int sizeInBytes) override`
  Restores the project state and migrates older versions.
- `canUndo` at line 91 through 91: `bool canUndo() const`
  Undo/redo over the parameter values and the patch, part and macro names. One entry per gesture, coalesced by the history timer.
- `canRedo` at line 92 through 95: `bool canRedo() const`
  Tests whether the the redo.
- `undoText` at line 96 through 96: `juce::String undoText() const`
  Returns the undo text value.
- `redoText` at line 97 through 97: `juce::String redoText() const`
  Returns the redo text value.
- `undo` at line 98 through 98: `void undo()`
  Runs the undo step for the surrounding code.
- `redo` at line 99 through 99: `void redo()`
  Runs the redo step for the surrounding code.
- `ensureLibraryLoaded` at line 101 through 101: `void ensureLibraryLoaded()`
  Loads the shared library once.
- `resetPhaseMaps` at line 102 through 102: `void resetPhaseMaps()`
  Clears the phase-map, LFO and envelope pools.
- `saveLibrary` at line 103 through 103: `LibrarySaveResult saveLibrary()`
  Runs the locked read-merge-write of the shared library.
- `libraryFile` at line 104 through 104: `juce::File libraryFile() const`
  Returns the shared library path.
- `setLibraryFileForTesting` at line 105 through 108: `void setLibraryFileForTesting(const juce::File& file)`
  Writes the library file for testing.
- `parameters` at line 110 through 110: `juce::AudioProcessorValueTreeState& parameters()`
  Returns the parameters value.
- `presets` at line 111 through 111: `p1::PresetStore& presets()`
  Returns the presets value.
- `presets` at line 112 through 112: `const p1::PresetStore& presets() const`
  Returns the presets value.
- `midiProgramChange` at line 116 through 119: `bool midiProgramChange() const`
  MIDI program change recall is opt-in; the multi-patch browser exposes the switch and the state stores it.
- `setMidiProgramChange` at line 120 through 123: `void setMidiProgramChange(bool on)`
  Writes the MIDI program change.
- `loadMultiSlot` at line 126 through 126: `bool loadMultiSlot(int slot)`
  Load a multi-patch slot on the message thread. Used by the browser and by a queued program change.
- `readOutputScope` at line 130 through 130: `int readOutputScope(float* destination, int count)`
  Return the number of valid samples; the tail of the buffer is the newest audio and the head is zero when fewer than `count` samples were ready.
- `readTapScope` at line 131 through 131: `int readTapScope(int channel, float* destination, int count)`
  Reads the tap scope.
- `specMorph` at line 133 through 133: `double specMorph(int op, int part) const`
  int readTapScope(int channel, float* destination, int count);    /* The live morph for an operator and part, 0 to 1, or -1 when the operator has not read the bank since the reset.
- `phaseMap` at line 134 through 134: `bool phaseMap(int op, int part, p1::PhaseMapSnapshot& out) const`
  Reads the current phase-map snapshot for the editor.
- `tempoBpm` at line 138 through 138: `double tempoBpm() const`
  The tempo the engine used on the last block, and its source: 0 none, 1 host, 2 MIDI clock, 3 manual. The header shows both.
- `tempoSource` at line 139 through 139: `int tempoSource() const`
  Returns the tempo source value.
- `getPatchName` at line 141 through 141: `juce::String getPatchName() const`
  Reads the patch name.
- `setPatchName` at line 142 through 142: `void setPatchName(const juce::String& name)`
  Writes the patch name.
- `getPartName` at line 143 through 143: `juce::String getPartName(int part) const`
  Reads the part name.
- `setPartName` at line 144 through 144: `void setPartName(int part, const juce::String& name)`
  Writes the part name.
- `getMacroName` at line 145 through 145: `juce::String getMacroName(int index) const`
  Reads the macro name.
- `setMacroName` at line 146 through 146: `void setMacroName(int index, const juce::String& name)`
  Writes the macro name.
- `macroEffectiveValue` at line 147 through 147: `double macroEffectiveValue(int index) const`
  Returns the macro effective value value.
- `macroFeedback` at line 156 through 156: `MacroFeedback macroFeedback(int index) const`
  Returns the macro feedback value.
- `getUiActivePart` at line 157 through 157: `int getUiActivePart() const`
  Reads the UI active part.
- `setUiActivePart` at line 158 through 158: `void setUiActivePart(int part)`
  Writes the UI active part.
- `getUiPage` at line 159 through 159: `int getUiPage() const`
  Reads the UI page.
- `setUiPage` at line 160 through 163: `void setUiPage(int page)`
  Writes the UI page.
- `createLayout` at line 166 through 166: `static juce::AudioProcessorValueTreeState::ParameterLayout createLayout()`
  Creates the layout.
- `feedMessage` at line 167 through 167: `static void feedMessage(p1::MidiBridge& midi, const juce::MidiMessage& message)`
  Feeds the message.
- `handleAsyncUpdate` at line 168 through 168: `void handleAsyncUpdate() override`
  Runs the handle async update step for the surrounding code.
- `parameterChanged` at line 169 through 169: `void parameterChanged(const juce::String& parameterID, float) override`
  Runs the parameter changed step for the surrounding code.
- `markAllParamsDirty` at line 170 through 170: `void markAllParamsDirty()`
  Runs the mark all params dirty step for the surrounding code.
- `captureProgramChange` at line 171 through 171: `void captureProgramChange(const juce::MidiMessage& message)`
  Runs the capture program change step for the surrounding code.
- `applyPartParams` at line 172 through 172: `void applyPartParams(int part, const std::vector<int32_t>& params)`
  Writes a part-block parameter vector.
- `applyRouting` at line 173 through 173: `void applyRouting(int field, int part, int value)`
  Writes one per-part routing value.
- `applyMacroParams` at line 174 through 174: `void applyMacroParams(const std::vector<int32_t>& params)`
  Writes the 54 macro parameters.
- `syncParams` at line 175 through 175: `void syncParams()`
  Writes the changed APVTS values to the engine.
- `syncMacros` at line 176 through 176: `void syncMacros()`
  Resolves the six macros to destination offsets and writes the effective values.
- `updateTempo` at line 178 through 178: `void updateTempo(const juce::MidiBuffer& midi, int frames)`
  Resolve the host, clock and manual tempo and write it to the engine.
- `renderCore` at line 179 through 179: `void renderCore(int32_t* out, int frames)`
  Renders one core chunk through the engine interface.
- `pushTapScopes` at line 180 through 180: `void pushTapScopes(p1::Engine& engine, int frames)`
  Copies the ten engine tap buffers into the scope rings.
- `publishMorph` at line 181 through 181: `void publishMorph(p1::Engine& engine)`
  Publishes the eight live spectral morphs.
- `publishPhaseMaps` at line 182 through 182: `void publishPhaseMaps(p1::Engine& engine)`
  Publishes the eight phase-map snapshots through the three-buffer handoff.
- `feedScheduled` at line 183 through 183: `void feedScheduled(int64_t limit)`
  Feeds the scheduled MIDI events whose core frame is before the limit.
- `flushDeferred` at line 184 through 184: `void flushDeferred()`
  Feeds the note-offs that waited for the chunk to render.
- `coreChunk` at line 185 through 185: `static void coreChunk(void* context, p1::Engine& engine, int frames)`
  Runs the per-core-chunk MIDI, tap and snapshot work.
- `timerCallback` at line 203 through 203: `void timerCallback() override`
  Runs the startup fit and refreshes the live visualisers.
- `captureInitialHistory` at line 204 through 204: `void captureInitialHistory()`
  Runs the capture initial history step for the surrounding code.
- `commitHistory` at line 205 through 205: `void commitHistory()`
  Runs the commit history step for the surrounding code.
- `applyHistory` at line 206 through 206: `void applyHistory(const HistoryEntry& entry, bool undo)`
  Applies the history.

### `plugin/juce/TempoTracker.h`

- `reset` at line 19 through 27: `void reset(double manual = kTempoDefault)`
  Restore the tracker to the manual value with no host or clock source.
- `setManual` at line 30 through 34: `void setManual(double bpm)`
  The BPM the header knob holds.
- `setManualSource` at line 37 through 37: `void setManualSource(bool manual)`
  The header switch. True forces the manual value over the host.
- `setHostBpm` at line 40 through 44: `void setHostBpm(double bpm)`
  The host playhead's tempo, when it reports one.
- `resetClock` at line 48 through 53: `void resetClock(double now)`
  A start or continue rewinds the clock window. The first clock after it is only a reference point, not a measured interval.
- `observeClock` at line 57 through 72: `void observeClock(double now)`
  `now` is in seconds and is the estimated arrival time of the clock tick. 24 clocks make a quarter note, so the instantaneous tempo is 2.5 / dt.
- `bpm` at line 74 through 83: `double bpm(double now) const`
  Returns the bpm value.
- `source` at line 86 through 95: `int source(double now) const`
  0 none, 1 host, 2 MIDI clock, 3 manual.

### `plugin/juce/VolumeLaw.h`

- `volumeDbFromPosition` at line 23 through 36: `inline double volumeDbFromPosition(int position)`
  Returns the volume dB from position value.
- `volumeGainFromPosition` at line 38 through 44: `inline float volumeGainFromPosition(int position)`
  Returns the volume gain from position value.
- `volumePositionFromDb` at line 46 through 58: `inline int volumePositionFromDb(double db)`
  Returns the volume position from dB value.

### `plugin/preset/CutoffLaw.h`

- `cutoffHzFromPosition` at line 19 through 24: `inline double cutoffHzFromPosition(int32_t position)`
  Returns the cutoff Hz from position value.
- `cutoffPositionFromHz` at line 26 through 34: `inline int32_t cutoffPositionFromHz(double hz)`
  Returns the cutoff position from Hz value.

### `plugin/preset/PresetStore.cpp`

- `remapPanBlock` at line 74 through 93: `void remapPanBlock(std::vector<int32_t>& params, int base)`
  The version 11 pan envelope block: on, r1, r2, r3, r4, l1, l2, l3, l4, depth. The version 12 block: on, r1, r2, r3, l1, l2, l3, rel rate, rel level, mode. The release rate and level come from the old r4 and l4, and the depth becomes the mode: a non-zero depth was a live envelope, which maps to sustain on.
- `remapOffsetBlock` at line 99 through 118: `void remapOffsetBlock(const std::vector<int32_t>& in, int oldBase, std::vector<int32_t>& out, int newBase)`
  The version 12 offset envelope block: on, r1, r2, r3, r4, l1, l2, l3, l4. The version 13 block: on, r1, r2, r3, l1, l2, l3, rel rate, rel level, mode. The old r4 and l4 are the release rate and level. The old envelope always sustained at l3, so the mode is sustain on.
- `remapAbsSpecBlock` at line 124 through 143: `void remapAbsSpecBlock(const std::vector<int32_t>& in, int oldBase, int depthIndex, std::vector<int32_t>& out, int newBase)`
  The version 13 spectral envelope block: r1, r2, r3, r4, l1, l2, l3 at the block, and `depth` far before it. The version 14 block: on, r1, r2, r3, l1, l2, l3, rel rate, rel level, mode. A non-zero depth meant a live envelope, so the mode is sustain on, r4 becomes the release rate and r4 is dropped.
- `remapAbsFilterBlock` at line 147 through 166: `void remapAbsFilterBlock(const std::vector<int32_t>& in, int oldBase, std::vector<int32_t>& out, int newBase)`
  The version 13 filter envelope block: depth, r1, r2, r3, r4, l1, l2, l3. The depth sits before the block, so the new block starts where it was.
- `remapWaveform19` at line 170 through 173: `int32_t remapWaveform19(int32_t value)`
  Version 19 inserts the half square at waveform 11, so the old square, saw and spectrum move up one. Values below 11 keep their meaning.
- `remapAlgorithm19` at line 177 through 186: `int32_t remapAlgorithm19(int32_t value)`
  Version 19 inserts one algorithm after 4 and another after 6, so the old algorithms 5, 6 and 7 become 6, 7 and 9.
- `remapAlgorithm21` at line 190 through 208: `int32_t remapAlgorithm21(int32_t value)`
  Version 21 inserts one algorithm after 3 and one after 5, so the post-v19 algorithms 4 to 9 move to 5, 6, 8, 9, 10 and 11.
- `remapAlgorithm25` at line 212 through 215: `int32_t remapAlgorithm25(int32_t value)`
  Version 25 inserts the three new algorithms after 6, so the old algorithms 7 to 11 move to 10 to 14. Algorithms 0 to 6 keep their meaning.
- `remapInsertionValues` at line 221 through 248: `void remapInsertionValues(std::vector<int32_t>& params, uint8_t version, int algorithmIndex, const std::array<int, 4>& waveIndices)`
  Shift the algorithm and waveform values of an older record. The record length is unchanged, so this runs on both the grow path and the same-size load path. A version 18 record gets the version 19 insertion remap first, then the version 21 algorithm remap and the version 25 renumber.
- `remapRateValues` at line 252 through 266: `void PresetStore::remapRateValues(std::vector<int32_t>& params, uint8_t version) const`
  Halve the Q32 LFO/clock rate values of a pre-version-24 record.
- `remapPitchValues` at line 268 through 281: `void PresetStore::remapPitchValues(std::vector<int32_t>& params, uint8_t version) const`
  Convert the linear-frequency pitch offsets of a pre-version-26 record to the exponential octave scale.
- `remapDepthValues` at line 283 through 296: `void PresetStore::remapDepthValues(std::vector<int32_t>& params, uint8_t version) const`
  Scale the finer-depth LFO values of a pre-version-27 record.
- `PresetStore` at line 298 through 310: `PresetStore::PresetStore(int partParamCount, int partCount, std::vector<int32_t> defaults) : partParamCount_(std::max(0, partParamCount)), partCount_(std::max(0, partCount)), defaults_(std::move(defaults)), parts_(static_cast<std::size_t>(kPartSlots)), multis_(static_cast<std::size_t>(kMultiSlots)), partSource_(static_cast<std::size_t>(partCount_), -1)`
  Returns the preset store value.
- `partRecordSize` at line 312 through 315: `std::size_t PresetStore::partRecordSize() const`
  Returns the part record size value.
- `multiRecordSize` at line 317 through 320: `std::size_t PresetStore::multiRecordSize() const`
  Returns the multi record size value.
- `savePart` at line 322 through 337: `bool PresetStore::savePart(int slot, const std::string& name, const std::vector<int32_t>& params)`
  Stores one part record in the in-memory bank.
- `multiSlotsUsingPart` at line 339 through 353: `std::vector<int> PresetStore::multiSlotsUsingPart(int partSlot) const`
  The used multi-patches that refer to this part slot. Deleting the part also deletes them, because a patch may not point at an empty slot.
- `deletePart` at line 355 through 378: `bool PresetStore::deletePart(int slot)`
  Tests the delete part condition.
- `loadPart` at line 380 through 389: `bool PresetStore::loadPart(int slot, std::string& name, std::vector<int32_t>& params) const`
  Reads one part record from the in-memory bank.
- `partUsed` at line 391 through 395: `bool PresetStore::partUsed(int slot) const`
  Tests the part used condition.
- `partName` at line 397 through 402: `std::string PresetStore::partName(int slot) const`
  Returns the part name value.
- `partParams` at line 404 through 410: `const std::vector<int32_t>& PresetStore::partParams(int slot) const`
  Returns the part params value.
- `saveMulti` at line 412 through 444: `bool PresetStore::saveMulti(int slot, const std::string& name, const std::vector<uint8_t>& partSlot, const std::vector<int32_t>& level, const std::vector<int32_t>& delay, const std::vector<int32_t>& channel, const std::vector<int32_t>& low, const std::vector<int32_t>& high, const std::vector<int32_t>& macro, const std::array<std::string, kMacroCount>& macroNames)`
  Saves the multi.
- `deleteMulti` at line 446 through 467: `bool PresetStore::deleteMulti(int slot)`
  Tests the delete multi condition.
- `loadMulti` at line 469 through 475: `bool PresetStore::loadMulti(int slot, Multi& out) const`
  Loads the multi.
- `multiUsed` at line 477 through 481: `bool PresetStore::multiUsed(int slot) const`
  Tests the multi used condition.
- `multiName` at line 483 through 488: `std::string PresetStore::multiName(int slot) const`
  Returns the multi name value.
- `packPartBank` at line 490 through 503: `std::vector<uint8_t> PresetStore::packPartBank() const`
  Packs all 128 part records.
- `loadPartBank` at line 505 through 556: `bool PresetStore::loadPartBank(const uint8_t* data, std::size_t size)`
  Loads and migrates a part bank.
- `packMultiBank` at line 558 through 581: `std::vector<uint8_t> PresetStore::packMultiBank() const`
  Packs all 64 multi records.
- `loadMultiBank` at line 583 through 641: `bool PresetStore::loadMultiBank(const uint8_t* data, std::size_t size)`
  Loads a multi bank, including the old macro-less size.
- `packLibrary` at line 643 through 663: `std::vector<uint8_t> PresetStore::packLibrary() const`
  Packs the library header, part bank and multi bank.
- `loadLibrary` at line 665 through 764: `bool PresetStore::loadLibrary(const uint8_t* data, std::size_t size)`
  Loads a library file and migrates its part records.
- `toVersion14Index` at line 766 through 773: `int PresetStore::toVersion14Index(int targetIndex) const`
  The part-block index in the version 14 layout, before the 34 LFO fade slots were inserted.
- `toVersion13Index` at line 775 through 798: `int PresetStore::toVersion13Index(int targetIndex) const`
  Version 13 to 14 removed each spectral depth (134, 325, 516, 707), grew * each spectral block by three slots at `on`, and then grew the filter * block by two at its own base.
- `toVersion13aIndex` at line 800 through 817: `int PresetStore::toVersion13aIndex(int targetIndex) const`
  The version 14 layout before the filter block became absolute.
- `toVersion12Index` at line 819 through 837: `int PresetStore::toVersion12Index(int targetIndex) const`
  The part-block index in the version 12 layout, before the five offset slots and the five absolute blocks were inserted.
- `migratePartBank` at line 839 through 1227: `bool PresetStore::migratePartBank(const uint8_t* data, uint32_t oldCount, std::vector<uint8_t>& out) const`
  Expands a part bank through the version 10 to 19 chain.
- `hasChanges` at line 1229 through 1235: `bool PresetStore::hasChanges() const`
  Reports whether any local slot is dirty.
- `mergeInto` at line 1237 through 1293: `std::vector<PresetStore::Conflict> PresetStore::mergeInto(PresetStore& disk)`
  Merges the local change set into a disk store and reports conflicts.
- `adoptLibrary` at line 1295 through 1304: `void PresetStore::adoptLibrary(const PresetStore& other)`
  Takes the merged banks and keeps the routing state.
- `markSaved` at line 1306 through 1310: `void PresetStore::markSaved()`
  Clears the local change set.
- `findFreePartSlot` at line 1312 through 1318: `int PresetStore::findFreePartSlot() const`
  Finds an unused part slot.
- `findFreeMultiSlot` at line 1320 through 1326: `int PresetStore::findFreeMultiSlot() const`
  Finds an unused multi slot.
- `setCurrentMulti` at line 1328 through 1331: `void PresetStore::setCurrentMulti(int slot)`
  Sets the current multi-patch slot.
- `partSource` at line 1333 through 1338: `int PresetStore::partSource(int part) const`
  Returns the part source value.
- `setPartSource` at line 1340 through 1346: `void PresetStore::setPartSource(int part, int slot)`
  Sets the library part source for a part.
- `shortName` at line 1348 through 1351: `std::string PresetStore::shortName(const std::string& name)`
  Returns the short name value.

### `plugin/preset/PresetStore.hpp`

- `partParamCount` at line 48 through 48: `int partParamCount() const`
  Returns the part param count value.
- `partCount` at line 49 through 49: `int partCount() const`
  Returns the part count value.
- `partRecordSize` at line 50 through 50: `std::size_t partRecordSize() const`
  Returns the part record size value.
- `multiRecordSize` at line 51 through 51: `std::size_t multiRecordSize() const`
  Returns the multi record size value.
- `savePart` at line 53 through 54: `bool savePart(int slot, const std::string& name, const std::vector<int32_t>& params)`
  Stores one part record in the in-memory bank.
- `deletePart` at line 55 through 55: `bool deletePart(int slot)`
  Tests the delete part condition.
- `loadPart` at line 56 through 56: `bool loadPart(int slot, std::string& name, std::vector<int32_t>& params) const`
  Reads one part record from the in-memory bank.
- `partUsed` at line 57 through 57: `bool partUsed(int slot) const`
  Tests the part used condition.
- `partName` at line 58 through 58: `std::string partName(int slot) const`
  Returns the part name value.
- `partParams` at line 59 through 59: `const std::vector<int32_t>& partParams(int slot) const`
  Returns the part params value.
- `multiSlotsUsingPart` at line 62 through 62: `std::vector<int> multiSlotsUsingPart(int partSlot) const`
  The used multi-patches that refer to this part slot. Deleting the part also deletes them, because a patch may not point at an empty slot.
- `saveMulti` at line 64 through 72: `bool saveMulti(int slot, const std::string& name, const std::vector<uint8_t>& partSlot, const std::vector<int32_t>& level, const std::vector<int32_t>& delay, const std::vector<int32_t>& channel, const std::vector<int32_t>& low, const std::vector<int32_t>& high, const std::vector<int32_t>& macro = {}, const std::array<std::string, kMacroCount>& macroNames = {})`
  Saves the multi.
- `deleteMulti` at line 73 through 73: `bool deleteMulti(int slot)`
  Tests the delete multi condition.
- `loadMulti` at line 74 through 74: `bool loadMulti(int slot, Multi& out) const`
  Loads the multi.
- `multiUsed` at line 75 through 75: `bool multiUsed(int slot) const`
  Tests the multi used condition.
- `multiName` at line 76 through 76: `std::string multiName(int slot) const`
  Returns the multi name value.
- `packPartBank` at line 78 through 78: `std::vector<uint8_t> packPartBank() const`
  Packs all 128 part records.
- `loadPartBank` at line 79 through 79: `bool loadPartBank(const uint8_t* data, std::size_t size)`
  Loads and migrates a part bank.
- `packMultiBank` at line 80 through 80: `std::vector<uint8_t> packMultiBank() const`
  Packs all 64 multi records.
- `loadMultiBank` at line 81 through 81: `bool loadMultiBank(const uint8_t* data, std::size_t size)`
  Loads a multi bank, including the old macro-less size.
- `packLibrary` at line 83 through 83: `std::vector<uint8_t> packLibrary() const`
  Packs the library header, part bank and multi bank.
- `loadLibrary` at line 84 through 84: `bool loadLibrary(const uint8_t* data, std::size_t size)`
  Loads a library file and migrates its part records.
- `revision` at line 88 through 88: `uint32_t revision() const`
  The library revision written into the file header. A v2 file has no revision field, so it loads as revision 0.
- `setRevision` at line 89 through 89: `void setRevision(uint32_t revision)`
  Writes the revision.
- `mergeInto` at line 104 through 104: `std::vector<Conflict> mergeInto(PresetStore& disk)`
  Copy the slots this instance changed into `disk`, which must be a fresh store loaded from the current file. A slot the other side changed comes back as a conflict and is left out, so the disk version stays. The local store keeps its value and its queued change is cleared, so the edit can be saved to another slot.
- `adoptLibrary` at line 107 through 107: `void adoptLibrary(const PresetStore& other)`
  Take the merged banks back, keeping the routing state the user chose.
- `setOperatorEnvelopeIndices` at line 113 through 116: `void setOperatorEnvelopeIndices(const std::array<int, 4>& indices)`
  The part-block indices of the four operator warm-up rates, used to remap a version 10 record where the operator envelope grew by one parameter. -1 in any slot means the caller has no layout, so the older append-only migration runs instead.
- `setPanEnvelopeIndex` at line 121 through 121: `void setPanEnvelopeIndex(int index)`
  The part-block index of `pan_env_on`, used to remap a version 11 record where the pan envelope dropped the depth and gained a release level and a mode. -1 means no layout was supplied.
- `setOffsetEnvelopeIndices` at line 127 through 132: `void setOffsetEnvelopeIndices(const std::array<int, 4>& feedback, int pitch)`
  The part-block indices of each operator feedback envelope's `on` param and of `penv_on`, used to remap a version 12 record where the pitch and feedback envelopes gained a mode and swapped the fourth level for a release level. -1 in any slot means no layout was supplied.
- `setAbsEnvelopeIndices` at line 138 through 142: `void setAbsEnvelopeIndices(int filter, const std::array<int, 4>& spectral)`
  The part-block index of `fenv_on` and of each operator's `spec_env_on`, used to remap a version 13 record where the filter and spectral envelopes became absolute and gained on, release and mode controls. -1 in any slot means no layout was supplied.
- `setLfoFadeIndices` at line 147 through 151: `void setLfoFadeIndices(const std::array<int, 34>& indices)`
  The part-block indices of the 34 LFO fade parameters, used to remap a version 14 record to the version 15 layout. -1 in any slot means the caller has no layout, so the older append-only migration runs instead.
- `setInsertionIndices` at line 157 through 161: `void setInsertionIndices(int algorithm, const std::array<int, 4>& waves)`
  The part-block index of `algorithm` and of each operator's `waveform`, used to remap a version 18 record: version 19 inserts the half square after pulse and two algorithms after 4 and 6. -1 means the caller has no layout, so the values stay as they are.
- `setRateIndices` at line 173 through 176: `void setRateIndices(const std::vector<RateIndex>& indices)`
  Writes the rate indices.
- `migratePitchValue` at line 193 through 209: `static int32_t migratePitchValue(const PitchIndex& entry, int32_t value)`
  Convert one old linear-frequency pitch value to the octave scale. The plugin state and the record migration share this exact formula.
- `setPitchIndices` at line 210 through 213: `void setPitchIndices(const std::vector<PitchIndex>& indices)`
  Writes the pitch indices.
- `migrateDepthValue` at line 225 through 231: `static int32_t migrateDepthValue(const DepthIndex& entry, int32_t value)`
  Migrates the depth value.
- `setDepthIndices` at line 232 through 235: `void setDepthIndices(const std::vector<DepthIndex>& indices)`
  Writes the depth indices.
- `markSaved` at line 238 through 238: `void markSaved()`
  Drop the queued changes after the file holds them.
- `hasChanges` at line 240 through 240: `bool hasChanges() const`
  Reports whether any local slot is dirty.
- `findFreePartSlot` at line 242 through 242: `int findFreePartSlot() const`
  Finds an unused part slot.
- `findFreeMultiSlot` at line 243 through 243: `int findFreeMultiSlot() const`
  Finds an unused multi slot.
- `currentMulti` at line 245 through 245: `int currentMulti() const`
  Returns the current multi value.
- `setCurrentMulti` at line 246 through 246: `void setCurrentMulti(int slot)`
  Sets the current multi-patch slot.
- `partSource` at line 247 through 247: `int partSource(int part) const`
  Returns the part source value.
- `setPartSource` at line 248 through 248: `void setPartSource(int part, int slot)`
  Sets the library part source for a part.
- `shortName` at line 251 through 251: `static std::string shortName(const std::string& name)`
  Returns the short name value.
- `toVersion12Index` at line 255 through 255: `int toVersion12Index(int targetIndex) const`
  The part-block index in the version 12 layout, before the five offset slots and the five absolute blocks were inserted.
- `toVersion14Index` at line 259 through 259: `int toVersion14Index(int targetIndex) const`
  The part-block index in the version 14 layout, before the 34 LFO fade slots were inserted.
- `toVersion13Index` at line 263 through 263: `int toVersion13Index(int targetIndex) const`
  The part-block index in the version 13 layout, before the ten absolute envelope slots were inserted.
- `toVersion13aIndex` at line 267 through 267: `int toVersion13aIndex(int targetIndex) const`
  The part-block index in the intermediate version 14 layout, after the spectral envelope blocks changed but before the filter block did.
- `migratePartBank` at line 273 through 274: `bool migratePartBank(const uint8_t* data, uint32_t oldCount, std::vector<uint8_t>& out) const`
  Expand a part bank saved with `oldCount` params per record to the current count. The chain runs version 10 operator blocks, the version 11 pan reorder, the version 12 offset envelope insert, and the version 13 filter and spectral insert.
- `remapRateValues` at line 276 through 276: `void remapRateValues(std::vector<int32_t>& params, uint8_t version) const`
  Halve the Q32 LFO/clock rate values of a pre-version-24 record.
- `remapPitchValues` at line 279 through 279: `void remapPitchValues(std::vector<int32_t>& params, uint8_t version) const`
  Convert the linear-frequency pitch offsets of a pre-version-26 record to the exponential octave scale.
- `remapDepthValues` at line 281 through 281: `void remapDepthValues(std::vector<int32_t>& params, uint8_t version) const`
  Scale the finer-depth LFO values of a pre-version-27 record.

### `plugin/preset/part_defaults.h`

- `partParamDefaults` at line 12 through 19: `inline std::vector<int32_t> partParamDefaults()`
  Returns the part param defaults value.

### `plugin/preset/presets_host.c`

- `slot_save` at line 8 through 14: `int slot_save(uint32_t i, const void *p, uint32_t n)`
  Writes a bank or record through the host store.
- `slot_load` at line 16 through 22: `int slot_load(uint32_t i, void *p, uint32_t n)`
  Reads a bank, record or library file and migrates it.
- `settings_save` at line 24 through 29: `int settings_save(const void *p, uint32_t n)`
  Writes a bank or record through the host store.
- `settings_load` at line 31 through 36: `int settings_load(void *p, uint32_t n)`
  Reads a bank, record or library file and migrates it.

### `plugin/tests/additive_bench.cpp`

- `secondsSince` at line 31 through 35: `double secondsSince(std::chrono::steady_clock::time_point start)`
  Returns the seconds since value.
- `clampQ15` at line 37 through 40: `int16_t clampQ15(int32_t value)`
  Clamps the q 15.
- `sineTable` at line 42 through 51: `std::vector<int16_t> sineTable(int size)`
  Returns the sine table value.
- `recipe` at line 53 through 73: `std::vector<int16_t> recipe(int harmonics, double tilt, int formant, double peak)`
  Returns the recipe value.
- `generateTable` at line 75 through 93: `void generateTable(std::vector<int16_t>& table, int harmonics, int size, const std::vector<int16_t>& amps, const std::vector<int16_t>& sine, int updates, uint64_t& checksum)`
  Runs the generate table step for the surrounding code.
- `baselineSeconds` at line 95 through 113: `double baselineSeconds()`
  Returns the baseline seconds value.
- `readModelSeconds` at line 115 through 152: `double readModelSeconds(int tableSize)`
  Reads the model seconds capture.
- `readTable` at line 154 through 161: `double readTable(const std::vector<int16_t>& table, double phase)`
  Reads the table capture.
- `writeWav` at line 163 through 198: `void writeWav(const std::string& path, const std::vector<int16_t>& left, const std::vector<int16_t>& right)`
  Writes the WAV capture.
- `audition` at line 200 through 243: `void audition(const std::string& path)`
  Runs the audition step for the surrounding code.
- `mipLevels` at line 251 through 257: `int mipLevels(int harmonics)`
  Returns the mip levels value.
- `mipFor` at line 259 through 265: `int mipFor(double fundamental, int harmonics, int levels)`
  Returns the mip for value.
- `buildWaveTable` at line 267 through 284: `WaveTable buildWaveTable(int harmonics, int size, const std::vector<int16_t>& amps)`
  Builds the wave table.
- `readWave` at line 286 through 298: `double readWave(const WaveTable& table, int mip, double phase, bool linear)`
  Reads the wave capture.
- `magnitude` at line 300 through 314: `double magnitude(const std::vector<double>& samples, double frequency)`
  Returns the magnitude value.
- `aliasFloor` at line 316 through 345: `double aliasFloor(const WaveTable& table, int mip, bool linear, double fundamental, int firstAlias, int harmonics)`
  Returns the alias floor value.
- `aliasQuality` at line 347 through 372: `void aliasQuality()`
  Runs the alias quality step for the surrounding code.
- `mipForBright` at line 374 through 380: `int mipForBright(double fundamental, int harmonics, int levels)`
  Returns the mip for bright value.
- `harmonicEnergy` at line 382 through 406: `double harmonicEnergy(const WaveTable& table, int mip, bool linear, double fundamental, int first, int last)`
  Returns the harmonic energy value.
- `tableError` at line 408 through 441: `double tableError(const WaveTable& table, int mip, bool linear, double fundamental, const std::vector<int16_t>& amps, int limit)`
  Returns the table error value.
- `qualityExtras` at line 443 through 477: `void qualityExtras()`
  Runs the quality extras step for the surrounding code.
- `oscillatorSeconds` at line 479 through 532: `double oscillatorSeconds(bool additive)`
  Returns the oscillator seconds value.
- `auditionOscillator` at line 534 through 591: `void auditionOscillator(const std::string& path)`
  Runs the audition oscillator step for the surrounding code.
- `main` at line 595 through 667: `int main(int argc, char** argv)`
  Runs the test or tool entry point.

### `plugin/tests/additive_engine_bench.cpp`

- `secondsSince` at line 28 through 32: `double secondsSince(std::chrono::steady_clock::time_point start)`
  Returns the seconds since value.
- `setEngineParam` at line 34 through 43: `bool setEngineParam(p1::Engine& engine, const char* id, int32_t value)`
  Writes the engine param.
- `writeWav` at line 45 through 85: `void writeWav(const std::string& path, const std::vector<int32_t>& samples)`
  Writes the WAV capture.
- `main` at line 89 through 155: `int main(int argc, char** argv)`
  Runs the test or tool entry point.

### `plugin/tests/beta4_engine.cpp`

- `check` at line 19 through 24: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 26 through 33: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 35 through 44: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `base_setup` at line 46 through 75: `bool base_setup(p1::Engine& engine)`
  Tests the base setup condition.
- `render` at line 77 through 86: `void render(p1::Engine& engine, int blocks, std::vector<int32_t>* out = nullptr)`
  Runs the render step for the surrounding code.
- `same` at line 88 through 92: `bool same(const std::vector<int32_t>& a, const std::vector<int32_t>& b)`
  Compares a rendered result with its reference.
- `main` at line 96 through 371: `int main()`
  Sync ratio 0 keeps the timer still, so the output is the normal phasor.

### `plugin/tests/depth_scale.cpp`

- `check` at line 22 through 27: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 29 through 36: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 38 through 47: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `setup` at line 49 through 77: `bool setup(p1::Engine& engine, int32_t depth)`
  Prepares or releases the shared test fixtures.
- `gain_range` at line 80 through 96: `int32_t gain_range(int32_t depth, bool& ok)`
  The range of the block-derived level gain over an LFO cycle.
- `main` at line 100 through 132: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/editor_snapshot.cpp`

- `saveSnapshot` at line 16 through 28: `bool saveSnapshot(juce::AudioProcessorEditor& editor, const juce::File& file)`
  Saves the snapshot.
- `main` at line 32 through 1139: `int main(int argc, char** argv)`
  Runs the test or tool entry point.

### `plugin/tests/engine_bench.cpp`

- `set` at line 24 through 34: `bool set(p1::Engine& engine, const char* id, int32_t value)`
  Tests the set condition.
- `common` at line 36 through 44: `void common(p1::Engine& engine)`
  Runs the common step for the surrounding code.
- `fourOperators` at line 46 through 56: `void fourOperators(p1::Engine& engine)`
  Runs the four operators step for the surrounding code.
- `fourOperatorsFilter` at line 58 through 62: `void fourOperatorsFilter(p1::Engine& engine)`
  Runs the four operators filter step for the surrounding code.
- `fourOperatorsScalar` at line 66 through 70: `void fourOperatorsScalar(p1::Engine& engine)`
  Same patches with the gated vector path disabled, so the bench reports the direct scalar/vector pair on the same build and host.
- `fourOperatorsFilterScalar` at line 72 through 76: `void fourOperatorsFilterScalar(p1::Engine& engine)`
  Runs the four operators filter scalar step for the surrounding code.
- `oneCarrier` at line 78 through 86: `void oneCarrier(p1::Engine& engine)`
  Runs the one carrier step for the surrounding code.
- `mutedOperators` at line 88 through 95: `void mutedOperators(p1::Engine& engine)`
  Runs the muted operators step for the surrounding code.
- `playAll` at line 97 through 101: `void playAll(p1::Engine& engine)`
  Plays the all.
- `measure` at line 111 through 138: `Stats measure(p1::Engine& engine, int frames)`
  Warm the caches and the FFT plan.
- `print` at line 140 through 146: `void print(const char* label, const Stats& stats)`
  Runs the print step for the surrounding code.
- `benchCore` at line 148 through 165: `void benchCore(const char* label, void (*setup)(p1::Engine&), bool notes, int seconds, bool releaseAfterWarmup = false)`
  Runs the bench core step for the surrounding code.
- `measureBridge` at line 167 through 205: `Stats measureBridge(double hostRate, int hostBlock, int seconds)`
  Measures the bridge path.
- `main` at line 209 through 232: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/engine_parity.cpp`

- `midi_get` at line 21 through 24: `int midi_get(uint8_t*, uint8_t*, uint8_t*)`
  Returns the MIDI get value.
- `check` at line 30 through 35: `void check(bool ok, const char* what)`
  Records a test assertion.
- `same` at line 37 through 40: `bool same(const int32_t* a, const int32_t* b, std::size_t n)`
  Compares a rendered result with its reference.
- `param_id` at line 42 through 49: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `separate_channels` at line 53 through 59: `void separate_channels(p1::Engine& engine)`
  These isolation tests address the two parts by channel. The factory patch now puts both parts on channel 1, so the test separates them explicitly.
- `test_engine_render` at line 61 through 76: `void test_engine_render()`
  Runs the `test_engine_render` case.
- `test_state_isolation` at line 78 through 104: `void test_state_isolation()`
  Runs the `test_state_isolation` case.
- `test_filter_is_per_part` at line 106 through 169: `void test_filter_is_per_part()`
  Runs the `test_filter_is_per_part` case.
- `filter_rms` at line 171 through 212: `double filter_rms(int32_t resonance, bool carriers)`
  Returns the filter RMS value.
- `test_filter_output_gate` at line 214 through 227: `void test_filter_output_gate()`
  Runs the `test_filter_output_gate` case.
- `test_sustain_isolation` at line 229 through 250: `void test_sustain_isolation()`
  Runs the `test_sustain_isolation` case.
- `test_channel_separation` at line 252 through 274: `void test_channel_separation()`
  Runs the `test_channel_separation` case.
- `test_sustain_per_channel` at line 276 through 298: `void test_sustain_per_channel()`
  Runs the `test_sustain_per_channel` case.
- `test_all_notes_off_per_channel` at line 300 through 325: `void test_all_notes_off_per_channel()`
  Runs the `test_all_notes_off_per_channel` case.
- `test_bend_per_part` at line 327 through 353: `void test_bend_per_part()`
  Runs the `test_bend_per_part` case.
- `test_pan_per_part` at line 355 through 376: `void test_pan_per_part()`
  Runs the `test_pan_per_part` case.
- `test_pan_envelope` at line 378 through 404: `void test_pan_envelope()`
  Runs the `test_pan_envelope` case.
- `test_live_operator_ratio` at line 410 through 458: `void test_live_operator_ratio()`
  The operator ratio is a part parameter, but the voice increment used to be derived only at note-on. A held note therefore ignored the ratio knob. The pre-block now re-derives it every control block; verify both the live update and that an unchanged ratio does not drift.
- `test_live_part_tuning` at line 463 through 505: `void test_live_part_tuning()`
  Part transpose and fine tune were folded into the per-voice detune at note-on. The pre-block now folds the current tune in and rebuilds the target increment, so a held note follows both knobs.
- `test_voice_vector_parity` at line 511 through 606: `void test_voice_vector_parity()`
  The sample-outer vector path is gated to the fixed-wave, no-map/sync/fixed, no-ring/filter, zero-feedback configuration. Render the same patch with the path off and on across a spread of algorithms and waveforms and compare the audio bit for bit.
- `main` at line 610 through 715: `int main(int argc, char** argv)`
  Runs the test or tool entry point.

### `plugin/tests/envelope_stages.cpp`

- `check` at line 17 through 22: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 24 through 31: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 33 through 42: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `render` at line 44 through 49: `void render(p1::Engine& engine, int blocks)`
  Runs the render step for the surrounding code.
- `main` at line 53 through 167: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/feedback_bipolar.cpp`

- `check` at line 26 through 31: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 33 through 40: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 42 through 51: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `setup` at line 53 through 86: `bool setup(p1::Engine& engine, int32_t feedback, int32_t envLevel)`
  Prepares or releases the shared test fixtures.
- `magnitudeAt` at line 95 through 109: `double magnitudeAt(const std::vector<int32_t>& samples, double frequency, const std::vector<double>& window, double windowSum)`
  Returns the magnitude at value.
- `analyse` at line 111 through 146: `Spectrum analyse(const std::vector<int32_t>& samples)`
  Returns the analyse value.
- `render` at line 148 through 158: `bool render(int32_t feedback, int32_t envLevel, std::vector<int32_t>& samples)`
  Tests the render condition.
- `ratio` at line 160 through 166: `double ratio(const Spectrum& s, int numerator, int denominator)`
  Returns the ratio value.
- `main` at line 170 through 235: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/feedback_envelope.cpp`

- `check` at line 26 through 31: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 33 through 40: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 42 through 51: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `setup` at line 53 through 89: `bool setup(p1::Engine& engine, int32_t feedback, int32_t envL1, int32_t envR1, int32_t on)`
  Prepares or releases the shared test fixtures.
- `analyseWindow` at line 96 through 128: `Window analyseWindow(const std::vector<int32_t>& samples, int start)`
  Analyses the window.
- `peakOf` at line 130 through 141: `double peakOf(const std::vector<int32_t>& samples)`
  Returns the peak of value.
- `render` at line 143 through 156: `bool render(int32_t feedback, int32_t envL1, int32_t envR1, int32_t on, std::vector<int32_t>& samples, bool* negative = nullptr)`
  Tests the render condition.
- `main` at line 160 through 256: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/filter_envelope.cpp`

- `check` at line 20 through 25: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 27 through 34: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 36 through 44: `void set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `setup` at line 46 through 71: `void setup(p1::Engine& engine, int32_t r1)`
  Prepares or releases the shared test fixtures.
- `run` at line 73 through 83: `int32_t run(int32_t r1, int blocks)`
  Runs one measured case and returns its result.
- `main` at line 86 through 110: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/filter_law.cpp`

- `check` at line 14 through 19: `void check(bool ok, const char* what)`
  Records a test assertion.
- `res_k` at line 21 through 25: `int32_t res_k(int32_t res)`
  Returns the res k value.
- `main` at line 29 through 78: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/fixed_operator.cpp`

- `check` at line 23 through 28: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 30 through 37: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 39 through 48: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `base` at line 50 through 81: `bool base(p1::Engine& engine)`
  Tests the base condition.
- `fixed_op` at line 83 through 89: `bool fixed_op(p1::Engine& engine, int32_t hz)`
  Tests the fixed op condition.
- `render` at line 91 through 99: `std::vector<int32_t> render(p1::Engine& engine, uint32_t note)`
  Returns the render value.
- `positive_crossings` at line 101 through 111: `double positive_crossings(const std::vector<int32_t>& stereo, int from, int to)`
  Returns the positive crossings value.
- `rms` at line 113 through 121: `double rms(const std::vector<int32_t>& stereo, int from, int to)`
  Returns the RMS value.
- `peak_to_peak` at line 123 through 133: `double peak_to_peak(const std::vector<int32_t>& stereo, int from, int to)`
  Returns the peak to peak value.
- `tap_mean` at line 135 through 144: `double tap_mean(p1::Engine& engine, uint32_t channel)`
  Returns the tap mean value.
- `difference` at line 146 through 154: `double difference(const std::vector<int32_t>& a, const std::vector<int32_t>& b)`
  Returns the difference value.
- `main` at line 158 through 262: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/lfo_fades.cpp`

- `check` at line 31 through 36: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 38 through 45: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 47 through 56: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `base_setup` at line 58 through 86: `bool base_setup(p1::Engine& engine)`
  Tests the base setup condition.
- `trem_setup` at line 88 through 97: `bool trem_setup(p1::Engine& engine, int32_t depth, int32_t rateFade, int32_t depthFade)`
  Tests the trem setup condition.
- `voice_of` at line 99 through 107: `int voice_of(p1::Engine& engine, uint32_t note)`
  Returns the voice of value.
- `tick` at line 109 through 113: `void tick(p1::Engine& engine)`
  Refreshes the live display state.
- `render` at line 115 through 119: `void render(p1::Engine& engine, int frames, std::vector<int32_t>& pcm)`
  Runs the render step for the surrounding code.
- `run_ramp` at line 128 through 153: `bool run_ramp(int32_t rateFade, int32_t depthFade, Ramp& ramp)`
  Tests the run ramp condition.
- `near` at line 155 through 158: `bool near(int value, int expected, int slack)`
  Tests the near condition.
- `rms` at line 160 through 168: `double rms(const std::vector<int32_t>& pcm, int startFrame, int frames)`
  Returns the RMS value.
- `spread` at line 170 through 190: `double spread(const std::vector<int32_t>& pcm, int startFrame, int endFrame)`
  Returns the spread value.
- `same` at line 192 through 196: `bool same(const std::vector<int32_t>& a, const std::vector<int32_t>& b)`
  Compares a rendered result with its reference.
- `all_family_levels` at line 198 through 219: `bool all_family_levels(p1::Engine& engine, uint32_t& rate, uint32_t& depth)`
  Tests the all family levels condition.
- `main` at line 223 through 451: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/library_concurrency.py`

- `main` at line 21 through 70: `def main()`
  Runs the test or tool entry point.

### `plugin/tests/library_worker.cpp`

- `main` at line 15 through 66: `int main(int argc, char** argv)`
  Runs the test or tool entry point.

### `plugin/tests/operator_lfos.cpp`

- `check` at line 17 through 22: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 24 through 31: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 33 through 42: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `setup` at line 44 through 80: `bool setup(p1::Engine& engine, int32_t feedbackLfoDepth, int32_t detuneLfoDepth, int32_t feedbackLfoRate, int32_t detuneLfoRate)`
  Prepares or releases the shared test fixtures.
- `render` at line 82 through 95: `bool render(int32_t feedbackLfoDepth, int32_t detuneLfoDepth, int32_t feedbackLfoRate, int32_t detuneLfoRate, std::vector<int32_t>& samples)`
  Tests the render condition.
- `same` at line 97 through 101: `bool same(const std::vector<int32_t>& a, const std::vector<int32_t>& b)`
  Compares a rendered result with its reference.
- `render_off` at line 103 through 117: `bool render_off(int32_t feedbackLfoDepth, int32_t detuneLfoDepth, std::vector<int32_t>& samples)`
  Renders the off.
- `main` at line 121 through 159: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/phase_map.cpp`

- `check` at line 52 through 57: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 59 through 66: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 68 through 77: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `base_setup` at line 79 through 105: `bool base_setup(p1::Engine& engine)`
  Tests the base setup condition.
- `pm` at line 107 through 118: `uint32_t* pm(p1::Engine& engine, int op, int part)`
  Returns the pm value.
- `lfo_pool` at line 120 through 131: `uint32_t* lfo_pool(p1::Engine& engine, int op, int part)`
  Returns the LFO pool value.
- `env_pool` at line 133 through 144: `uint32_t* env_pool(p1::Engine& engine, int op, int part)`
  Returns the env pool value.
- `map_on` at line 146 through 157: `bool map_on(p1::Engine& engine)`
  Maps the on.
- `tick` at line 159 through 163: `void tick(p1::Engine& engine)`
  Refreshes the live display state.
- `render` at line 165 through 169: `void render(p1::Engine& engine, int frames, std::vector<int32_t>& pcm)`
  Runs the render step for the surrounding code.
- `same` at line 171 through 175: `bool same(const std::vector<int32_t>& a, const std::vector<int32_t>& b)`
  Compares a rendered result with its reference.
- `sorted_x` at line 177 through 184: `bool sorted_x(const uint32_t* p, uint32_t active)`
  Sorts the ed x.
- `permutes` at line 186 through 198: `bool permutes(const uint32_t* p, uint32_t active)`
  Tests the permutes condition.
- `mask_nonempty` at line 200 through 206: `bool mask_nonempty(const uint32_t* p)`
  Tests the mask nonempty condition.
- `locked_flip_free` at line 208 through 219: `bool locked_flip_free(const uint32_t* p)`
  Tests the locked flip free condition.
- `wait_event` at line 221 through 233: `void wait_event(p1::Engine& engine, uint32_t* p, uint32_t accIndex, int maxTicks, p1::PhaseMapSnapshot* snap = nullptr)`
  Runs the wait event step for the surrounding code.
- `rms` at line 235 through 243: `double rms(const std::vector<int32_t>& pcm)`
  Returns the RMS value.
- `main` at line 247 through 974: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/phase_map_perceptual.cpp`

- `midiHz` at line 81 through 84: `double midiHz(int note)`
  Returns the MIDI Hz value.
- `rateQ32` at line 86 through 94: `uint32_t rateQ32(double hz)`
  Returns the rate q 32 value.
- `paramId` at line 96 through 103: `uint32_t paramId(const char* name)`
  Returns the param id value.
- `setParam` at line 105 through 114: `bool setParam(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `setPart` at line 116 through 121: `bool setPart(p1::Engine& engine, int part, const char* stem, int32_t value)`
  Writes the part.
- `configurePart` at line 123 through 200: `bool configurePart(p1::Engine& engine, int part, const Scenario& s)`
  Tests the configure part condition.
- `pool` at line 202 through 206: `uint32_t* pool(p1::Engine& engine, int part)`
  Returns the pool value.
- `mixWord` at line 208 through 215: `uint64_t mixWord(uint64_t h, uint32_t w)`
  Mixes the word.
- `geometryHash` at line 219 through 228: `uint64_t geometryHash(const uint32_t* pm)`
  The geometry hash excludes the table (which differs by design) and the per-block clocks, but keeps the seed, so a stochastic event shows up.
- `exactY` at line 230 through 249: `uint32_t exactY(const uint32_t* pm, uint32_t x)`
  Returns the exact y value.
- `tableY` at line 251 through 291: `uint32_t tableY(const uint32_t* pm, uint32_t x, int mode)`
  Returns the table y value.
- `transferError` at line 299 through 315: `Transfer transferError(const uint32_t* pm, int mode)`
  Returns the transfer error value.
- `exactYq` at line 319 through 337: `uint32_t exactYq(const uint32_t* pm, uint32_t q)`
  The post-F map y(q) is piecewise linear. A table in q does not inherit the F compression at extreme breakpoints. This is the audit for that variant.
- `qTransferError` at line 339 through 368: `Transfer qTransferError(const uint32_t* pm, uint32_t n, uint32_t step, bool linear)`
  Returns the q transfer error value.
- `writeQAudit` at line 370 through 388: `void writeQAudit(std::FILE* f, const char* id, int block, int part, const uint32_t* pm)`
  Writes the q audit capture.
- `actualQError` at line 392 through 427: `Transfer actualQError(const uint32_t* pm, int mode)`
  Read the compiled table back and compare it with the exact q map. This catches a rebuild that was skipped, which a model-only audit cannot see.
- `buildScenarios` at line 429 through 656: `std::vector<Scenario> buildScenarios()`
  Builds the scenarios.
- `main` at line 660 through 853: `int main(int argc, char** argv)`
  Runs the test or tool entry point.

### `plugin/tests/phase_map_perceptual_compare.cpp`

- `split` at line 100 through 114: `std::vector<std::string> split(const std::string& line)`
  Returns the split value.
- `readManifest` at line 116 through 184: `bool readManifest(const std::string& dir, Manifest& m)`
  Reads the manifest capture.
- `readPcm` at line 186 through 204: `bool readPcm(const std::string& dir, const std::string& id, std::vector<int32_t>& out, int frames, int channels)`
  Reads the PCM capture.
- `compareLogs` at line 206 through 240: `bool compareLogs(const std::string& refDir, const std::string& candDir, const char* name)`
  Tests the compare logs condition.
- `Fft` at line 244 through 258: `explicit Fft(int n) : n_(n), rev_(static_cast<std::size_t>(n)), tw_(static_cast<std::size_t>(n))`
  Constructs the object.
- `run` at line 260 through 283: `void run(std::vector<std::complex<double>>& a) const`
  Runs one measured case and returns its result.
- `percentile` at line 291 through 299: `double percentile(std::vector<double> v, double q)`
  Returns the percentile value.
- `toDb` at line 301 through 304: `double toDb(double power, double floorPower)`
  Returns the to dB value.
- `bandCenters` at line 324 through 330: `std::vector<double> bandCenters()`
  One-third-octave centers from 25 Hz to 20 kHz.
- `analyze` at line 332 through 468: `Analysis analyze(const std::vector<int32_t>& pcm, int frames, int channels, int sr, double f0, bool harmonics)`
  Returns the analyze value.
- `rmsOf` at line 470 through 476: `double rmsOf(const std::vector<int32_t>& pcm)`
  Returns the RMS of value.
- `peakOf` at line 478 through 484: `double peakOf(const std::vector<int32_t>& pcm)`
  Returns the peak of value.
- `crossing` at line 486 through 513: `bool crossing(const std::vector<double>& env, int from, int to, double level, bool rising, double blockMs, double& outMs)`
  Tests the crossing condition.
- `compareScenario` at line 515 through 729: `Metrics compareScenario(const Scenario& s, const std::vector<int32_t>& ref, const std::vector<int32_t>& cand, int sr, int channels)`
  Returns the compare scenario value.
- `metricFails` at line 731 through 770: `bool metricFails(const Metrics& m, const Scenario& s, const char*& what, double& value, double& limit)`
  Tests the metric fails condition.
- `gateScore` at line 772 through 789: `double gateScore(const Metrics& m)`
  Returns the gate score value.
- `printScenario` at line 791 through 801: `void printScenario(const char* tag, const Scenario& s, const Metrics& m)`
  Runs the print scenario step for the surrounding code.
- `main` at line 805 through 910: `int main(int argc, char** argv)`
  Runs the test or tool entry point.

### `plugin/tests/pitch_envelope.cpp`

- `check` at line 20 through 25: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 27 through 34: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 36 through 45: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `setup` at line 47 through 77: `bool setup(p1::Engine& engine, int32_t l1, int32_t l2, int32_t l3, int32_t relLevel, int32_t mode, int32_t r1 = 99)`
  Prepares or releases the shared test fixtures.
- `render` at line 79 through 87: `void render(p1::Engine& engine, int blocks, int32_t* level)`
  Runs the render step for the surrounding code.
- `main` at line 91 through 178: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/pitch_scale.cpp`

- `check` at line 16 through 21: `void check(bool ok, const char* what)`
  Records a test assertion.
- `ratio` at line 23 through 26: `double ratio(int32_t raw)`
  Returns the ratio value.
- `main` at line 30 through 85: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/plugin_smoke.cpp`

- `check` at line 32 through 37: `void check(bool ok, const char* what)`
  Records a test assertion.
- `bitEqual` at line 39 through 42: `bool bitEqual(float a, float b)`
  Tests the bit equal condition.
- `renderReference` at line 44 through 73: `void renderReference(int32_t* out, int frames, int noteOffset, int32_t algorithm, bool ringOps = false)`
  Renders the reference.
- `matches` at line 75 through 88: `bool matches(const juce::AudioBuffer<float>& buffer, const int32_t* reference, int frames)`
  Compares a rendered result with its reference.
- `main` at line 92 through 1368: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/plugin_stability.cpp`

- `check` at line 20 through 25: `void check(bool ok, const char* what)`
  Records a test assertion.
- `render` at line 32 through 49: `Peak render(TypePAlphaAudioProcessor& processor, juce::MidiBuffer& midi, int blocks)`
  Returns the render value.
- `setAll` at line 51 through 61: `void setAll(TypePAlphaAudioProcessor& processor, bool maximum)`
  Writes the all.
- `main` at line 65 through 273: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/preset_smoke.cpp`

- `check` at line 29 through 34: `void check(bool ok, const char* what)`
  Records a test assertion.
- `pattern` at line 36 through 42: `std::vector<int32_t> pattern(int seed)`
  Returns the pattern value.
- `setRecordVersion` at line 46 through 54: `void setRecordVersion(uint8_t* record, uint32_t count, uint8_t version)`
  `preset_part_pack` seals a current-version record. An older record needs the version byte and then a fresh CRC.
- `specIndex` at line 56 through 63: `int specIndex(const char* name)`
  Returns the spec index value.
- `lfoFadeIndices` at line 65 through 78: `std::array<int, 34> lfoFadeIndices()`
  Returns the LFO fade indices value.
- `rateIndices` at line 80 through 92: `std::vector<p1::PresetStore::RateIndex> rateIndices()`
  Returns the rate indices value.
- `pitchIndices` at line 94 through 109: `std::vector<p1::PresetStore::PitchIndex> pitchIndices()`
  Returns the pitch indices value.
- `depthIndices` at line 111 through 127: `std::vector<p1::PresetStore::DepthIndex> depthIndices()`
  Returns the depth indices value.
- `main` at line 131 through 1362: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/processor_bench.cpp`

- `set` at line 23 through 30: `void set(TypePAlphaAudioProcessor& processor, const char* id, int value)`
  Runs the set step for the surrounding code.
- `main` at line 34 through 92: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/rate_bridge_test.cpp`

- `amplitude` at line 25 through 41: `double amplitude(const std::vector<float>& samples, int start, int count, double frequency, double sampleRate)`
  Returns the amplitude value.
- `rms` at line 43 through 51: `double rms(const std::vector<float>& samples, int start, int count)`
  Returns the RMS value.
- `run` at line 53 through 92: `Measurement run(double hostRate, double frequency, int hostFrames, int blockSize)`
  Runs one measured case and returns its result.
- `run` at line 94 through 97: `Measurement run(double hostRate, double frequency, int hostFrames)`
  Runs one measured case and returns its result.
- `imageFrequencies` at line 99 through 119: `std::vector<double> imageFrequencies(double hostRate, double frequency)`
  Returns the image frequencies value.
- `check` at line 121 through 125: `bool check(bool condition, const char* what)`
  Records a test assertion.
- `captureCore` at line 133 through 140: `void captureCore(void* context, p1::Engine&, int frames)`
  Runs the capture core step for the surrounding code.
- `processHistoryMatches` at line 147 through 188: `bool processHistoryMatches()`
  The `process` path renders whole control blocks, so the last chunk can run up to CONTROL_BLOCK-1 samples past the host block's last core frame. This pushes those extra samples into a reference bridge with a larger ring and checks that the production bridge reads the same FIR history. The push/pull test above never exercises the overshoot.
- `main` at line 192 through 289: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/simd_math.cpp`

- `check` at line 17 through 25: `void check(bool ok, const char* what, int lanes)`
  Records a test assertion.
- `next_random` at line 28 through 32: `int32_t next_random()`
  Returns the next random value.
- `ref_q15` at line 34 through 38: `int32_t ref_q15(int32_t a, int32_t b)`
  Returns the ref q 15 value.
- `ref_mul` at line 40 through 44: `int32_t ref_mul(int32_t a, int32_t b)`
  Returns the ref mul value.
- `ref_sat_add` at line 46 through 54: `int32_t ref_sat_add(int32_t a, int32_t b)`
  Returns the ref sat add value.
- `ref_mulshr16` at line 56 through 59: `int32_t ref_mulshr16(int32_t a, int32_t b)`
  Returns the ref mulshr 16 value.
- `ref_mulshr16_rnd` at line 61 through 65: `int32_t ref_mulshr16_rnd(int32_t a, int32_t b)`
  Returns the ref mulshr 16 rnd value.
- `binary_bad` at line 68 through 81: `int binary_bad(const int32_t* a, const int32_t* b, Fn fn, int32_t (*ref)(int32_t, int32_t))`
  Returns the binary bad value.
- `fill` at line 83 through 101: `void fill(int32_t* a, int32_t* b, int32_t* qa, int32_t* qb, int32_t* index, int32_t* table)`
  Runs the fill step for the surrounding code.
- `main` at line 105 through 188: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/spectral.cpp`

- `setParam` at line 24 through 34: `bool setParam(p1::Engine& engine, const char* id, int32_t value)`
  Writes the param.
- `setAll` at line 36 through 43: `bool setAll(p1::Engine& engine, const std::vector<std::pair<const char*, int32_t>>& values)`
  Writes the all.
- `magnitude` at line 45 through 64: `double magnitude(const std::vector<int32_t>& samples, int start, int count, double frequency)`
  Returns the magnitude value.
- `setupCarrier` at line 66 through 81: `bool setupCarrier(p1::Engine& engine)`
  Writes the up carrier.
- `render` at line 83 through 88: `std::vector<int32_t> render(p1::Engine& engine, int frames = kFrames)`
  Returns the render value.
- `checkMorph` at line 90 through 123: `bool checkMorph()`
  Checks the morph result.
- `checkMorphEnvelope` at line 125 through 204: `bool checkMorphEnvelope()`
  Checks the morph envelope result.
- `checkMorphLfo` at line 206 through 236: `bool checkMorphLfo()`
  Checks the morph LFO result.
- `checkColdCommit` at line 238 through 268: `bool checkColdCommit()`
  Checks the cold commit result.
- `checkCrossfadeDirection` at line 270 through 308: `bool checkCrossfadeDirection()`
  Checks the crossfade direction result.
- `checkTickWithVoiceZeroIdle` at line 310 through 351: `bool checkTickWithVoiceZeroIdle()`
  Checks the tick with voice zero idle result.
- `checkTable` at line 355 through 377: `bool checkTable()`
  Checks the table result.
- `checkMip` at line 379 through 390: `bool checkMip()`
  Checks the mip result.
- `checkRange` at line 392 through 416: `bool checkRange()`
  Checks the range result.
- `main` at line 418 through 427: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/spectral_bench.cpp`

- `secondsSince` at line 24 through 28: `double secondsSince(std::chrono::steady_clock::time_point start)`
  Returns the seconds since value.
- `runTickSeries` at line 36 through 73: `TickResult runTickSeries(int ticks, bool reads)`
  Returns the run tick series value.
- `setParam` at line 75 through 84: `bool setParam(p1::Engine& engine, const char* id, int32_t value)`
  Writes the param.
- `setAll` at line 86 through 91: `void setAll(p1::Engine& engine, const std::vector<std::pair<const char*, int32_t>>& values)`
  Writes the all.
- `setupSpectrumEngine` at line 94 through 110: `void setupSpectrumEngine(p1::Engine& engine)`
  Four operators, both parts, spectrum mode, one clean carrier per part.
- `runEngineChanges` at line 119 through 168: `BlockResult runEngineChanges(int blocks, int parts)`
  parts is the number of parts with notes: 0, 1 or 2.
- `generateWide` at line 173 through 197: `void generateWide(int16_t *out, const int32_t *levels, int first, int size, int shift)`
  A 64-harmonic spectrum with seven mips (64, 32, 16, 8, 4, 2, 1). This is the production layout. The bench keeps a local copy so the 512-sample comparison does not depend on the engine build.
- `main` at line 201 through 265: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/tempo_sync.cpp`

- `check` at line 23 through 28: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 30 through 37: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 39 through 48: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `base` at line 50 through 83: `bool base(p1::Engine& engine)`
  Tests the base condition.
- `render` at line 85 through 96: `std::vector<int32_t> render(p1::Engine& engine, double bpm, int division)`
  Returns the render value.
- `envelope_rate` at line 100 through 130: `double envelope_rate(const std::vector<int32_t>& stereo)`
  The amplitude envelope of a unipolar tremolo is a raised sine. Count its upward midpoint crossings over the settled part of the render.
- `main` at line 134 through 192: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/tempo_tracker.cpp`

- `check` at line 13 through 18: `void check(bool ok, const char* what)`
  Records a test assertion.
- `main` at line 22 through 73: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/ui_frame_bench.cpp`

- `makeSignal` at line 24 through 36: `std::array<float, 512> makeSignal()`
  Creates the signal.
- `measure` at line 39 through 50: `double measure(Fn&& fn)`
  Warm the caches and the FFT plan.
- `measureEditor` at line 52 through 71: `double measureEditor(int page)`
  Measures the editor path.
- `measureComponent` at line 73 through 87: `double measureComponent(juce::Component& component, int frames)`
  Measures the component path.
- `reportTree` at line 89 through 106: `void reportTree(juce::Component& root, int depth)`
  Runs the report tree step for the surrounding code.
- `reportEditorTree` at line 108 through 119: `void reportEditorTree(int page)`
  Runs the report editor tree step for the surrounding code.
- `main` at line 123 through 186: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/voice_alloc.cpp`

- `check` at line 20 through 25: `void check(bool ok, const char* what)`
  Records a test assertion.
- `param_id` at line 27 through 34: `uint32_t param_id(const char* name)`
  Returns the param id value.
- `set_param` at line 36 through 45: `bool set_param(p1::Engine& engine, const char* name, int32_t value)`
  Writes the param.
- `chord` at line 47 through 72: `bool chord(p1::Engine& engine, uint32_t channel, int& gated, bool* notes)`
  Tests the chord condition.
- `main` at line 76 through 371: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/voice_simd_probe.cpp`

- `q15` at line 51 through 54: `inline int32_t q15(int32_t a, int32_t b)`
  Returns the q 15 value.
- `sat_add32` at line 56 through 64: `inline int32_t sat_add32(int32_t a, int32_t b)`
  Returns the sat add 32 value.
- `wave_at` at line 66 through 69: `inline uint32_t wave_at(uint32_t phase)`
  Returns the wave at value.
- `scalar_block` at line 71 through 102: `void scalar_block(State& s, int32_t* bus_l, int32_t* bus_r)`
  Runs the scalar block step for the surrounding code.
- `q15v` at line 106 through 111: `inline __m256i q15v(__m256i a, __m256i b)`
  Returns the q 15v value.
- `sat_add32v` at line 114 through 124: `inline __m256i sat_add32v(__m256i a, __m256i b)`
  AVX2 has no 32-bit saturating add. Emulate it with the overflow sign test.
- `wave_atv` at line 126 through 130: `inline __m256i wave_atv(__m256i phase)`
  Returns the wave atv value.
- `vector_block` at line 132 through 199: `void vector_block(State& s, int32_t* bus_l, int32_t* bus_r)`
  Two independent 4-lane chains per iteration: 8 voices, matching the AVX2 * lane count, so the compiler can interleave the two dependency chains.
- `q15v` at line 203 through 207: `inline int32x4_t q15v(int32x4_t a, int32x4_t b)`
  Returns the q 15v value.
- `sat_add32v` at line 210 through 213: `inline int32x4_t sat_add32v(int32x4_t a, int32x4_t b)`
  NEON has a native 32-bit saturating add.
- `wave_atv` at line 215 through 225: `inline int32x4_t wave_atv(int32x4_t phase)`
  Returns the wave atv value.
- `neon_group` at line 227 through 282: `static inline void neon_group(State& s, int v, int32_t* bus_l, int32_t* bus_r)`
  Runs the neon group step for the surrounding code.
- `vector_block` at line 284 through 292: `void vector_block(State& s, int32_t* bus_l, int32_t* bus_r)`
  Two independent 4-lane chains per iteration: 8 voices, matching the AVX2 * lane count, so the compiler can interleave the two dependency chains.
- `init_state` at line 296 through 315: `void init_state(State& s)`
  Initialises the state.
- `same_state` at line 317 through 320: `bool same_state(const State& a, const State& b)`
  Tests the same state condition.
- `backend_name` at line 322 through 331: `const char* backend_name()`
  Returns the backend name value.
- `main` at line 335 through 405: `int main()`
  Runs the test or tool entry point.

### `plugin/tests/wavetable.cpp`

- `fnv` at line 17 through 25: `uint64_t fnv(const int16_t* data, size_t count)`
  Returns the fnv value.
- `checkBase` at line 27 through 39: `bool checkBase()`
  Checks the base result.
- `checkHarmonics` at line 41 through 72: `bool checkHarmonics()`
  Checks the harmonics result.
- `checkSamples` at line 74 through 119: `bool checkSamples()`
  Checks the samples result.
- `main` at line 123 through 129: `int main()`
  Runs the test or tool entry point.

### `plugin/tools/additive_prototype.py`

- `_recipe` at line 25 through 36: `def _recipe(harmonics: int, tilt: float, formant: int, peak: float)`
  Implements the recipe helper.
- `_table` at line 39 through 48: `def _table(amps: list[float], level: int)`
  Implements the table helper.
- `_emit` at line 51 through 57: `def _emit(name: str, table: list[int])`
  Implements the emit helper.
- `_header` at line 60 through 110: `def _header()`
  Implements the header helper.
- `_patch` at line 113 through 160: `def _patch(source: str)`
  Implements the patch helper.
- `replace` at line 120 through 128: `def replace(match: re.Match[str])`
  Implements the replace helper.
- `main` at line 163 through 176: `def main()`
  Runs the test or tool entry point.

### `plugin/tools/feedback_figures.py`

- `_read_wav` at line 41 through 47: `def _read_wav(path: Path)`
  Implements the read WAV helper.
- `_chunk` at line 50 through 56: `def _chunk(tag: bytes, data: bytes)`
  Implements the chunk helper.
- `_write_png` at line 59 through 68: `def _write_png(path: Path, width: int, height: int, rows: list[bytearray])`
  Implements the write png helper.
- `_pixel` at line 71 through 76: `def _pixel(row: bytearray, x: int, y: int, colour: tuple[int, int, int])`
  Implements the pixel helper.
- `_panel` at line 79 through 102: `def _panel(samples: list[int])`
  Implements the panel helper.
- `main` at line 105 through 120: `def main()`
  Runs the test or tool entry point.

### `plugin/tools/gen_macro_targets.py`

- `op_env_rates` at line 22 through 58: `def op_env_rates(op: int)`
  The amp, feedback, morph and phase rate names for one operator.
- `c_string` at line 94 through 95: `def c_string(value: str)`
  Implements the c string helper.
- `is_ring_param` at line 98 through 101: `def is_ring_param(name: str)`
  Tests whether the the ring param.
- `reorder_ring` at line 104 through 133: `def reorder_ring(params: list[dict[str, Any]])`
  Move the ringmod part rows to the end of each part group.
- `move` at line 125 through 127: `def move(group: list[dict[str, Any]])`
  Implements the move helper.
- `load_carriers` at line 136 through 149: `def load_carriers(tables_path: Path)`
  Read the carrier masks from the generated routing table.
- `union_members` at line 152 through 168: `def union_members(entry: dict[str, Any], part_suffix: str)`
  Every member any algorithm can select, with its operator index.
- `main` at line 171 through 429: `def main()`
  Runs the test or tool entry point.

### `plugin/tools/gen_params.py`

- `display_name` at line 53 through 59: `def display_name(name: str)`
  Implements the display name helper.
- `is_ring_param` at line 62 through 65: `def is_ring_param(name: str)`
  Tests whether the the ring param.
- `reorder_ring` at line 68 through 99: `def reorder_ring(params: list[ParamDoc])`
  Move the ringmod part rows to the end of each part group.
- `move` at line 91 through 93: `def move(group: list[ParamDoc])`
  Implements the move helper.
- `reorder_key` at line 102 through 137: `def reorder_key(params: list[ParamDoc])`
  Move the key-follow part rows to the end of each part group.
- `is_key` at line 111 through 112: `def is_key(name: str)`
  Tests whether the the key.
- `move` at line 129 through 131: `def move(group: list[ParamDoc])`
  Implements the move helper.
- `c_string` at line 140 through 141: `def c_string(value: str)`
  Implements the c string helper.
- `main` at line 144 through 292: `def main()`
  Runs the test or tool entry point.

### `plugin/tools/gen_tokens.py`

- `_argb` at line 24 through 28: `def _argb(hex_colour: str)`
  Implements the argb helper.
- `main` at line 31 through 90: `def main()`
  Runs the test or tool entry point.

### `plugin/tools/preset_order.py`

- `is_v20_append` at line 54 through 56: `def is_v20_append(name: str)`
  Tests whether the the v 20 append.
- `is_v22_append` at line 59 through 61: `def is_v22_append(name: str)`
  Tests whether the the v 22 append.
- `is_v23_append` at line 64 through 66: `def is_v23_append(name: str)`
  Tests whether the the v 23 append.
- `_name` at line 69 through 72: `def _name(entry: object)`
  Implements the name helper.
- `reorder_v20` at line 75 through 113: `def reorder_v20(params: list[T])`
  Move the version 20 parameters to the end of each part group.
- `move` at line 96 through 107: `def move(group: list[T])`
  Implements the move helper.

### `plugin/tools/ratio.py`

- `_display` at line 26 through 30: `def _display(value: int)`
  The 2-decimal readout and the ideal it was rounded from.
- `ratio_detents` at line 33 through 50: `def ratio_detents(lo: int, hi: int)`
  The sorted Q16 ratio detents in [lo, hi]. Two series that meet inside the

### `plugin/tools/snapshot_check.py`

- `_sha256` at line 29 through 34: `def _sha256(path: Path)`
  Implements the sha 256 helper.
- `_png_size` at line 37 through 44: `def _png_size(path: Path)`
  Read the IHDR width and height from a PNG without decoding it.
- `_images` at line 47 through 50: `def _images(directory: Path)`
  Implements the images helper.
- `_load_manifest` at line 53 through 61: `def _load_manifest(golden: Path)`
  Implements the load manifest helper.
- `_write_manifest` at line 64 through 76: `def _write_manifest(golden: Path, images: dict[str, Path])`
  Implements the write manifest helper.
- `_diff_images` at line 79 through 114: `def _diff_images(actual: Path, golden: Path, out: Path, names: list[str])`
  Write review images for changed snapshots when Pillow is installed.
- `main` at line 117 through 203: `def main()`
  Runs the test or tool entry point.

### `plugin/ui/ParamIDs.h`

- `partSuffix` at line 10 through 13: `inline juce::String partSuffix(int part)`
  Returns the `.pN` suffix for a part index.
- `withPart` at line 15 through 18: `inline juce::String withPart(const juce::String& base, int part)`
  Appends the part suffix to a base parameter id.
- `algorithm` at line 20 through 20: `inline juce::String algorithm(int part)`
  Returns the `algorithm` parameter id with the part suffix.
- `channel` at line 21 through 21: `inline juce::String channel(int part)`
  Returns the `channel` parameter id with the part suffix.
- `pan` at line 22 through 22: `inline juce::String pan(int part)`
  Returns the `pan` parameter id with the part suffix.
- `panEnvOn` at line 23 through 23: `inline juce::String panEnvOn(int part)`
  Returns the `pan_env_on` parameter id with the part suffix.
- `panEnvRelRate` at line 24 through 27: `inline juce::String panEnvRelRate(int part)`
  Returns the `pan_env_relr` parameter id with the part suffix.
- `panEnvRelLevel` at line 28 through 31: `inline juce::String panEnvRelLevel(int part)`
  Returns the `pan_env_rell` parameter id with the part suffix.
- `panEnvMode` at line 32 through 32: `inline juce::String panEnvMode(int part)`
  Returns the `pan_env_mode` parameter id with the part suffix.
- `panEnvRate` at line 33 through 36: `inline juce::String panEnvRate(int index, int part)`
  Returns the `pan_env_r` parameter id with the part suffix.
- `panEnvLevel` at line 37 through 40: `inline juce::String panEnvLevel(int index, int part)`
  Returns the `pan_env_l` parameter id with the part suffix.
- `bendRange` at line 41 through 41: `inline juce::String bendRange(int part)`
  Returns the `bend_range` parameter id with the part suffix.
- `keyLow` at line 42 through 42: `inline juce::String keyLow(int part)`
  Returns the `low` parameter id with the part suffix.
- `keyHigh` at line 43 through 43: `inline juce::String keyHigh(int part)`
  Returns the `high` parameter id with the part suffix.
- `level` at line 44 through 44: `inline juce::String level(int part)`
  Returns the `level` parameter id with the part suffix.
- `delay` at line 45 through 45: `inline juce::String delay(int part)`
  Returns the `delay` parameter id with the part suffix.
- `detune` at line 46 through 46: `inline juce::String detune(int part)`
  Returns the `detune` parameter id with the part suffix.
- `transpose` at line 47 through 47: `inline juce::String transpose(int part)`
  Returns the `transpose` parameter id with the part suffix.
- `mode` at line 48 through 48: `inline juce::String mode(int part)`
  Returns the `mode` parameter id with the part suffix.
- `legato` at line 49 through 49: `inline juce::String legato(int part)`
  Returns the `legato` parameter id with the part suffix.
- `unisonCount` at line 50 through 50: `inline juce::String unisonCount(int part)`
  Returns the `unison_count` parameter id with the part suffix.
- `unisonDetune` at line 51 through 51: `inline juce::String unisonDetune(int part)`
  Returns the `unison_detune` parameter id with the part suffix.
- `portamento` at line 52 through 52: `inline juce::String portamento(int part)`
  Returns the `portamento` parameter id with the part suffix.
- `notePriority` at line 53 through 53: `inline juce::String notePriority(int part)`
  Returns the `note_priority` parameter id with the part suffix.
- `opBase` at line 55 through 58: `inline juce::String opBase(int op, const char* field)`
  Builds an operator parameter id from the operator index and field.
- `opRatio` at line 60 through 63: `inline juce::String opRatio(int op, int part)`
  Builds the operator parameter id for `_ratio`.
- `opFixed` at line 64 through 67: `inline juce::String opFixed(int op, int part)`
  Builds the operator parameter id for `_fixed`.
- `opFixedHz` at line 68 through 71: `inline juce::String opFixedHz(int op, int part)`
  Builds the operator parameter id for `_fixed_hz`.
- `opDetune` at line 72 through 75: `inline juce::String opDetune(int op, int part)`
  Builds the operator parameter id for `_detune`.
- `opWaveform` at line 76 through 79: `inline juce::String opWaveform(int op, int part)`
  Builds the operator parameter id for `_waveform`.
- `opLevel` at line 80 through 83: `inline juce::String opLevel(int op, int part)`
  Builds the operator parameter id for `_level`.
- `opFeedback` at line 84 through 87: `inline juce::String opFeedback(int op, int part)`
  Builds the operator parameter id for `_feedback`.
- `opFeedbackOn` at line 88 through 91: `inline juce::String opFeedbackOn(int op, int part)`
  Builds the operator parameter id for `_fbenv_on`.
- `opFeedbackLfoRate` at line 92 through 95: `inline juce::String opFeedbackLfoRate(int op, int part)`
  Builds the operator parameter id for `_fblfo_rate`.
- `opFeedbackLfoDepth` at line 96 through 99: `inline juce::String opFeedbackLfoDepth(int op, int part)`
  Builds the operator parameter id for `_fblfo_depth`.
- `opFeedbackLfoWave` at line 100 through 103: `inline juce::String opFeedbackLfoWave(int op, int part)`
  Builds the operator parameter id for `_fblfo_wave`.
- `opFeedbackLfoMode` at line 104 through 107: `inline juce::String opFeedbackLfoMode(int op, int part)`
  Builds the operator parameter id for `_fblfo_mode`.
- `opFeedbackLfoRateFade` at line 108 through 111: `inline juce::String opFeedbackLfoRateFade(int op, int part)`
  Builds the operator parameter id for `_fblfo_rate_fade`.
- `opFeedbackLfoDepthFade` at line 112 through 115: `inline juce::String opFeedbackLfoDepthFade(int op, int part)`
  Builds the operator parameter id for `_fblfo_depth_fade`.
- `opDetuneLfoRate` at line 116 through 119: `inline juce::String opDetuneLfoRate(int op, int part)`
  Builds the operator parameter id for `_dlfo_rate`.
- `opDetuneLfoDepth` at line 120 through 123: `inline juce::String opDetuneLfoDepth(int op, int part)`
  Builds the operator parameter id for `_dlfo_depth`.
- `opDetuneLfoWave` at line 124 through 127: `inline juce::String opDetuneLfoWave(int op, int part)`
  Builds the operator parameter id for `_dlfo_wave`.
- `opDetuneLfoMode` at line 128 through 131: `inline juce::String opDetuneLfoMode(int op, int part)`
  Builds the operator parameter id for `_dlfo_mode`.
- `opDetuneLfoRateFade` at line 132 through 135: `inline juce::String opDetuneLfoRateFade(int op, int part)`
  Builds the operator parameter id for `_dlfo_rate_fade`.
- `opDetuneLfoDepthFade` at line 136 through 139: `inline juce::String opDetuneLfoDepthFade(int op, int part)`
  Builds the operator parameter id for `_dlfo_depth_fade`.
- `opTremRate` at line 140 through 143: `inline juce::String opTremRate(int op, int part)`
  Builds the operator parameter id for `_trem_rate`.
- `opTremDepth` at line 144 through 147: `inline juce::String opTremDepth(int op, int part)`
  Builds the operator parameter id for `_trem_depth`.
- `opTremWave` at line 148 through 151: `inline juce::String opTremWave(int op, int part)`
  Builds the operator parameter id for `_trem_wave`.
- `opTremMode` at line 152 through 155: `inline juce::String opTremMode(int op, int part)`
  Builds the operator parameter id for `_trem_mode`.
- `opTremRateFade` at line 156 through 159: `inline juce::String opTremRateFade(int op, int part)`
  Builds the operator parameter id for `_trem_rate_fade`.
- `opTremDepthFade` at line 160 through 163: `inline juce::String opTremDepthFade(int op, int part)`
  Builds the operator parameter id for `_trem_depth_fade`.
- `opMute` at line 164 through 167: `inline juce::String opMute(int op, int part)`
  Builds the operator parameter id for `_mute`.
- `opPhase` at line 169 through 172: `inline juce::String opPhase(int op, const char* field, int part)`
  Builds the operator parameter id for `_phase_`.
- `opPhaseLfo` at line 173 through 176: `inline juce::String opPhaseLfo(int op, const char* field, int part)`
  Builds the operator parameter id for `_phase_lfo_`.
- `opPhaseEnv` at line 177 through 180: `inline juce::String opPhaseEnv(int op, const char* field, int part)`
  Builds the operator parameter id for `_phase_env_`.
- `opSync` at line 181 through 184: `inline juce::String opSync(int op, const char* field, int part)`
  Builds the operator parameter id for `_sync_`.
- `opFreqEnv` at line 185 through 188: `inline juce::String opFreqEnv(int op, const char* field, int part)`
  Builds the operator parameter id for `_freq_env_`.
- `opLfoField` at line 191 through 196: `inline juce::String opLfoField(int op, const char* group, const char* field, int part)`
  The sync switch and division of one operator LFO. `group` is the parameter stem: trem, fblfo, dlfo, spec_lfo or phase_lfo.
- `opPhaseClock` at line 197 through 203: `inline juce::String opPhaseClock(int op, const char* clock, const char* field, int part)`
  Returns the `op` parameter id with the part suffix.
- `opSpecA` at line 205 through 208: `inline juce::String opSpecA(int op, int harmonic, int part)`
  Builds the operator parameter id for `_spec_a`.
- `opSpecB` at line 209 through 212: `inline juce::String opSpecB(int op, int harmonic, int part)`
  Builds the operator parameter id for `_spec_b`.
- `opSpecMorph` at line 213 through 216: `inline juce::String opSpecMorph(int op, int part)`
  Builds the operator parameter id for `_spec_morph`.
- `opSpecRangeA` at line 217 through 220: `inline juce::String opSpecRangeA(int op, int part)`
  Builds the operator parameter id for `_spec_range_a`.
- `opSpecRangeB` at line 221 through 224: `inline juce::String opSpecRangeB(int op, int part)`
  Builds the operator parameter id for `_spec_range_b`.
- `opSpecEnvRate` at line 225 through 228: `inline juce::String opSpecEnvRate(int op, int index, int part)`
  Builds the operator parameter id for `_spec_env_r`.
- `opSpecEnvLevel` at line 229 through 232: `inline juce::String opSpecEnvLevel(int op, int index, int part)`
  Builds the operator parameter id for `_spec_env_l`.
- `opSpecEnvOn` at line 233 through 236: `inline juce::String opSpecEnvOn(int op, int part)`
  Builds the operator parameter id for `_spec_env_on`.
- `opSpecEnvRelRate` at line 237 through 240: `inline juce::String opSpecEnvRelRate(int op, int part)`
  Builds the operator parameter id for `_spec_env_relr`.
- `opSpecEnvRelLevel` at line 241 through 244: `inline juce::String opSpecEnvRelLevel(int op, int part)`
  Builds the operator parameter id for `_spec_env_rell`.
- `opSpecEnvMode` at line 245 through 248: `inline juce::String opSpecEnvMode(int op, int part)`
  Builds the operator parameter id for `_spec_env_mode`.
- `opSpecLfoRate` at line 249 through 252: `inline juce::String opSpecLfoRate(int op, int part)`
  Builds the operator parameter id for `_spec_lfo_rate`.
- `opSpecLfoDepth` at line 253 through 256: `inline juce::String opSpecLfoDepth(int op, int part)`
  Builds the operator parameter id for `_spec_lfo_depth`.
- `opSpecLfoWave` at line 257 through 260: `inline juce::String opSpecLfoWave(int op, int part)`
  Builds the operator parameter id for `_spec_lfo_wave`.
- `opSpecLfoMode` at line 261 through 264: `inline juce::String opSpecLfoMode(int op, int part)`
  Builds the operator parameter id for `_spec_lfo_mode`.
- `opSpecLfoRateFade` at line 265 through 268: `inline juce::String opSpecLfoRateFade(int op, int part)`
  Builds the operator parameter id for `_spec_lfo_rate_fade`.
- `opSpecLfoDepthFade` at line 269 through 272: `inline juce::String opSpecLfoDepthFade(int op, int part)`
  Builds the operator parameter id for `_spec_lfo_depth_fade`.
- `opEnv` at line 274 through 281: `inline juce::String opEnv(int op, const char* field, int part)`
  Returns the `attack` parameter id with the part suffix.
- `opFeedbackRate` at line 283 through 287: `inline juce::String opFeedbackRate(int op, int index, int part)`
  Returns the op feedback rate value.
- `opFeedbackLevel` at line 288 through 292: `inline juce::String opFeedbackLevel(int op, int index, int part)`
  Returns the op feedback level value.
- `opFeedbackRelRate` at line 293 through 296: `inline juce::String opFeedbackRelRate(int op, int part)`
  Returns the op feedback rel rate value.
- `opFeedbackRelLevel` at line 297 through 300: `inline juce::String opFeedbackRelLevel(int op, int part)`
  Returns the op feedback rel level value.
- `opFeedbackMode` at line 301 through 304: `inline juce::String opFeedbackMode(int op, int part)`
  Returns the op feedback mode value.
- `pitchRate` at line 306 through 306: `inline juce::String pitchRate(int part)`
  Returns the `pitch_rate` parameter id with the part suffix.
- `pitchDepth` at line 307 through 307: `inline juce::String pitchDepth(int part)`
  Returns the `pitch_depth` parameter id with the part suffix.
- `pitchWave` at line 308 through 308: `inline juce::String pitchWave(int part)`
  Returns the `pitch_wave` parameter id with the part suffix.
- `pitchMode` at line 309 through 309: `inline juce::String pitchMode(int part)`
  Returns the `pitch_mode` parameter id with the part suffix.
- `pitchRateFade` at line 310 through 313: `inline juce::String pitchRateFade(int part)`
  Returns the `pitch_rate_fade` parameter id with the part suffix.
- `pitchDepthFade` at line 314 through 317: `inline juce::String pitchDepthFade(int part)`
  Returns the `pitch_depth_fade` parameter id with the part suffix.
- `pitchOn` at line 318 through 318: `inline juce::String pitchOn(int part)`
  Returns the `pitch_on` parameter id with the part suffix.
- `pitchSync` at line 319 through 319: `inline juce::String pitchSync(int part)`
  Returns the `pitch_sync` parameter id with the part suffix.
- `pitchDivision` at line 320 through 323: `inline juce::String pitchDivision(int part)`
  Returns the `pitch_division` parameter id with the part suffix.
- `pitchEnvOn` at line 324 through 324: `inline juce::String pitchEnvOn(int part)`
  Returns the `penv_on` parameter id with the part suffix.
- `pitchEnvRate` at line 325 through 328: `inline juce::String pitchEnvRate(int index, int part)`
  Returns the `penv_r` parameter id with the part suffix.
- `pitchEnvLevel` at line 329 through 332: `inline juce::String pitchEnvLevel(int index, int part)`
  Returns the `penv_l` parameter id with the part suffix.
- `pitchEnvRelRate` at line 333 through 336: `inline juce::String pitchEnvRelRate(int part)`
  Returns the `penv_relr` parameter id with the part suffix.
- `pitchEnvRelLevel` at line 337 through 340: `inline juce::String pitchEnvRelLevel(int part)`
  Returns the `penv_rell` parameter id with the part suffix.
- `pitchEnvMode` at line 341 through 341: `inline juce::String pitchEnvMode(int part)`
  Returns the `penv_mode` parameter id with the part suffix.
- `filterCutoff` at line 343 through 343: `inline juce::String filterCutoff(int part)`
  Returns the `cutoff` parameter id with the part suffix.
- `filterRes` at line 344 through 344: `inline juce::String filterRes(int part)`
  Returns the `res` parameter id with the part suffix.
- `filterType` at line 345 through 345: `inline juce::String filterType(int part)`
  Returns the `filter_type` parameter id with the part suffix.
- `filterOn` at line 346 through 346: `inline juce::String filterOn(int part)`
  Returns the `filter_on` parameter id with the part suffix.
- `ringOn` at line 348 through 351: `inline juce::String ringOn(int pair, int part)`
  Returns the `ring` parameter id with the part suffix.
- `ringLevel` at line 353 through 356: `inline juce::String ringLevel(int pair, int part)`
  Returns the `ring` parameter id with the part suffix.
- `carrierOut` at line 358 through 361: `inline juce::String carrierOut(int op, int part)`
  Returns the `car` parameter id with the part suffix.
- `filterEnvOn` at line 362 through 362: `inline juce::String filterEnvOn(int part)`
  Returns the `fenv_on` parameter id with the part suffix.
- `filterEnvRelRate` at line 363 through 366: `inline juce::String filterEnvRelRate(int part)`
  Returns the `fenv_relr` parameter id with the part suffix.
- `filterEnvRelLevel` at line 367 through 370: `inline juce::String filterEnvRelLevel(int part)`
  Returns the `fenv_rell` parameter id with the part suffix.
- `filterEnvMode` at line 371 through 371: `inline juce::String filterEnvMode(int part)`
  Returns the `fenv_mode` parameter id with the part suffix.
- `filterRate` at line 372 through 375: `inline juce::String filterRate(int index, int part)`
  Returns the `fenv_r` parameter id with the part suffix.
- `filterLevel` at line 376 through 379: `inline juce::String filterLevel(int index, int part)`
  Returns the `fenv_l` parameter id with the part suffix.
- `followTargets` at line 388 through 430: `inline std::array<FollowTarget, 19> followTargets(int part)`
  Returns the `op1_level_ks_lo` parameter id with the part suffix.
- `macroValue` at line 432 through 435: `inline juce::String macroValue(int index)`
  Returns the macro value value.
- `macroMidi` at line 437 through 440: `inline juce::String macroMidi(int index)`
  Returns the macro MIDI value.
- `macroMidiRange` at line 442 through 445: `inline juce::String macroMidiRange(int index)`
  Returns the macro MIDI range value.
- `macroTarget` at line 447 through 450: `inline juce::String macroTarget(int index, int destination)`
  Returns the macro target value.
- `macroRange` at line 452 through 455: `inline juce::String macroRange(int index, int destination)`
  Returns the macro range value.
- `waveNames` at line 457 through 462: `inline juce::StringArray waveNames()`
  Returns the wave names value.
- `lfoWaveNames` at line 464 through 467: `inline juce::StringArray lfoWaveNames()`
  Returns the LFO wave names value.

### `plugin/ui/SpectrumAnalysis.cpp`

- `analyseWaveTable` at line 16 through 42: `std::array<double, 64> analyseWaveTable(int wave, int firstHarmonic)`
  Sixty-four harmonic magnitudes of one mip-0 wave table, normalised to 0..99. `firstHarmonic` is the 1-based harmonic of the first bar. Wave 14 has no table and returns zeros.

### `plugin/ui/SpectrumAnalysis.h`

- `analyseWaveTable` at line 11 through 11: `std::array<double, 64> analyseWaveTable(int wave, int firstHarmonic = 1)`
  Sixty-four harmonic magnitudes of one mip-0 wave table, normalised to 0..99. `firstHarmonic` is the 1-based harmonic of the first bar. Wave 14 has no table and returns zeros.

### `plugin/ui/Theme.cpp`

- `makeTypeface` at line 11 through 14: `juce::Typeface::Ptr makeTypeface(const void* data, int size)`
  Creates the typeface.
- `colour` at line 18 through 21: `juce::Colour colour(std::uint32_t argb)`
  Returns the colour value.
- `uiTypeface` at line 23 through 28: `juce::Typeface::Ptr uiTypeface()`
  Returns the UI typeface value.
- `displayTypeface` at line 30 through 35: `juce::Typeface::Ptr displayTypeface()`
  Returns the display typeface value.
- `brandTypeface` at line 37 through 44: `juce::Typeface::Ptr brandTypeface()`
  The provisional wordmark's alpha takes the bold cut, so it has real * weight rather than a second draw at an offset.
- `uiFont` at line 46 through 49: `juce::Font uiFont(float height)`
  Returns the UI font value.
- `displayFont` at line 51 through 54: `juce::Font displayFont(float height)`
  Returns the display font value.
- `brandFont` at line 56 through 59: `juce::Font brandFont(float height)`
  Returns the brand font value.
- `drawBoldText` at line 61 through 75: `void drawBoldText(juce::Graphics& g, const juce::Font& font, const juce::String& text, juce::Rectangle<float> area, float extraWeight)`
  Zen Dots has one weight, so the R boxes widen the outline to read bold.
- `textWidth` at line 77 through 84: `float textWidth(const juce::Font& font, const juce::String& text)`
  Returns the text width value.
- `drawSectionTitle` at line 86 through 95: `void drawSectionTitle(juce::Graphics& g, juce::Rectangle<int> area, const juce::String& title)`
  Draws the section title.
- `P1LookAndFeel` at line 97 through 114: `P1LookAndFeel::P1LookAndFeel()`
  Returns the p 1 look and feel value.
- `drawComboBox` at line 116 through 130: `void P1LookAndFeel::drawComboBox(juce::Graphics& g, int width, int height, bool, int, int, int, int, juce::ComboBox&)`
  Draws the combo box.
- `positionComboBoxText` at line 132 through 138: `void P1LookAndFeel::positionComboBoxText(juce::ComboBox& box, juce::Label& label)`
  Returns the position combo box text value.
- `drawPopupMenuBackground` at line 140 through 146: `void P1LookAndFeel::drawPopupMenuBackground(juce::Graphics& g, int width, int height)`
  Draws the popup menu background.
- `drawPopupMenuItem` at line 148 through 172: `void P1LookAndFeel::drawPopupMenuItem( juce::Graphics& g, const juce::Rectangle<int>& area, bool isSeparator, bool isActive, bool isHighlighted, bool isTicked, bool, const juce::String& text, const juce::String&, const juce::Drawable*, const juce::Colour*)`
  Draws the popup menu item.
- `drawScrollbar` at line 174 through 185: `void P1LookAndFeel::drawScrollbar(juce::Graphics& g, juce::ScrollBar&, int, int, int width, int height, bool isScrollbarVertical, int thumbStartPosition, int thumbSize, bool, bool)`
  Draws the scrollbar.
- `drawRotarySlider` at line 187 through 246: `void KnobLookAndFeel::drawRotarySlider(juce::Graphics& g, int x, int y, int width, int height, float sliderPos, float rotaryStartAngle, float rotaryEndAngle, juce::Slider& slider)`
  Draws the rotary slider.

### `plugin/ui/Theme.h`

- `colour` at line 12 through 12: `juce::Colour colour(std::uint32_t argb)`
  Returns the colour value.
- `uiTypeface` at line 14 through 14: `juce::Typeface::Ptr uiTypeface()`
  Returns the UI typeface value.
- `displayTypeface` at line 15 through 15: `juce::Typeface::Ptr displayTypeface()`
  Returns the display typeface value.
- `brandTypeface` at line 16 through 16: `juce::Typeface::Ptr brandTypeface()`
  The provisional wordmark's alpha takes the bold cut, so it has real * weight rather than a second draw at an offset.
- `uiFont` at line 18 through 18: `juce::Font uiFont(float height)`
  Returns the UI font value.
- `displayFont` at line 19 through 19: `juce::Font displayFont(float height)`
  Returns the display font value.
- `brandFont` at line 20 through 20: `juce::Font brandFont(float height)`
  Returns the brand font value.
- `textWidth` at line 21 through 21: `float textWidth(const juce::Font& font, const juce::String& text)`
  Returns the text width value.
- `drawBoldText` at line 24 through 26: `void drawBoldText(juce::Graphics& g, const juce::Font& font, const juce::String& text, juce::Rectangle<float> area, float extraWeight)`
  Zen Dots has one weight, so the R boxes widen the outline to read bold.
- `drawSectionTitle` at line 28 through 29: `void drawSectionTitle(juce::Graphics& g, juce::Rectangle<int> area, const juce::String& title)`
  Draws the section title.
- `drawComboBox` at line 35 through 37: `void drawComboBox(juce::Graphics& g, int width, int height, bool isButtonDown, int buttonX, int buttonY, int buttonW, int buttonH, juce::ComboBox& box) override`
  Draws the combo box.
- `positionComboBoxText` at line 38 through 38: `void positionComboBoxText(juce::ComboBox& box, juce::Label& label) override`
  Runs the position combo box text step for the surrounding code.
- `drawPopupMenuBackground` at line 39 through 39: `void drawPopupMenuBackground(juce::Graphics& g, int width, int height) override`
  Draws the popup menu background.
- `drawPopupMenuItem` at line 40 through 46: `void drawPopupMenuItem(juce::Graphics& g, const juce::Rectangle<int>& area, bool isSeparator, bool isActive, bool isHighlighted, bool isTicked, bool hasSubMenu, const juce::String& text, const juce::String& shortcutKeyText, const juce::Drawable* icon, const juce::Colour* textColour) override`
  Draws the popup menu item.
- `drawScrollbar` at line 47 through 50: `void drawScrollbar(juce::Graphics& g, juce::ScrollBar& bar, int x, int y, int width, int height, bool isScrollbarVertical, int thumbStartPosition, int thumbSize, bool isMouseOver, bool isMouseDown) override`
  Draws the scrollbar.
- `drawRotarySlider` at line 55 through 57: `void drawRotarySlider(juce::Graphics& g, int x, int y, int width, int height, float sliderPos, float rotaryStartAngle, float rotaryEndAngle, juce::Slider& slider) override`
  Draws the rotary slider.

### `plugin/ui/Widgets.cpp`

- `knobLookAndFeel` at line 18 through 22: `KnobLookAndFeel& knobLookAndFeel()`
  Returns the knob look and feel value.
- `signedNumber` at line 37 through 40: `juce::String signedNumber(int value)`
  Returns the signed number value.
- `snapRatio` at line 42 through 55: `int32_t snapRatio(int32_t value)`
  Returns the snap ratio value.
- `stepRatioDetent` at line 60 through 74: `int32_t stepRatioDetent(int32_t value, int dir)`
  The detent one step above (dir > 0) or one step below the current value. An off-detent value moves to the neighbour on that side, so a typed 1.37 followed by an up-arrow lands on 1.41 rather than 1.50.
- `notePair` at line 76 through 81: `juce::String notePair(int note)`
  Returns the note pair value.
- `percentage` at line 83 through 93: `juce::String percentage(const P1ParamSpec& spec, double value, bool inverse)`
  Returns the percentage value.
- `findSpec` at line 97 through 104: `const P1ParamSpec* findSpec(const juce::String& id)`
  Finds the spec.
- `volumeText` at line 106 through 113: `juce::String volumeText(int position)`
  The master volume fader position as dB text, and back. The law is in VolumeLaw.h, which the processor and the header slider share.
- `volumePositionFromText` at line 115 through 128: `int volumePositionFromText(const juce::String& text)`
  Returns the volume position from text value.
- `formatParamValue` at line 130 through 246: `juce::String formatParamValue(const P1ParamSpec& spec, double value)`
  Formats the param value.
- `formatParamValuePlain` at line 248 through 261: `juce::String formatParamValuePlain(const P1ParamSpec& spec, double value)`
  The same value without its unit, for the effective value beside a stored one.
- `parseParamValue` at line 263 through 378: `double parseParamValue(const P1ParamSpec& spec, const juce::String& text)`
  Parses the param value.
- `ParamValueLabel` at line 380 through 383: `ParamValueLabel::ParamValueLabel() : storedColour_(juce::Colours::white), effectiveColour_(juce::Colours::white)`
  Returns the param value label value.
- `setStoredColour` at line 385 through 392: `void ParamValueLabel::setStoredColour(juce::Colour colour)`
  Writes the stored colour.
- `setEffectiveText` at line 394 through 402: `void ParamValueLabel::setEffectiveText(const juce::String& text, juce::Colour colour)`
  Writes the effective text.
- `paint` at line 404 through 442: `void ParamValueLabel::paint(juce::Graphics& g)`
  Draws the component.
- `ParamKnob` at line 444 through 521: `ParamKnob::ParamKnob(APVTS& state, juce::String paramID, juce::String label, float dialSize, float labelSize) : state_(state), paramID_(std::move(paramID)), dialSize_(dialSize), labelSize_(labelSize)`
  Returns the param knob value.
- `~ParamKnob` at line 523 through 526: `ParamKnob::~ParamKnob()`
  Destroys the object.
- `mouseWheelMove` at line 528 through 572: `void ParamKnob::KnobSlider::mouseWheelMove(const juce::MouseEvent& event, const juce::MouseWheelDetails& wheel)`
  Handles a mouse interaction.
- `setParamID` at line 574 through 590: `void ParamKnob::setParamID(const juce::String& paramID)`
  Writes the param id.
- `setMacroFeedback` at line 592 through 602: `void ParamKnob::setMacroFeedback(bool targeted, bool hasEffective, double effective)`
  Writes the macro feedback.
- `setModArc` at line 604 through 613: `void ParamKnob::setModArc(double fraction)`
  Writes the mod arc.
- `resized` at line 615 through 626: `void ParamKnob::resized()`
  Lays out the child components.
- `paint` at line 628 through 628: `void ParamKnob::paint(juce::Graphics&)`
  Draws the component.
- `updateValueText` at line 630 through 645: `void ParamKnob::updateValueText()`
  Updates the value text.
- `setValueFormatter` at line 647 through 651: `void ParamKnob::setValueFormatter(std::function<juce::String(double)> formatter)`
  Optional per-card value text for parameters whose unit depends on another control, such as a frequency envelope level that reads as a ratio or Hz.
- `refreshValueDisplay` at line 653 through 664: `void ParamKnob::refreshValueDisplay()`
  Refreshes the value display display.
- `isRatio` at line 666 through 669: `bool ParamKnob::isRatio() const`
  Tests whether the the ratio.
- `snapValue` at line 671 through 697: `void ParamKnob::snapValue()`
  Returns the snap value value.
- `stepValue` at line 699 through 734: `bool ParamKnob::stepValue(const juce::KeyPress& key)`
  Tests the step value condition.
- `stepRatio` at line 736 through 752: `bool ParamKnob::stepRatio(const juce::KeyPress& key)`
  Tests the step ratio condition.
- `commitValue` at line 754 through 776: `void ParamKnob::commitValue()`
  Returns the commit value value.
- `P1Button` at line 778 through 784: `P1Button::P1Button(const juce::String& label, bool mini) : juce::Button(label)`
  Returns the p 1 button value.
- `paintButton` at line 786 through 800: `void P1Button::paintButton(juce::Graphics& g, bool highlighted, bool down)`
  Draws the button in its normal, highlighted and down states.
- `P1MuteTile` at line 802 through 815: `P1MuteTile::P1MuteTile(const juce::String& label, bool muted, std::function<void(bool)> onToggle) : juce::Button(label)`
  Returns the p 1 mute tile value.
- `paintButton` at line 817 through 831: `void P1MuteTile::paintButton(juce::Graphics& g, bool highlighted, bool)`
  Draws the button in its normal, highlighted and down states.
- `P1Toggle` at line 833 through 841: `P1Toggle::P1Toggle(APVTS& state, const juce::String& paramID, const juce::String& label, bool showState) : juce::Button(label), label_(label), showState_(showState)`
  Returns the p 1 toggle value.
- `paintButton` at line 843 through 866: `void P1Toggle::paintButton(juce::Graphics& g, bool highlighted, bool)`
  Draws the button in its normal, highlighted and down states.
- `ParamChoice` at line 868 through 886: `ParamChoice::ParamChoice(APVTS& state, const juce::String& paramID, juce::StringArray items)`
  Returns the param choice value.
- `resized` at line 888 through 891: `void ParamChoice::resized()`
  Lays out the child components.
- `updateFromNormalized` at line 893 through 900: `void ParamChoice::updateFromNormalized(float normalized)`
  Updates the from normalized.
- `Tab` at line 902 through 909: `P1TabBar::Tab::Tab(const juce::String& label, int index, P1TabBar& owner) : juce::Button(label), index_(index), owner_(owner)`
  Returns the tab value.
- `paintButton` at line 911 through 937: `void P1TabBar::Tab::paintButton(juce::Graphics& g, bool highlighted, bool)`
  Draws the button in its normal, highlighted and down states.
- `P1TabBar` at line 939 through 939: `P1TabBar::P1TabBar() = default`
  Returns the p 1 tab bar value.
- `setLabels` at line 941 through 955: `void P1TabBar::setLabels(const juce::StringArray& labels)`
  Writes the labels.
- `setCompact` at line 957 through 964: `void P1TabBar::setCompact(bool compact)`
  Sets the compact flag.
- `setActive` at line 966 through 977: `void P1TabBar::setActive(int index)`
  Sets the active flag.
- `resized` at line 979 through 1023: `void P1TabBar::resized()`
  Lays out the child components.
- `paint` at line 1025 through 1030: `void P1TabBar::paint(juce::Graphics& g)`
  Draws the component.
- `P1Scope` at line 1032 through 1035: `P1Scope::P1Scope()`
  Returns the p 1 scope value.
- `setSamples` at line 1037 through 1045: `void P1Scope::setSamples(const float* samples, int count)`
  Writes the samples.
- `paint` at line 1047 through 1080: `void P1Scope::paint(juce::Graphics& g)`
  Draws the component.
- `P1Spectro` at line 1082 through 1102: `P1Spectro::P1Spectro()`
  The hover readout needs mouse moves; clicks do nothing.
- `rebuildBars` at line 1104 through 1130: `void P1Spectro::rebuildBars()`
  A logarithmic frequency axis gives the low end more bars and reaches * 20 kHz at the right edge.
- `setSampleRate` at line 1132 through 1139: `void P1Spectro::setSampleRate(double sampleRate)`
  The operator and part taps run at 96 kHz; the header output spectro overrides this with the host rate.
- `setSamples` at line 1141 through 1149: `void P1Spectro::setSamples(const float* samples, int count)`
  Writes the samples.
- `appendSamples` at line 1151 through 1163: `void P1Spectro::appendSamples(const float* samples, int count)`
  Append the newest audio to the rolling window. The FFT always sees a full window, which removes the frame-to-frame zero-padding flicker at low frequencies.
- `paint` at line 1165 through 1248: `void P1Spectro::paint(juce::Graphics& g)`
  Draws the component.
- `updateHover` at line 1250 through 1264: `void P1Spectro::updateHover(int x)`
  Updates the hover.
- `mouseMove` at line 1266 through 1269: `void P1Spectro::mouseMove(const juce::MouseEvent& event)`
  Handles a mouse interaction.
- `mouseExit` at line 1271 through 1277: `void P1Spectro::mouseExit(const juce::MouseEvent&)`
  Handles a mouse interaction.
- `P1SpectralBars` at line 1279 through 1284: `P1SpectralBars::P1SpectralBars(APVTS& state, juce::StringArray parameterIDs, juce::Colour barColour) : state_(state), parameterIDs_(std::move(parameterIDs)), colour_(barColour)`
  Returns the p 1 spectral bars value.
- `levelAt` at line 1286 through 1293: `double P1SpectralBars::levelAt(int index) const`
  Returns the level at value.
- `levels` at line 1295 through 1302: `std::vector<double> P1SpectralBars::levels() const`
  Returns the levels value.
- `setFirstHarmonic` at line 1304 through 1310: `void P1SpectralBars::setFirstHarmonic(int first)`
  Writes the first harmonic.
- `setEditWindow` at line 1312 through 1317: `void P1SpectralBars::setEditWindow(int first, int last)`
  The selection window in absolute harmonics, and the live/dead test that composes with it. Freehand editing only writes a bar both allow.
- `setEditTest` at line 1319 through 1322: `void P1SpectralBars::setEditTest(std::function<bool(int, double)> test)`
  Writes the edit test.
- `inWindow` at line 1324 through 1327: `bool P1SpectralBars::inWindow(int harmonic) const`
  Tests the in window condition.
- `setGroupTest` at line 1329 through 1333: `void P1SpectralBars::setGroupTest(std::function<bool(int)> test)`
  Writes the group test.
- `setLevel` at line 1335 through 1342: `void P1SpectralBars::setLevel(int index, double value)`
  Writes the level.
- `setLevels` at line 1344 through 1351: `void P1SpectralBars::setLevels(const std::vector<double>& levels)`
  Writes the levels.
- `setFromMouse` at line 1353 through 1377: `void P1SpectralBars::setFromMouse(const juce::MouseEvent& event)`
  Writes the from mouse.
- `mouseDown` at line 1379 through 1384: `void P1SpectralBars::mouseDown(const juce::MouseEvent& event)`
  Handles a mouse interaction.
- `mouseDrag` at line 1386 through 1391: `void P1SpectralBars::mouseDrag(const juce::MouseEvent& event)`
  Handles a mouse interaction.
- `paint` at line 1393 through 1461: `void P1SpectralBars::paint(juce::Graphics& g)`
  Draws the component.
- `P1SpectrumDisplay` at line 1463 through 1480: `P1SpectrumDisplay::P1SpectrumDisplay(APVTS& state, juce::StringArray aIDs, juce::StringArray bIDs, juce::String morphID, juce::String rangeAID, juce::String rangeBID, juce::Colour aColour, juce::Colour bColour) : state_(state), aIDs_(std::move(aIDs)), bIDs_(std::move(bIDs)), morphID_(std::move(morphID)), rangeAID_(std::move(rangeAID)), rangeBID_(std::move(rangeBID)), aColour_(aColour), bColour_(bColour)`
  Returns the p 1 spectrum display value.
- `tick` at line 1482 through 1513: `void P1SpectrumDisplay::tick()`
  Refreshes the live display state.
- `levelAt` at line 1515 through 1522: `double P1SpectrumDisplay::levelAt(const juce::StringArray& ids, int index) const`
  Returns the level at value.
- `paint` at line 1524 through 1695: `void P1SpectrumDisplay::paint(juce::Graphics& g)`
  Draws the component.
- `P1Envelope` at line 1697 through 1715: `P1Envelope::P1Envelope(APVTS& state, juce::StringArray rateIDs, juce::StringArray levelIDs, juce::Colour curveColour, double levelMin, double levelMax, bool zeroLine, EnvelopeShape shape, juce::String modeID, juce::String startID, double startScale) : state_(state), rateIDs_(std::move(rateIDs)), levelIDs_(std::move(levelIDs)), colour_(curveColour), levelMin_(levelMin), levelMax_(levelMax), zeroLine_(zeroLine), shape_(shape), modeID_(std::move(modeID)), startID_(std::move(startID)), startScale_(startScale)`
  Returns the p 1 envelope value.
- `tick` at line 1717 through 1751: `void P1Envelope::tick()`
  Refreshes the live display state.
- `paint` at line 1753 through 2027: `void P1Envelope::paint(juce::Graphics& g)`
  Draws the component.
- `P1Wave` at line 2029 through 2033: `P1Wave::P1Wave(APVTS& state, juce::String waveID, juce::Colour curveColour) : state_(state), waveID_(std::move(waveID)), colour_(curveColour)`
  Returns the p 1 wave value.
- `tick` at line 2035 through 2050: `void P1Wave::tick()`
  Refreshes the live display state.
- `paint` at line 2052 through 2087: `void P1Wave::paint(juce::Graphics& g)`
  Draws the component.
- `P1LevelSlider` at line 2089 through 2109: `P1LevelSlider::P1LevelSlider(APVTS& state, const juce::String& paramID, juce::String caption, bool bipolar) : state_(state), paramID_(paramID), caption_(std::move(caption)), bipolar_(bipolar)`
  Returns the p 1 level slider value.
- `setMacroFeedback` at line 2111 through 2121: `void P1LevelSlider::setMacroFeedback(bool targeted, bool hasEffective, double effective)`
  Writes the macro feedback.
- `resized` at line 2123 through 2126: `void P1LevelSlider::resized()`
  Lays out the child components.
- `paint` at line 2128 through 2193: `void P1LevelSlider::paint(juce::Graphics& g)`
  Draws the component.
- `mouseDown` at line 2195 through 2198: `void P1LevelSlider::mouseDown(const juce::MouseEvent& event)`
  Handles a mouse interaction.
- `mouseDrag` at line 2200 through 2203: `void P1LevelSlider::mouseDrag(const juce::MouseEvent& event)`
  Handles a mouse interaction.
- `setFromMouse` at line 2205 through 2216: `void P1LevelSlider::setFromMouse(const juce::MouseEvent& event)`
  Writes the from mouse.
- `P1VolumeSlider` at line 2218 through 2232: `P1VolumeSlider::P1VolumeSlider(APVTS& state, const juce::String& paramID) : state_(state), paramID_(paramID)`
  Returns the p 1 volume slider value.
- `resized` at line 2234 through 2237: `void P1VolumeSlider::resized()`
  Lays out the child components.
- `paint` at line 2239 through 2268: `void P1VolumeSlider::paint(juce::Graphics& g)`
  Draws the component.
- `mouseDown` at line 2270 through 2273: `void P1VolumeSlider::mouseDown(const juce::MouseEvent& event)`
  Handles a mouse interaction.
- `mouseDrag` at line 2275 through 2278: `void P1VolumeSlider::mouseDrag(const juce::MouseEvent& event)`
  Handles a mouse interaction.
- `setFromMouse` at line 2280 through 2290: `void P1VolumeSlider::setFromMouse(const juce::MouseEvent& event)`
  Writes the from mouse.
- `P1Card` at line 2292 through 2304: `P1Card::P1Card(juce::String title, std::function<void()> onCopy, std::function<void()> onPaste) : title_(std::move(title))`
  Returns the p 1 card value.
- `paint` at line 2306 through 2310: `void P1Card::paint(juce::Graphics& g)`
  Draws the component.
- `resized` at line 2312 through 2323: `void P1Card::resized()`
  Lays out the child components.
- `headerCopyBounds` at line 2325 through 2328: `juce::Rectangle<int> P1Card::headerCopyBounds() const`
  The copy/paste pair's bounds, so a card can place one more header action to their left.
- `setHeaderActionWidth` at line 2330 through 2334: `void P1Card::setHeaderActionWidth(int width)`
  Narrow the copy/paste pair to leave room for one more header action.
- `setHeaderTrailingWidth` at line 2336 through 2340: `void P1Card::setHeaderTrailingWidth(int width)`
  Writes the header trailing width.
- `headerTrailingBounds` at line 2342 through 2346: `juce::Rectangle<int> P1Card::headerTrailingBounds() const`
  Returns the header trailing bounds value.
- `contentArea` at line 2348 through 2351: `juce::Rectangle<int> P1Card::contentArea() const`
  Returns the content area value.
- `P1AlgorithmBlock` at line 2353 through 2356: `P1AlgorithmBlock::P1AlgorithmBlock()`
  Returns the p 1 algorithm block value.
- `setAlgorithm` at line 2358 through 2362: `void P1AlgorithmBlock::setAlgorithm(int algorithm)`
  Writes the algorithm.
- `setRingMask` at line 2364 through 2370: `void P1AlgorithmBlock::setRingMask(uint8_t mask)`
  Writes the ring mask.
- `setDirectMask` at line 2372 through 2378: `void P1AlgorithmBlock::setDirectMask(uint8_t mask)`
  Writes the direct mask.
- `paint` at line 2380 through 2399: `void P1AlgorithmBlock::paint(juce::Graphics& g)`
  Draws the component.
- `mouseUp` at line 2401 through 2405: `void P1AlgorithmBlock::mouseUp(const juce::MouseEvent& event)`
  Handles a mouse interaction.
- `mouseEnter` at line 2407 through 2411: `void P1AlgorithmBlock::mouseEnter(const juce::MouseEvent&)`
  Handles a mouse interaction.
- `mouseExit` at line 2413 through 2417: `void P1AlgorithmBlock::mouseExit(const juce::MouseEvent&)`
  Handles a mouse interaction.
- `mouseWheelMove` at line 2419 through 2424: `void P1AlgorithmBlock::mouseWheelMove(const juce::MouseEvent&, const juce::MouseWheelDetails& wheel)`
  Handles a mouse interaction.
- `P1Dialog` at line 2426 through 2457: `P1Dialog::P1Dialog(juce::String title, std::unique_ptr<juce::Component> body, int width, int height, juce::StringArray buttons, std::function<void(int)> onButton, std::function<void()> onClose) : title_(std::move(title)), body_(std::move(body)), buttons_(std::move(buttons)), onButton_(std::move(onButton)), onClose_(std::move(onClose))`
  Returns the p 1 dialog value.
- `P1Dialog` at line 2459 through 2477: `P1Dialog::P1Dialog(juce::String title, std::unique_ptr<juce::Component> body, int width, int height, std::unique_ptr<juce::Component> footer, int footerHeight, std::function<void()> onClose) : title_(std::move(title)), body_(std::move(body)), footer_(std::move(footer)), footerHeight_(footerHeight), onClose_(std::move(onClose))`
  Returns the p 1 dialog value.
- `paint` at line 2479 through 2496: `void P1Dialog::paint(juce::Graphics& g)`
  Draws the component.
- `resized` at line 2498 through 2548: `void P1Dialog::resized()`
  Lays out the child components.
- `mouseUp` at line 2550 through 2560: `void P1Dialog::mouseUp(const juce::MouseEvent& event)`
  Handles a mouse interaction.
- `drawAlgorithmGraph` at line 2562 through 2753: `void drawAlgorithmGraph(juce::Graphics& g, juce::Rectangle<float> area, int algorithm, uint8_t ringMask, uint8_t directMask)`
  Draws the algorithm graph.

### `plugin/ui/Widgets.h`

- `findSpec` at line 21 through 21: `const P1ParamSpec* findSpec(const juce::String& id)`
  Finds the spec.
- `formatParamValue` at line 22 through 22: `juce::String formatParamValue(const P1ParamSpec& spec, double value)`
  Formats the param value.
- `formatParamValuePlain` at line 24 through 24: `juce::String formatParamValuePlain(const P1ParamSpec& spec, double value)`
  The same value without its unit, for the effective value beside a stored one.
- `parseParamValue` at line 25 through 25: `double parseParamValue(const P1ParamSpec& spec, const juce::String& text)`
  Parses the param value.
- `volumeText` at line 29 through 29: `juce::String volumeText(int position)`
  The master volume fader position as dB text, and back. The law is in VolumeLaw.h, which the processor and the header slider share.
- `volumePositionFromText` at line 30 through 30: `int volumePositionFromText(const juce::String& text)`
  Returns the volume position from text value.
- `~MacroFeedbackTarget` at line 37 through 37: `virtual ~MacroFeedbackTarget() = default`
  Destroys the object.
- `macroParamIndex` at line 38 through 38: `virtual int macroParamIndex() const = 0`
  Returns the manifest index used for macro feedback.
- `setMacroFeedback` at line 39 through 40: `virtual void setMacroFeedback(bool targeted, bool hasEffective, double effective) = 0`
  Writes the macro feedback.
- `setStoredColour` at line 49 through 49: `void setStoredColour(juce::Colour colour)`
  Writes the stored colour.
- `setEffectiveText` at line 50 through 50: `void setEffectiveText(const juce::String& text, juce::Colour colour)`
  Writes the effective text.
- `paint` at line 51 through 51: `void paint(juce::Graphics& g) override`
  Draws the component.
- `setParamID` at line 65 through 65: `void setParamID(const juce::String& paramID)`
  Writes the param id.
- `setModArc` at line 66 through 66: `void setModArc(double fraction)`
  Writes the mod arc.
- `setValueFormatter` at line 69 through 69: `void setValueFormatter(std::function<juce::String(double)> formatter)`
  Optional per-card value text for parameters whose unit depends on another control, such as a frequency envelope level that reads as a ratio or Hz.
- `refreshValueText` at line 70 through 70: `void refreshValueText()`
  Refreshes the value text display.
- `macroParamIndex` at line 71 through 71: `int macroParamIndex() const override`
  Returns the manifest index used for macro feedback.
- `setMacroFeedback` at line 72 through 73: `void setMacroFeedback(bool targeted, bool hasEffective, double effective) override`
  Writes the macro feedback.
- `resized` at line 74 through 74: `void resized() override`
  Lays out the child components.
- `paint` at line 75 through 75: `void paint(juce::Graphics& g) override`
  Draws the component.
- `keyPressed` at line 89 through 96: `bool keyPressed(const juce::KeyPress& key) override`
  Handles a key press.
- `mouseDown` at line 98 through 106: `void mouseDown(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseUp` at line 108 through 113: `void mouseUp(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseWheelMove` at line 115 through 116: `void mouseWheelMove(const juce::MouseEvent& event, const juce::MouseWheelDetails& wheel) override`
  Handles a mouse interaction.
- `updateValueText` at line 129 through 129: `void updateValueText()`
  Updates the value text.
- `refreshValueDisplay` at line 130 through 130: `void refreshValueDisplay()`
  Refreshes the value display display.
- `commitValue` at line 131 through 131: `void commitValue()`
  Runs the commit value step for the surrounding code.
- `snapValue` at line 132 through 132: `void snapValue()`
  Runs the snap value step for the surrounding code.
- `stepRatio` at line 133 through 133: `bool stepRatio(const juce::KeyPress& key)`
  Tests the step ratio condition.
- `stepValue` at line 134 through 134: `bool stepValue(const juce::KeyPress& key)`
  Tests the step value condition.
- `isRatio` at line 135 through 135: `bool isRatio() const`
  Tests whether the the ratio.
- `paintButton` at line 159 through 160: `void paintButton(juce::Graphics& g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override`
  Draws the button in its normal, highlighted and down states.
- `paintButton` at line 167 through 168: `void paintButton(juce::Graphics& g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override`
  Draws the button in its normal, highlighted and down states.
- `paintButton` at line 175 through 176: `void paintButton(juce::Graphics& g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override`
  Draws the button in its normal, highlighted and down states.
- `P1Choice` at line 186 through 186: `P1Choice() = default`
  Constructs the object.
- `resized` at line 193 through 193: `void resized() override`
  Lays out the child components.
- `updateFromNormalized` at line 196 through 196: `void updateFromNormalized(float normalized)`
  Updates the from normalized.
- `setLabels` at line 207 through 207: `void setLabels(const juce::StringArray& labels)`
  Writes the labels.
- `setActive` at line 208 through 208: `void setActive(int index)`
  Sets the active flag.
- `setCompact` at line 209 through 209: `void setCompact(bool compact)`
  Sets the compact flag.
- `resized` at line 210 through 210: `void resized() override`
  Lays out the child components.
- `paint` at line 211 through 211: `void paint(juce::Graphics& g) override`
  Draws the component.
- `paintButton` at line 218 through 218: `void paintButton(juce::Graphics& g, bool highlighted, bool down) override`
  Draws the button in its normal, highlighted and down states.
- `setSamples` at line 234 through 234: `void setSamples(const float* samples, int count)`
  Writes the samples.
- `paint` at line 235 through 235: `void paint(juce::Graphics& g) override`
  Draws the component.
- `setSampleRate` at line 246 through 246: `void setSampleRate(double sampleRate)`
  The operator and part taps run at 96 kHz; the header output spectro overrides this with the host rate.
- `setSamples` at line 247 through 247: `void setSamples(const float* samples, int count)`
  Writes the samples.
- `appendSamples` at line 251 through 251: `void appendSamples(const float* samples, int count)`
  Append the newest audio to the rolling window. The FFT always sees a full window, which removes the frame-to-frame zero-padding flicker at low frequencies.
- `paint` at line 252 through 252: `void paint(juce::Graphics& g) override`
  Draws the component.
- `mouseMove` at line 253 through 253: `void mouseMove(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseExit` at line 254 through 254: `void mouseExit(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `rebuildBars` at line 257 through 257: `void rebuildBars()`
  A logarithmic frequency axis gives the low end more bars and reaches * 20 kHz at the right edge.
- `updateHover` at line 258 through 258: `void updateHover(int x)`
  Updates the hover.
- `paint` at line 284 through 284: `void paint(juce::Graphics& g) override`
  Draws the component.
- `mouseDown` at line 285 through 285: `void mouseDown(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseDrag` at line 286 through 286: `void mouseDrag(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `levels` at line 288 through 288: `std::vector<double> levels() const`
  Returns the levels value.
- `setLevels` at line 289 through 289: `void setLevels(const std::vector<double>& levels)`
  Writes the levels.
- `setFirstHarmonic` at line 290 through 290: `void setFirstHarmonic(int first)`
  Writes the first harmonic.
- `setGroupTest` at line 291 through 291: `void setGroupTest(std::function<bool(int)> test)`
  Writes the group test.
- `setEditWindow` at line 294 through 294: `void setEditWindow(int first, int last)`
  The selection window in absolute harmonics, and the live/dead test that composes with it. Freehand editing only writes a bar both allow.
- `setEditTest` at line 295 through 295: `void setEditTest(std::function<bool(int, double)> test)`
  Writes the edit test.
- `setFromMouse` at line 299 through 299: `void setFromMouse(const juce::MouseEvent& event)`
  Writes the from mouse.
- `levelAt` at line 300 through 300: `double levelAt(int index) const`
  Returns the level at value.
- `setLevel` at line 301 through 301: `void setLevel(int index, double value)`
  Writes the level.
- `inWindow` at line 302 through 302: `bool inWindow(int harmonic) const`
  Tests the in window condition.
- `paint` at line 320 through 320: `void paint(juce::Graphics& g) override`
  Draws the component.
- `setLiveMorph` at line 322 through 322: `void setLiveMorph(double value)`
  The morph the engine last read, 0 to 1, or -1 for the base parameter.
- `tick` at line 323 through 323: `void tick()`
  Repaint only when the drawn parameter state changed.
- `levelAt` at line 326 through 326: `double levelAt(const juce::StringArray& ids, int index) const`
  Returns the level at value.
- `paint` at line 355 through 355: `void paint(juce::Graphics& g) override`
  Draws the component.
- `refresh` at line 356 through 356: `void refresh()`
  Refreshes the display.
- `tick` at line 358 through 358: `void tick()`
  Repaint only when the drawn parameter state changed.
- `paint` at line 379 through 379: `void paint(juce::Graphics& g) override`
  Draws the component.
- `tick` at line 380 through 380: `void tick()`
  Repaint only when the drawn parameter state changed.
- `resized` at line 394 through 394: `void resized() override`
  Lays out the child components.
- `paint` at line 395 through 395: `void paint(juce::Graphics& g) override`
  Draws the component.
- `mouseDown` at line 396 through 396: `void mouseDown(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseDrag` at line 397 through 397: `void mouseDrag(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `macroParamIndex` at line 398 through 398: `int macroParamIndex() const override`
  Returns the manifest index used for macro feedback.
- `setMacroFeedback` at line 399 through 400: `void setMacroFeedback(bool targeted, bool hasEffective, double effective) override`
  Writes the macro feedback.
- `setFromMouse` at line 403 through 403: `void setFromMouse(const juce::MouseEvent& event)`
  Writes the from mouse.
- `resized` at line 425 through 425: `void resized() override`
  Lays out the child components.
- `paint` at line 426 through 426: `void paint(juce::Graphics& g) override`
  Draws the component.
- `mouseDown` at line 427 through 427: `void mouseDown(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseDrag` at line 428 through 428: `void mouseDrag(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `setFromMouse` at line 431 through 431: `void setFromMouse(const juce::MouseEvent& event)`
  Writes the from mouse.
- `paint` at line 444 through 444: `void paint(juce::Graphics& g) override`
  Draws the component.
- `resized` at line 445 through 445: `void resized() override`
  Lays out the child components.
- `setHeaderTrailingWidth` at line 447 through 447: `void setHeaderTrailingWidth(int width)`
  Writes the header trailing width.
- `setHeaderActionWidth` at line 449 through 449: `void setHeaderActionWidth(int width)`
  Narrow the copy/paste pair to leave room for one more header action.
- `headerTrailingBounds` at line 450 through 450: `juce::Rectangle<int> headerTrailingBounds() const`
  Returns the header trailing bounds value.
- `headerCopyBounds` at line 453 through 453: `juce::Rectangle<int> headerCopyBounds() const`
  The copy/paste pair's bounds, so a card can place one more header action to their left.
- `contentArea` at line 454 through 454: `juce::Rectangle<int> contentArea() const`
  Returns the content area value.
- `setAlgorithm` at line 469 through 469: `void setAlgorithm(int algorithm)`
  Writes the algorithm.
- `setRingMask` at line 470 through 470: `void setRingMask(uint8_t mask)`
  Writes the ring mask.
- `setDirectMask` at line 471 through 471: `void setDirectMask(uint8_t mask)`
  Writes the direct mask.
- `paint` at line 472 through 472: `void paint(juce::Graphics& g) override`
  Draws the component.
- `mouseUp` at line 473 through 473: `void mouseUp(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseEnter` at line 474 through 474: `void mouseEnter(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseExit` at line 475 through 475: `void mouseExit(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `mouseWheelMove` at line 476 through 477: `void mouseWheelMove(const juce::MouseEvent& event, const juce::MouseWheelDetails& wheel) override`
  Handles a mouse interaction.
- `paint` at line 499 through 499: `void paint(juce::Graphics& g) override`
  Draws the component.
- `resized` at line 500 through 500: `void resized() override`
  Lays out the child components.
- `mouseUp` at line 501 through 501: `void mouseUp(const juce::MouseEvent& event) override`
  Handles a mouse interaction.
- `drawAlgorithmGraph` at line 516 through 518: `void drawAlgorithmGraph(juce::Graphics& g, juce::Rectangle<float> area, int algorithm, uint8_t ringMask = 0, uint8_t directMask = 0)`
  Draws the algorithm graph.

### `tools/audit_modules.py`

- `load` at line 23 through 24: `def load(path: Path)`
  Implements the load helper.
- `module_spec` at line 27 through 32: `def module_spec(kind: str)`
  Implements the module spec helper.
- `target_node` at line 35 through 38: `def target_node(value: object)`
  Implements the target node helper.
- `main` at line 41 through 131: `def main()`
  Runs the test or tool entry point.

### `tools/gen_code_docs.py`

- `text` at line 86 through 87: `def text(node, src: bytes)`
  Implements the text helper.
- `name_of` at line 90 through 116: `def name_of(node, src: bytes)`
  The last declarator name, resolving qualified names and pointers.
- `clean_comment` at line 119 through 147: `def clean_comment(lines: list[str], start_line: int)`
  The comment block immediately above `start_line`, collapsed to prose.
- `clean_signature` at line 150 through 153: `def clean_signature(value: str)`
  Implements the clean signature helper.
- `parser_for` at line 156 through 161: `def parser_for(path: Path)`
  Parses the r for.
- `is_global_scope` at line 164 through 191: `def is_global_scope(node)`
  Tests whether the the global scope.
- `class_scope` at line 194 through 200: `def class_scope(node, src: bytes)`
  Implements the class scope helper.
- `collect_c_family` at line 203 through 414: `def collect_c_family(path: Path)`
  Implements the collect c family helper.
- `add_function` at line 221 through 258: `def add_function(node)`
  Adds the function.
- `add_type` at line 260 through 305: `def add_type(node)`
  Adds the type.
- `walk` at line 307 through 411: `def walk(node)`
  Implements the walk helper.
- `collect_python` at line 417 through 500: `def collect_python(path: Path)`
  Implements the collect python helper.
- `docstring` at line 427 through 437: `def docstring(node)`
  Implements the docstring helper.
- `walk` at line 439 through 497: `def walk(node)`
  Implements the walk helper.
- `source_files` at line 503 through 523: `def source_files(include_dev: bool)`
  The tracked source and CMake files, from the git index.
- `md_escape` at line 526 through 527: `def md_escape(value: str)`
  Implements the md escape helper.
- `file_summary` at line 530 through 588: `def file_summary(path: Path)`
  The first prose sentence of the file's leading comment or heading.
- `write_files` at line 642 through 704: `def write_files(paths: list[Path], out: Path)`
  Writes the files.
- `write_types` at line 707 through 765: `def write_types(types: list[Type], out: Path)`
  Writes the types.
- `split_words` at line 919 through 924: `def split_words(name: str)`
  Splits a camelCase or snake_case identifier into lower-case words.
- `inner_comment` at line 927 through 962: `def inner_comment(f: Function, lines: list[str])`
  The prose comment at the top of the function body, as one sentence.
- `describe_function` at line 965 through 1236: `def describe_function(f: Function, lines: list[str])`
  Implements the describe function helper.
- `write_functions` at line 1239 through 1296: `def write_functions(functions: list[Function], out: Path)`
  Writes the functions.
- `write_symbols` at line 1299 through 1321: `def write_symbols(symbols: list[Symbol], out: Path)`
  Writes the symbols.
- `state_fields` at line 1324 through 1336: `def state_fields()`
  Implements the state fields helper.
- `write_state` at line 1339 through 1351: `def write_state(fields: list[tuple[str, str]], out: Path)`
  Writes the state.
- `write_parameters` at line 1354 through 1389: `def write_parameters(out: Path)`
  Writes the parameters.
- `render_walk` at line 1392 through 1472: `def render_walk()`
  Renders the walk.
- `write_nodes` at line 1475 through 1505: `def write_nodes(out: Path)`
  Writes the nodes.
- `write_tests` at line 1508 through 1549: `def write_tests(out: Path)`
  Writes the tests.
- `main` at line 1552 through 1585: `def main()`
  Runs the test or tool entry point.

### `tools/gen_hires_engine.py`

- `filter_table` at line 44 through 55: `def filter_table(rate: float)`
  Implements the filter table helper.
- `c_array` at line 58 through 69: `def c_array(name: str, values: list[int])`
  Implements the c array helper.
- `replace_filter_table` at line 72 through 80: `def replace_filter_table(header: str, rate: float)`
  Implements the replace filter table helper.
- `main` at line 83 through 158: `def main()`
  Runs the test or tool entry point.

### `tools/gen_math_tables.py`

- `q15` at line 41 through 43: `def q15(x: float)`
  Implements the q 15 helper.
- `q16` at line 46 through 48: `def q16(x: float)`
  Implements the q 16 helper.
- `c_array` at line 51 through 62: `def c_array(ctype: str, name: str, values: list[int], width: int)`
  Implements the c array helper.
- `rate_base` at line 65 through 69: `def rate_base()`
  Implements the rate base helper.
- `rate_r3_base` at line 72 through 76: `def rate_r3_base()`
  Implements the rate r 3 base helper.
- `keep_time` at line 79 through 83: `def keep_time(coefficient: int, old_rate: float, new_rate: float)`
  Transform a Q16 per-block coefficient to the new block period.
- `filter_g_q16` at line 86 through 94: `def filter_g_q16(rate: float)`
  The per-stage VCF coefficient at each log cutoff position.
- `build` at line 97 through 129: `def build(rate: float, block: int)`
  Implements the build helper.
- `render` at line 132 through 166: `def render(rate: float, block: int)`
  Implements the render helper.
- `main` at line 169 through 177: `def main()`
  Runs the test or tool entry point.

### `tools/gen_wavetable.py`

- `q15` at line 38 through 40: `def q15(x: float)`
  Implements the q 15 helper.
- `clamp15` at line 43 through 46: `def clamp15(x: float)`
  Round an already-Q15 value and clamp it into [-32768, 32767].
- `sin_q15` at line 53 through 57: `def sin_q15(phase: int)`
  Implements the sin q 15 helper.
- `q15_mul` at line 60 through 61: `def q15_mul(a: int, b: int)`
  Implements the q 15 mul helper.
- `sin_wave` at line 64 through 104: `def sin_wave(phase: int, ws: int)`
  The naive shape as a pure function of the top 10 phase bits.
- `band_limited` at line 107 through 131: `def band_limited(ws: int, harm: int)`
  The band-limited Q15 table for waveform `ws`, harmonics 1..harm.
- `c_array` at line 134 through 145: `def c_array(name: str, ctype: str, values: list[int])`
  Implements the c array helper.
- `build` at line 148 through 159: `def build()`
  Implements the build helper.
- `harmonics` at line 162 through 178: `def harmonics(wave: list[int], base: list[int])`
  Implements the harmonics helper.
- `render_harmonics` at line 181 through 197: `def render_harmonics(rows: list[list[int]])`
  Renders the harmonics.
- `render` at line 200 through 220: `def render(wave: list[int], base: list[int])`
  Implements the render helper.
- `main` at line 223 through 237: `def main()`
  Runs the test or tool entry point.
