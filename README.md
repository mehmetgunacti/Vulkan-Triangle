# Vulkan Triangle

A Vulkan project written in C++ for learning purposes.  
It renders a colorful triangle, the classic "Hello World" of graphics programming.

## Steps Implemented
```cpp
// 1. Create Vulkan instance + surface (GLFW)
// 2. Pick physical device + create logical device
// 3. Create swapchain (images for rendering)
// 4. Create render pass
// 5. Create graphics pipeline (vertex + fragment shaders)
//      glslc triangle.vert -o triangle.vert.spv
//      glslc triangle.frag -o triangle.frag.spv
// 6. Create framebuffers for swapchain images
// 7. Create vertex buffer with triangle data
// 8. Record command buffers to draw triangle
// 9. Main loop: acquire image, submit command buffer, present
// Note: each step is a commit
```

## Requirements
- Vulkan SDK
- GLFW binaries [Download here](https://www.glfw.org/download)

## Visual Studio Setup

Create a C++ Console App.

```Project > Properties ```

```C/C++ > General > Additional Include Directories:```
```text
$(VULKAN_SDK)\Include;<path-to-glfw>\include
```

```Linker > General > Additional Library Directories```
```text
$(VULKAN_SDK)\Lib;<path-to-glfw>\lib-vc2022
```

```Linker > Input > Additional Dependencies```
```text
$(CoreLibraryDependencies);%(AdditionalDependencies);vulkan-1.lib;glfw3.lib
```

## Result
![Running the project displays a colorful triangle rendered with Vulkan](result.png)