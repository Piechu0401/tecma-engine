#include "TE_instance.h"

namespace TE {
    TE_Instance::TE_Instance() noexcept {};

    TE_Instance::~TE_Instance() noexcept {};

    void TE_CreateInstance(
        TE_Instance& AppInst
    ) {
        VkInstanceCreateInfo Info{ TE_DefaultVkInstanceCreateInfo() };

        TecmaEngineMessenger(
            vkCreateInstance(
                &Info,
                TE_null,
                &AppInst.AppInst
            ),
            VK_OBJECT_TYPE_INSTANCE
        );

    }

    void TE_DestroyInstance(
        TE_Instance& AppInst
    ) {

    }

};