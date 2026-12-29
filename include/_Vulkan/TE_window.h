#ifndef TE_WINDOW_H
#define TE_WINDOW_H

#ifndef TE_VK_CORE_H
    #include "../_Vulkan/TE_vk_core.h"
#endif

namespace TE {
    struct TE_Window {
        explicit TE_Window() noexcept;
        ~TE_Window() noexcept;

        friend void TE_CreateWindow(
            TE_Window&              Window,
            TE_WindowCreateInfo&    WindowCI
        );

        friend void TE_DestroyWindow(
            TE_Window& Window,
            VkInstance& AppInst,
            VkDevice& LogDevice
        );

        private:
            #if defined( __TE_OS_LINUX )
                #if defined( __TE_OS_LINUX_XLIB )
                    Display* Dsp;
                    Window Wnd;
                #elif defined( __TE_OS_LINUX_WAYLAND )
                #endif
            #endif
        VkSurfaceKHR WindowSurface;
        VkSwapchainKHR WindowSwapchain;

        void CreateSurface(
            const VkInstance* AppInst
        );
        
        void CreateSwapchain(
            const VkDevice* LogDevice
        );

    };

    extern void TE_CreateWindow(
        TE_Window&              Window,
        TE_WindowCreateInfo&    WindowCI
    );

    extern void TE_DestroyWindow(
        TE_Window& Window,
        VkInstance& AppInst,
        VkDevice& LogDevice
    );

};

#endif