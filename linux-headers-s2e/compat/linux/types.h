/*
 * S2E: replacement for the Linux header on other hosts.
 * The underlying types are the same as on 64-bit Linux.
 */
#ifndef S2E_COMPAT_LINUX_TYPES_H
#define S2E_COMPAT_LINUX_TYPES_H

#include <stdint.h>

typedef int8_t __s8;
typedef uint8_t __u8;
typedef int16_t __s16;
typedef uint16_t __u16;
typedef int32_t __s32;
typedef uint32_t __u32;
typedef long long __s64;
typedef unsigned long long __u64;

typedef __u16 __le16;
typedef __u32 __le32;
typedef __u64 __le64;
typedef __u16 __be16;
typedef __u32 __be32;
typedef __u64 __be64;

#define __aligned_u64 __u64 __attribute__((aligned(8)))

#endif
