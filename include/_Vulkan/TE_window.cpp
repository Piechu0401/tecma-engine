#include "TE_window.h"

namespace TE {
    TE_Window::TE_Window() noexcept {}
    
    TE_Window::~TE_Window() noexcept {}
    
    void TE_Window::CreateSurface(
        const VkInstance* AppInst
    ) { 
        #if defined( __TE_OS_LINUX )
            #if defined( __TE_OS_LINUX_XLIB )
                VkXlibSurfaceCreateInfoKHR Info{
                    VK_STRUCTURE_TYPE_XLIB_SURFACE_CREATE_INFO_KHR,
                    TE_null,
                    0,
                    Dsp,
                    Wnd
                };

                vkCreateXlibSurfaceKHR(
                    *AppInst,
                    &Info,
                    TE_null,
                    &WindowSurface
                );
                
            #endif
        #endif

    }

    void TE_Window::CreateSwapchain(
        const VkDevice* LogDevice
    ) {

    }
    
    void TE_CreateWindow(
        TE_Window&                              Window,
        TE_WindowCreateInfo&                    WindowCI
    ) {
        #if defined( __TE_OS_LINUX )
            #if defined( __TE_OS_LINUX_XLIB )
                Window.Dsp = XOpenDisplay( WindowCI.Title );

                if( !Window.Dsp ) {}

                Window.Wnd = XCreateWindow(
                    Window.Dsp,
                    XDefaultRootWindow( Window.Dsp ),
                    0,
                    0,
                    800,
                    800,
                    5,
                    0,
                    0,
                    TE_null,
                    0,
                    TE_null
                );

                XMapWindow(
                    Window.Dsp,
                    Window.Wnd
                );

                XFlush(
                    Window.Dsp
                );

            #endif

            // VkXlibSurfaceCreateInfoKHR Info{
            //     VK_STRUCTURE_TYPE_XLIB_SURFACE_CREATE_INFO_KHR,
            //     TE_null,
            //     0,
            //     Window.Dsp,
            //     Window.Wnd
            // };

            // vkCreateXlibSurfaceKHR(
            //     *WindowCI.Instance,
            //     &Info,
            //     TE_null,
            //     &Window.WindowSurface
            // );

        #endif

        Window.CreateSurface(
            WindowCI.Instance
        );

        Window.CreateSwapchain(
            WindowCI.Device
        );

    }

    void TE_DestroyWindow(
        TE_Window& Window,
        VkInstance& AppInst,
        VkDevice& LogDevice
    ) {
        vkDestroySwapchainKHR(
            LogDevice,
            Window.WindowSwapchain,
            TE_null
        );

        vkDestroySurfaceKHR(
            AppInst,
            Window.WindowSurface,
            TE_null
        );


        #if defined( __TE_OS_LINUX )
            #if defined( __TE_OS_LINUX_XLIB )
                XDestroyWindow(
                    Window.Dsp, 
                    Window.Wnd
                );
                XCloseDisplay( 
                    Window.Dsp 
                );
            #endif
        #endif

    }

};