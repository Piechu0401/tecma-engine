#include "TE_vk_create_info.h"

namespace TE {
    VkCreateInfo::VkCreateInfo() noexcept {}
    
    VkCreateInfo::~VkCreateInfo() noexcept {}

    void VkCreateInfo::Default() {}

    void VkCreateInfo::Clear() {}

    TE_InstanceCreateInfo::TE_InstanceCreateInfo() noexcept :
        AppName(TE_null),
        AppVersion(0u),
        AppInfo(TE_null),
        AppDebugInfo(TE_null),
        AppInstLays({}),
        AppInstExts({})
    {}
        
    TE_InstanceCreateInfo::TE_InstanceCreateInfo(
        const char*                                 AN,
        const TE_u32&                               AV,
        const VkApplicationInfo*                    AI,
        const VkDebugUtilsMessengerCreateInfoEXT*   ADI,
        const std::vector<const char*>&             AILs,
        const std::vector<const char*>&             AIEs
    ) noexcept :
        AppName(AN),
        AppVersion(AV),
        AppInfo(AI),
        AppDebugInfo(ADI),
        AppInstLays(AILs),
        AppInstExts(AIEs)
    {}

    TE_InstanceCreateInfo::~TE_InstanceCreateInfo() noexcept {}

    TE_LogicalDeviceCreateInfo::TE_LogicalDeviceCreateInfo() noexcept :
        AppInst(TE_null),
        AppDevLays({}),
        AppDevExts({})
    {}
        
    TE_LogicalDeviceCreateInfo::TE_LogicalDeviceCreateInfo(
        const VkInstance*               AI,
        const std::vector<const char*>& ADLs,
        const std::vector<const char*>& ADEs
    ) noexcept :
        AppInst(AI),
        AppDevLays(ADLs),
        AppDevExts(ADEs)
    {}

    TE_LogicalDeviceCreateInfo::~TE_LogicalDeviceCreateInfo() noexcept {}

    TE_WindowCreateInfo::TE_WindowCreateInfo() noexcept :
        Width(0u),
        Height(0u),
        BorderSize(0u),
        Border(0u),
        Buttons(0u),
        Title(TE_null),
        Instance(TE_null),
        Device(TE_null)
    {}
        
    TE_WindowCreateInfo::TE_WindowCreateInfo(
        const TE_u16&       W,
        const TE_u16&       H,
        const TE_u8&        BS,
        const TE_b32&       B,
        const TE_b32&       Bs,
        const char*         T,
        const VkInstance*   I,
        const VkDevice*     D 
    ) noexcept :
        Width(W),
        Height(H),
        BorderSize(BS),
        Border(B),
        Buttons(Bs),
        Title(T),
        Instance(I),
        Device(D)
    {}

    TE_WindowCreateInfo::~TE_WindowCreateInfo() noexcept {}

    TE_EngineApplicationCreateInfo::TE_EngineApplicationCreateInfo() noexcept :
        EngAppInstCI(TE_null),
        EngAppLogDevCI(TE_null),
        EngAppWndCI(TE_null)
    {}
        
    TE_EngineApplicationCreateInfo::TE_EngineApplicationCreateInfo(
        TE_InstanceCreateInfo*      EAICI,
        TE_LogicalDeviceCreateInfo* EALDCI,
        TE_WindowCreateInfo*        EAWCI   
    ) noexcept :
        EngAppInstCI(EAICI),
        EngAppLogDevCI(EALDCI),
        EngAppWndCI(EAWCI)
    {}
        
    TE_EngineApplicationCreateInfo::~TE_EngineApplicationCreateInfo() noexcept {}

    void TE_InstanceCreateInfo::Default() {}

    void TE_InstanceCreateInfo::Clear() {}
    
    void TE_LogicalDeviceCreateInfo::Default() {}

    void TE_LogicalDeviceCreateInfo::Clear() {}
    
    void TE_WindowCreateInfo::Default() {}

    void TE_WindowCreateInfo::Clear() {}

    void TE_EngineApplicationCreateInfo::Default() {}
    
    void TE_EngineApplicationCreateInfo::Clear() {}

};