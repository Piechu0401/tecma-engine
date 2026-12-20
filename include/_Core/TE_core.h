#ifndef TE_CORE_H
#define TE_CORE_H

#include <cstddef>

#ifndef TE_VULKAN_INC
    #define TE_VULKAN_INC

    #include <vulkan/vulkan_core.h>
    #include <vulkan/vulkan.h>
#endif

typedef unsigned char   TE_u8;
typedef unsigned short  TE_u16;
typedef unsigned int    TE_u32;
typedef unsigned long   TE_u64;
typedef unsigned char   TE_i8;
typedef unsigned short  TE_i16;
typedef unsigned int    TE_i32;
typedef unsigned long   TE_i64;

constexpr const std::nullptr_t TE_null{nullptr};

#include "TE_messenger.h"

namespace TE {
    const TE_Messenger TecmaEngineMessenger;

    void TE_CreateInstance(
        VkInstance& AppInst,
        VkApplicationInfo AppInfo,
        const TE_u32&       AppInstLaysCount,
        const TE_u32&       AppInstExtsCount,
        const char* const*  AppInstLays,
        const char* const*  AppInstExts
    );

    void TE_DestroyInstance();

};

#endif