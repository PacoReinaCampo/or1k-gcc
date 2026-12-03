/* OpenRISC packed-matrix instruction intrinsics.

   This file is part of GCC.

   GCC is free software; you can redistribute it and/or modify it
   under the terms of the GNU General Public License as published
   by the Free Software Foundation; either version 3, or (at your
   option) any later version.

   GCC is distributed in the hope that it will be useful, but WITHOUT
   ANY WARRANTY; without even the implied warranty of MERCHANTABILITY
   or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU General Public
   License for more details.

   You should have received a copy of the GNU General Public License
   along with GCC; see the file COPYING3.  If not see
   <http://www.gnu.org/licenses/>.  */

#ifndef GCC_OR1K_WDX_H
#define GCC_OR1K_WDX_H

#ifdef __or1k_orwdx__

/* Each matrix is packed into a single 32-bit general-purpose register.  */
#define __OR1K_MATRIX_BINARY(FN, MNEMONIC)                          \
  static __inline__ unsigned int                                   \
  __or1k_lw_ ## FN (unsigned int __a, unsigned int __b)              \
  {                                                                \
    unsigned int __d;                                              \
    __asm__ ("lw." MNEMONIC " %0,%1,%2"                            \
             : "=r" (__d) : "r" (__a), "r" (__b));                    \
    return __d;                                                    \
  }

#define __OR1K_MATRIX_UNARY(FN, MNEMONIC)                           \
  static __inline__ unsigned int                                   \
  __or1k_lw_ ## FN (unsigned int __a)                                \
  {                                                                \
    unsigned int __d;                                              \
    __asm__ ("lw." MNEMONIC " %0,%1" : "=r" (__d) : "r" (__a));       \
    return __d;                                                    \
  }

#define __OR1K_MATRIX_ACC(FN, MNEMONIC)                             \
  static __inline__ unsigned int                                   \
  __or1k_lw_ ## FN (unsigned int __d, unsigned int __a,               \
                    unsigned int __b)                              \
  {                                                                \
    __asm__ ("lw." MNEMONIC " %0,%1,%2"                            \
             : "+r" (__d) : "r" (__a), "r" (__b));                    \
    return __d;                                                    \
  }

