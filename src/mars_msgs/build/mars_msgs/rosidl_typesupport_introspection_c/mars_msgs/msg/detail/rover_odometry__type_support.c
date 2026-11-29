// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from mars_msgs:msg/RoverOdometry.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "mars_msgs/msg/detail/rover_odometry__rosidl_typesupport_introspection_c.h"
#include "mars_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "mars_msgs/msg/detail/rover_odometry__functions.h"
#include "mars_msgs/msg/detail/rover_odometry__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `velocity`
#include "geometry_msgs/msg/twist.h"
// Member `velocity`
#include "geometry_msgs/msg/detail/twist__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  mars_msgs__msg__RoverOdometry__init(message_memory);
}

void mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_fini_function(void * message_memory)
{
  mars_msgs__msg__RoverOdometry__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_member_array[6] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mars_msgs__msg__RoverOdometry, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rover_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mars_msgs__msg__RoverOdometry, rover_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mars_msgs__msg__RoverOdometry, x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mars_msgs__msg__RoverOdometry, y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "heading",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mars_msgs__msg__RoverOdometry, heading),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "velocity",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mars_msgs__msg__RoverOdometry, velocity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_members = {
  "mars_msgs__msg",  // message namespace
  "RoverOdometry",  // message name
  6,  // number of fields
  sizeof(mars_msgs__msg__RoverOdometry),
  false,  // has_any_key_member_
  mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_member_array,  // message members
  mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_init_function,  // function to initialize message memory (memory has to be allocated)
  mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_type_support_handle = {
  0,
  &mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_members,
  get_message_typesupport_handle_function,
  &mars_msgs__msg__RoverOdometry__get_type_hash,
  &mars_msgs__msg__RoverOdometry__get_type_description,
  &mars_msgs__msg__RoverOdometry__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_mars_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, mars_msgs, msg, RoverOdometry)() {
  mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Twist)();
  if (!mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_type_support_handle.typesupport_identifier) {
    mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &mars_msgs__msg__RoverOdometry__rosidl_typesupport_introspection_c__RoverOdometry_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
