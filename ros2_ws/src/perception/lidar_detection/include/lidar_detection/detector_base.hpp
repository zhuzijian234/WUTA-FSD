#pragma once

#include <pcl/point_cloud.h> /*点云容器类模板*/
#include <pcl/point_types.h> /*点类型定义,(x,y,z)*/
#include "wuta_msgs/msg/cone_array.hpp" 

namespace lidar_detection
{

using PointCloud = pcl::PointCloud<pcl::PointXYZ>; /*写pointcloud=写pcl:: ...*/

/**
 * Abstract detector interface.
 * Swap backends (traditional PCL vs DL) by implementing this interface.
 */
class IDetector /*抽象接口类,一个虚析构+纯虚detect*/
{
public:
  virtual ~IDetector() = default; /*虚析构函数*/

  /**
   * Detect cones from a raw point cloud.
   * @param cloud  Input point cloud in sensor frame
   * @return       ConeArray (positions in sensor frame, color=UNKNOWN)
   */
  virtual wuta_msgs::msg::ConeArray detect(const PointCloud::ConstPtr & cloud) = 0; /*虚函数,谁继承谁必须实现*/
};

}  // namespace lidar_detection