__OR1K_MATRIX_BINARY (all_eq_b, "all_eq.b")
__OR1K_MATRIX_BINARY (all_eq_h, "all_eq.h")
__OR1K_MATRIX_BINARY (all_ge_b, "all_ge.b")
__OR1K_MATRIX_BINARY (all_ge_h, "all_ge.h")
__OR1K_MATRIX_BINARY (all_gt_b, "all_gt.b")
__OR1K_MATRIX_BINARY (all_gt_h, "all_gt.h")
__OR1K_MATRIX_BINARY (all_le_b, "all_le.b")
__OR1K_MATRIX_BINARY (all_le_h, "all_le.h")
__OR1K_MATRIX_BINARY (all_lt_b, "all_lt.b")
__OR1K_MATRIX_BINARY (all_lt_h, "all_lt.h")
__OR1K_MATRIX_BINARY (all_ne_b, "all_ne.b")
__OR1K_MATRIX_BINARY (all_ne_h, "all_ne.h")
__OR1K_MATRIX_BINARY (any_eq_b, "any_eq.b")
__OR1K_MATRIX_BINARY (any_eq_h, "any_eq.h")
__OR1K_MATRIX_BINARY (any_ge_b, "any_ge.b")
__OR1K_MATRIX_BINARY (any_ge_h, "any_ge.h")
__OR1K_MATRIX_BINARY (any_gt_b, "any_gt.b")
__OR1K_MATRIX_BINARY (any_gt_h, "any_gt.h")
__OR1K_MATRIX_BINARY (any_le_b, "any_le.b")
__OR1K_MATRIX_BINARY (any_le_h, "any_le.h")
__OR1K_MATRIX_BINARY (any_lt_b, "any_lt.b")
__OR1K_MATRIX_BINARY (any_lt_h, "any_lt.h")
__OR1K_MATRIX_BINARY (any_ne_b, "any_ne.b")
__OR1K_MATRIX_BINARY (any_ne_h, "any_ne.h")
__OR1K_MATRIX_BINARY (add_b, "add.b")
__OR1K_MATRIX_BINARY (add_h, "add.h")
__OR1K_MATRIX_BINARY (adds_b, "adds.b")
__OR1K_MATRIX_BINARY (adds_h, "adds.h")
__OR1K_MATRIX_BINARY (addu_b, "addu.b")
__OR1K_MATRIX_BINARY (addu_h, "addu.h")
__OR1K_MATRIX_BINARY (addus_b, "addus.b")
__OR1K_MATRIX_BINARY (addus_h, "addus.h")
__OR1K_MATRIX_BINARY (and, "and")
__OR1K_MATRIX_BINARY (avg_b, "avg.b")
__OR1K_MATRIX_BINARY (avg_h, "avg.h")
__OR1K_MATRIX_BINARY (cmp_eq_b, "cmp_eq.b")
__OR1K_MATRIX_BINARY (cmp_eq_h, "cmp_eq.h")
__OR1K_MATRIX_BINARY (cmp_ge_b, "cmp_ge.b")
__OR1K_MATRIX_BINARY (cmp_ge_h, "cmp_ge.h")
__OR1K_MATRIX_BINARY (cmp_gt_b, "cmp_gt.b")
__OR1K_MATRIX_BINARY (cmp_gt_h, "cmp_gt.h")
__OR1K_MATRIX_BINARY (cmp_le_b, "cmp_le.b")
__OR1K_MATRIX_BINARY (cmp_le_h, "cmp_le.h")
__OR1K_MATRIX_BINARY (cmp_lt_b, "cmp_lt.b")
__OR1K_MATRIX_BINARY (cmp_lt_h, "cmp_lt.h")
__OR1K_MATRIX_BINARY (cmp_ne_b, "cmp_ne.b")
__OR1K_MATRIX_BINARY (cmp_ne_h, "cmp_ne.h")
__OR1K_MATRIX_ACC (madds_h, "madds.h")
__OR1K_MATRIX_BINARY (max_b, "max.b")
__OR1K_MATRIX_BINARY (max_h, "max.h")
__OR1K_MATRIX_BINARY (merge_b, "merge.b")
__OR1K_MATRIX_BINARY (merge_h, "merge.h")
__OR1K_MATRIX_BINARY (min_b, "min.b")
__OR1K_MATRIX_BINARY (min_h, "min.h")
__OR1K_MATRIX_ACC (msubs_h, "msubs.h")
__OR1K_MATRIX_BINARY (muls_h, "muls.h")
__OR1K_MATRIX_BINARY (nand, "nand")
__OR1K_MATRIX_BINARY (nor, "nor")
__OR1K_MATRIX_BINARY (or, "or")
__OR1K_MATRIX_BINARY (pack_b, "pack.b")
__OR1K_MATRIX_BINARY (pack_h, "pack.h")
__OR1K_MATRIX_BINARY (packs_b, "packs.b")
__OR1K_MATRIX_BINARY (packs_h, "packs.h")
__OR1K_MATRIX_BINARY (packus_b, "packus.b")
__OR1K_MATRIX_BINARY (packus_h, "packus.h")
__OR1K_MATRIX_BINARY (perm_n, "perm.n")
__OR1K_MATRIX_BINARY (rl_b, "rl.b")
__OR1K_MATRIX_BINARY (rl_h, "rl.h")
__OR1K_MATRIX_BINARY (sll_b, "sll.b")
__OR1K_MATRIX_BINARY (sll_h, "sll.h")
__OR1K_MATRIX_BINARY (sll, "sll")
__OR1K_MATRIX_BINARY (srl_b, "srl.b")
__OR1K_MATRIX_BINARY (srl_h, "srl.h")
__OR1K_MATRIX_BINARY (sra_b, "sra.b")
__OR1K_MATRIX_BINARY (sra_h, "sra.h")
__OR1K_MATRIX_BINARY (srl, "srl")
__OR1K_MATRIX_BINARY (sub_b, "sub.b")
__OR1K_MATRIX_BINARY (sub_h, "sub.h")
__OR1K_MATRIX_BINARY (subs_b, "subs.b")
__OR1K_MATRIX_BINARY (subs_h, "subs.h")
__OR1K_MATRIX_BINARY (subu_b, "subu.b")
__OR1K_MATRIX_BINARY (subu_h, "subu.h")
__OR1K_MATRIX_BINARY (subus_b, "subus.b")
__OR1K_MATRIX_BINARY (subus_h, "subus.h")
__OR1K_MATRIX_UNARY (unpack_b, "unpack.b")
__OR1K_MATRIX_UNARY (unpack_h, "unpack.h")
__OR1K_MATRIX_BINARY (xor, "xor")

#undef __OR1K_MATRIX_BINARY
#undef __OR1K_MATRIX_UNARY
#undef __OR1K_MATRIX_ACC

static __inline__ void
__or1k_lw_cust1 (void)
{
  __asm__ volatile ("lw.cust1" ::: "memory");
}

static __inline__ void
__or1k_lw_cust2 (void)
{
  __asm__ volatile ("lw.cust2" ::: "memory");
}

static __inline__ void
__or1k_lw_cust3 (void)
{
  __asm__ volatile ("lw.cust3" ::: "memory");
}

static __inline__ void
__or1k_lw_cust4 (void)
{
  __asm__ volatile ("lw.cust4" ::: "memory");
}

enum __or1k_matrix_status
{
  __OR1K_MATRIX_PENDING,
  __OR1K_MATRIX_SUCCESS,
  __OR1K_MATRIX_AGENT_FAULT,
  __OR1K_MATRIX_INVALID_ID
};

static __inline__ unsigned int
__or1k_lw_launch (const void *__descriptor)
{
  unsigned int __job;
  __asm__ volatile ("lw.launch %0,%1" : "=r" (__job) : "r" (__descriptor)
		    : "memory");
  return __job;
}

static __inline__ unsigned int
__or1k_lw_poll (unsigned int __job)
{
  unsigned int __status;
  __asm__ volatile ("lw.poll %0,%1" : "=r" (__status) : "r" (__job));
  return __status;
}

static __inline__ unsigned int
__or1k_lw_wait (unsigned int __job)
{
  unsigned int __status;
  __asm__ volatile ("lw.wait %0,%1" : "=r" (__status) : "r" (__job)
		    : "memory");
  return __status;
}

#endif /* __or1k_orwdx__ */

#endif /* GCC_OR1K_WDX_H */
