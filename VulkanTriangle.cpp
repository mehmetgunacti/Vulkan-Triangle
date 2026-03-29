// 1. Create Vulkan instance + surface (GLFW) <-- we've done this
// 2. Pick physical device + create logical device <-- we are here
// 3. Create swapchain (images for rendering)
// 4. Create render pass
// 5. Create graphics pipeline (vertex + fragment shaders)
//		create .spv files with:
//			glslc triangle.vert -o triangle.vert.spv
//			glslc triangle.frag - o triangle.frag.spv
// 6. Create framebuffers for swapchain images
// 7. Create vertex buffer with triangle data
// 8. Record command buffers to draw triangle
// 9. Main loop: acquire image, submit command buffer, present

#include <iostream>

int main()
{
    std::cout << "Hello World!\n";
}