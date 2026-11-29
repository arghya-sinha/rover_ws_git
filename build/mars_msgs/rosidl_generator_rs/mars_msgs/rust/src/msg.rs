#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to mars_msgs__msg__RoverOdometry

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RoverOdometry {
    /// stamp + frame_id "odom"
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rover_id: i32,

    /// m
    pub x: f32,

    /// m
    pub y: f32,

    /// rad, kept between -pi and pi
    pub heading: f32,

    /// linear.x in m/s, angular.z in rad/s
    pub velocity: geometry_msgs::msg::Twist,

}



impl Default for RoverOdometry {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::RoverOdometry::default())
  }
}

impl rosidl_runtime_rs::Message for RoverOdometry {
  type RmwMsg = super::msg::rmw::RoverOdometry;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        rover_id: msg.rover_id,
        x: msg.x,
        y: msg.y,
        heading: msg.heading,
        velocity: geometry_msgs::msg::Twist::into_rmw_message(std::borrow::Cow::Owned(msg.velocity)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      rover_id: msg.rover_id,
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
        velocity: geometry_msgs::msg::Twist::into_rmw_message(std::borrow::Cow::Borrowed(&msg.velocity)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      rover_id: msg.rover_id,
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
      velocity: geometry_msgs::msg::Twist::from_rmw_message(msg.velocity),
    }
  }
}


