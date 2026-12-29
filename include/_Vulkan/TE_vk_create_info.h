#ifndef TE_VK_CREATE_INFO_H
#define TE_VK_CREATE_INFO_H

#ifndef TE_TYPES
    #include "../_Core/TE_types.h"
#endif

#ifndef TE_CONSTANTS_H
    #include "../_Core/TE_constants.h"
#endif

#include <vector>

#ifndef TE_VULKAN_INC
    #define TE_VULKAN_INC
    #include <vulkan/vulkan.h>
#endif

namespace TE {
    struct VkCreateInfo {
        explicit VkCreateInfo() noexcept;
        ~VkCreateInfo() noexcept;
        
        virtual void Default();
        virtual void Clear();

    };

    struct TE_InstanceCreateInfo : VkCreateInfo {
        explicit TE_InstanceCreateInfo() noexcept;
        
        explicit TE_InstanceCreateInfo(
            const char*                                 AN,
            const TE_u32&                               AV,
            const VkApplicationInfo*                    AI,
            const VkDebugUtilsMessengerCreateInfoEXT*   ADI,
            const std::vector<const char*>&             AILs,
            const std::vector<const char*>&             AIEs
        ) noexcept;

        ~TE_InstanceCreateInfo() noexcept;
        
        const char*                                 AppName;
        TE_u32                                      AppVersion;
        const VkApplicationInfo*                    AppInfo;
        const VkDebugUtilsMessengerCreateInfoEXT*   AppDebugInfo;
        std::vector<const char*>                    AppInstLays;
        std::vector<const char*>                    AppInstExts;

        virtual void Default() override;
        virtual void Clear() override;
    
    };

    struct TE_LogicalDeviceCreateInfo : VkCreateInfo {
        explicit TE_LogicalDeviceCreateInfo() noexcept;
        
        explicit TE_LogicalDeviceCreateInfo(
            const VkInstance*               AI,
            const std::vector<const char*>& ADLs,
            const std::vector<const char*>& ADEs
        ) noexcept;

        ~TE_LogicalDeviceCreateInfo() noexcept;
        
        const VkInstance*           AppInst;
        std::vector<const char*>    AppDevLays;
        std::vector<const char*>    AppDevExts;

        virtual void Default() override;
        virtual void Clear() override;

    };

    struct TE_WindowCreateInfo : VkCreateInfo {
        explicit TE_WindowCreateInfo() noexcept;
        
        explicit TE_WindowCreateInfo(
            const TE_u16&       W,
            const TE_u16&       H,
            const TE_u8&        BS,
            const TE_b32&       B,
            const TE_b32&       Bs,
            const char*         T,
            const VkInstance*   I,
            const VkDevice*     D 
        ) noexcept;

        ~TE_WindowCreateInfo() noexcept;
        
        TE_u16              Width;
        TE_u16              Height;
        TE_u8               BorderSize;
        TE_b32              Border;
        TE_b32              Buttons; // type of shit like close, maximize, minimalize.
        const char*         Title;
        const VkInstance*   Instance;
        const VkDevice*     Device;

        virtual void Default() override;
        virtual void Clear() override;
    
    };

    struct TE_EngineApplicationCreateInfo : VkCreateInfo {
        explicit TE_EngineApplicationCreateInfo() noexcept;
        
        explicit TE_EngineApplicationCreateInfo(
            TE_InstanceCreateInfo*      EAICI,
            TE_LogicalDeviceCreateInfo* EALDCI,
            TE_WindowCreateInfo*        EAWCI   
        ) noexcept;
        
        ~TE_EngineApplicationCreateInfo() noexcept;
        
        TE_InstanceCreateInfo*      EngAppInstCI;
        TE_LogicalDeviceCreateInfo* EngAppLogDevCI;
        TE_WindowCreateInfo*        EngAppWndCI;

        virtual void Default() override;
        virtual void Clear() override;
    
    };

};

#endif