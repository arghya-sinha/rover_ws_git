// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mars_msgs:msg/RoverOdometry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mars_msgs/msg/rover_odometry.hpp"


#ifndef MARS_MSGS__MSG__DETAIL__ROVER_ODOMETRY__TRAITS_HPP_
#define MARS_MSGS__MSG__DETAIL__ROVER_ODOMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mars_msgs/msg/detail/rover_odometry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'velocity'
#include "geometry_msgs/msg/detail/twist__traits.hpp"

namespace mars_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RoverOdometry & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: rover_id
  {
    out << "rover_id: ";
    rosidl_generator_traits::value_to_yaml(msg.rover_id, out);
    out << ", ";
  }

  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: heading
  {
    out << "heading: ";
    rosidl_generator_traits::value_to_yaml(msg.heading, out);
    out << ", ";
  }

  // member: velocity
  {
    out << "velocity: ";
    to_flow_style_yaml(msg.velocity, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RoverOdometry & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: rover_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rover_id: ";
    rosidl_generator_traits::value_to_yaml(msg.rover_id, out);
    out << "\n";
  }

  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: heading
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading: ";
    rosidl_generator_traits::value_to_yaml(msg.heading, out);
    out << "\n";
  }

  // member: velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity:\n";
    to_block_style_yaml(msg.velocity, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RoverOdometry & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace mars_msgs

namespace rosidl_generator_traits
{

[[deprecated("use mars_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const mars_msgs::msg::RoverOdometry & msg,
  std::ostream & out, size_t indentation = 0)
{
  mars_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mars_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const mars_msgs::msg::RoverOdometry & msg)
{
  return mars_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<mars_msgs::msg::RoverOdometry>()
{
  return "mars_msgs::msg::RoverOdometry";
}

template<>
inline const char * name<mars_msgs::msg::RoverOdometry>()
{
  return "mars_msgs/msg/RoverOdometry";
}

template<>
struct has_fixed_size<mars_msgs::msg::RoverOdometry>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Twist>::value && has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<mars_msgs::msg::RoverOdometry>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Twist>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<mars_msgs::msg::RoverOdometry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MARS_MSGS__MSG__DETAIL__ROVER_ODOMETRY__TRAITS_HPP_
