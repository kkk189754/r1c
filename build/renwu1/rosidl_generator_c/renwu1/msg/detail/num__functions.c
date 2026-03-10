// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from renwu1:msg/Num.idl
// generated code does not contain a copyright notice
#include "renwu1/msg/detail/num__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
renwu1__msg__Num__init(renwu1__msg__Num * msg)
{
  if (!msg) {
    return false;
  }
  // num1
  // num2
  return true;
}

void
renwu1__msg__Num__fini(renwu1__msg__Num * msg)
{
  if (!msg) {
    return;
  }
  // num1
  // num2
}

bool
renwu1__msg__Num__are_equal(const renwu1__msg__Num * lhs, const renwu1__msg__Num * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // num1
  if (lhs->num1 != rhs->num1) {
    return false;
  }
  // num2
  if (lhs->num2 != rhs->num2) {
    return false;
  }
  return true;
}

bool
renwu1__msg__Num__copy(
  const renwu1__msg__Num * input,
  renwu1__msg__Num * output)
{
  if (!input || !output) {
    return false;
  }
  // num1
  output->num1 = input->num1;
  // num2
  output->num2 = input->num2;
  return true;
}

renwu1__msg__Num *
renwu1__msg__Num__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  renwu1__msg__Num * msg = (renwu1__msg__Num *)allocator.allocate(sizeof(renwu1__msg__Num), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(renwu1__msg__Num));
  bool success = renwu1__msg__Num__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
renwu1__msg__Num__destroy(renwu1__msg__Num * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    renwu1__msg__Num__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
renwu1__msg__Num__Sequence__init(renwu1__msg__Num__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  renwu1__msg__Num * data = NULL;

  if (size) {
    data = (renwu1__msg__Num *)allocator.zero_allocate(size, sizeof(renwu1__msg__Num), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = renwu1__msg__Num__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        renwu1__msg__Num__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
renwu1__msg__Num__Sequence__fini(renwu1__msg__Num__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      renwu1__msg__Num__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

renwu1__msg__Num__Sequence *
renwu1__msg__Num__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  renwu1__msg__Num__Sequence * array = (renwu1__msg__Num__Sequence *)allocator.allocate(sizeof(renwu1__msg__Num__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = renwu1__msg__Num__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
renwu1__msg__Num__Sequence__destroy(renwu1__msg__Num__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    renwu1__msg__Num__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
renwu1__msg__Num__Sequence__are_equal(const renwu1__msg__Num__Sequence * lhs, const renwu1__msg__Num__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!renwu1__msg__Num__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
renwu1__msg__Num__Sequence__copy(
  const renwu1__msg__Num__Sequence * input,
  renwu1__msg__Num__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(renwu1__msg__Num);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    renwu1__msg__Num * data =
      (renwu1__msg__Num *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!renwu1__msg__Num__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          renwu1__msg__Num__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!renwu1__msg__Num__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
