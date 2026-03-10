// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from renwu1:msg/Num.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "renwu1/msg/num.h"


#ifndef RENWU1__MSG__DETAIL__NUM__STRUCT_H_
#define RENWU1__MSG__DETAIL__NUM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Num in the package renwu1.
typedef struct renwu1__msg__Num
{
  int64_t num1;
  int64_t num2;
} renwu1__msg__Num;

// Struct for a sequence of renwu1__msg__Num.
typedef struct renwu1__msg__Num__Sequence
{
  renwu1__msg__Num * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} renwu1__msg__Num__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RENWU1__MSG__DETAIL__NUM__STRUCT_H_
