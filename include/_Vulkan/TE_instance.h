#ifndef TE_INSTANCE_H
#define TE_INSTANCE_H

#include "../_Core/TE_core.h"

namespace TE {
    struct TE_Instance {
        explicit TE_Instance() noexcept;
        ~TE_Instance() noexcept;

        friend void TE_CreateInstance(
            TE_Instance& AppInst
        );

        friend void TE_DestroyInstance(
            TE_Instance& AppInst
        );

        private:

        VkInstance AppInst;

    };  

    void TE_CreateInstance(
        TE_Instance& AppInst
    );

    void TE_DestroyInstance(
        TE_Instance& AppInst
    );

};

#endif