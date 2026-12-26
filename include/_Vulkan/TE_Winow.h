#ifndef TE_WINDOW_H
#define TE_WINDOW_H

#include "../_Core/TE_core.h"

namespace TE {
    struct TE_Window {
        explicit TE_Window() noexcept;
        ~TE_Window() noexcept;

        friend void TE_CreateWindow(
            TE_Window&                              Window,
            const CreateInfo::TE_WindowCreateInfo&  WindowCI
        );

        friend void TE_CreateWindow(
            TE_Window& Window
        );

        private:
            #if defined( __linux__ )
                Display* Dsp;
                Window Wnd;
            #endif

    };

    extern void TE_CreateWindow(
        TE_Window&                              Window,
        const CreateInfo::TE_WindowCreateInfo&  WindowCI
    );

    extern void TE_CreateWindow(
        TE_Window& Window
    );

};

#endif