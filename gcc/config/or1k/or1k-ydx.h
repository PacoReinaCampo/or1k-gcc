/* OpenRISC tensor job intrinsics.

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

#ifndef GCC_OR1K_YDX_H
#define GCC_OR1K_YDX_H

#ifdef __or1k_orydx__

enum __or1k_tensor_status
{
  __OR1K_TENSOR_PENDING,
  __OR1K_TENSOR_SUCCESS,
  __OR1K_TENSOR_AGENT_FAULT,
  __OR1K_TENSOR_INVALID_ID
};

static __inline__ unsigned int
__or1k_ly_launch (const void *__descriptor)
{
  unsigned int __job;
  __asm__ volatile ("ly.launch %0,%1" : "=r" (__job) : "r" (__descriptor)
                    : "memory");
  return __job;
}

static __inline__ unsigned int
__or1k_ly_poll (unsigned int __job)
{
  unsigned int __status;
  __asm__ volatile ("ly.poll %0,%1" : "=r" (__status) : "r" (__job));
  return __status;
}

static __inline__ unsigned int
__or1k_ly_wait (unsigned int __job)
{
  unsigned int __status;
  __asm__ volatile ("ly.wait %0,%1" : "=r" (__status) : "r" (__job)
                    : "memory");
  return __status;
}

#endif /* __or1k_orydx__ */

#endif /* GCC_OR1K_YDX_H */
