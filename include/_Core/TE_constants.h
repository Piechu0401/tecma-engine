#ifndef TE_CONSTANTS_H
#define TE_CONSTANTS_H

#if defined( __linux__ )
    #include <X11/Xlib.h>
#endif

namespace TE {
    constexpr const decltype(nullptr) TE_null{nullptr};
    constexpr const unsigned int TE_true{1u};
    constexpr const unsigned int TE_false{};

    #if defined( __linux__ )
        constexpr const Visual* TE_XlibVisual{};
        constexpr const XSetWindowAttributes* TE_XlibWindowAttributes{
            
        };
    #endif

};

#endif