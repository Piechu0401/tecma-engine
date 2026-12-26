#ifndef TE_MATH_H
#define TE_MATH_H

#ifndef TE_TYPES_H
    #include "TE_types.h"
#endif

#ifndef TE_CONSTANTS_H
    #include "TE_constants.h"
#endif

namespace TE {
    template<typename T1, typename T2> struct TE_SameType {
        static constexpr const TE_b32 Same{};

    };

    template<typename T> struct TE_SameType<T, T> {
        static constexpr const TE_b32 Same{1};

    };

    template<typename PrecisionType> // float, double or long double types, yeah that's the best I could comne up with
    struct TE_Point2 {
        static_assert(
            (
                TE_SameType<PrecisionType, TE_lowP>::Same |
                TE_SameType<PrecisionType, TE_medP>::Same |
                TE_SameType<PrecisionType, TE_maxP>::Same
            ),
            "TE::TE_Point2 -> Wrong PrecisionType!\n"
        );

        explicit TE_Point2() noexcept :
            X(PrecisionType{}), // yeah I could use 0, but feeling fancy today
            Y(PrecisionType{})
        {}

        explicit TE_Point2(
            const PrecisionType& x,
            const PrecisionType& y
        ) noexcept :
            X(x),
            Y(y)
        {}
        
        explicit TE_Point2(
            const TE_Point2<PrecisionType>& Other
        ) noexcept :
            X(Other.X),
            Y(Other.Y)
        {}
        
        ~TE_Point2() noexcept {}

        PrecisionType X;
        PrecisionType Y;

    };

    template<typename PrecisionType>
    struct TE_Vector2 {
        static_assert(
            (
                TE_SameType<PrecisionType, TE_lowP>::Same |
                TE_SameType<PrecisionType, TE_medP>::Same |
                TE_SameType<PrecisionType, TE_maxP>::Same
            ),
            "TE::TE_Vector2 -> Wrong PrecisionType!\n"
        );
        
        explicit TE_Vector2() noexcept :
            X(PrecisionType{}),
            Y(PrecisionType{})
        {}
        
        explicit TE_Vector2(
            const PrecisionType& x,
            const PrecisionType& y
        ) noexcept :
            X(x),
            Y(y)
        {}
        
        explicit TE_Vector2(
            const TE_Point2<PrecisionType>& A,
            const TE_Point2<PrecisionType>& B
        ) noexcept :
            X( A.X - B.X ),
            Y( A.Y - B.Y )
        {}
        
        explicit TE_Vector2(
            const TE_Vector2<PrecisionType>& Other
        ) noexcept;
        
        ~TE_Vector2() noexcept;

        PrecisionType X;
        PrecisionType Y;

    };

    template<typename PrecisionType> 
    struct TE_Point3 {
        static_assert(
            (
                TE_SameType<PrecisionType, TE_lowP>::Same |
                TE_SameType<PrecisionType, TE_medP>::Same |
                TE_SameType<PrecisionType, TE_maxP>::Same
            ),
            "TE::TE_Point3 -> Wrong PrecisionType!\n"
        );
        
        explicit TE_Point3() noexcept :
            X(PrecisionType{}),
            Y(PrecisionType{}),
            Z(PrecisionType{})
        {}
        
        explicit TE_Point3(
            const PrecisionType& x,
            const PrecisionType& y,
            const PrecisionType& z
        ) noexcept :
            X(x),
            Y(y),
            Z(z)
        {}

        explicit TE_Point3(
            const TE_Point3<PrecisionType>& Other
        ) noexcept :
            X(Other.X),
            Y(Other.Y),
            Z(Other.Z)
        {}
        
        ~TE_Point3() noexcept {}

        PrecisionType X;
        PrecisionType Y;
        PrecisionType Z;

    };

    template<typename PrecisionType>
    struct TE_Vector3 {
        static_assert(
            (
                TE_SameType<PrecisionType, TE_lowP>::Same |
                TE_SameType<PrecisionType, TE_medP>::Same |
                TE_SameType<PrecisionType, TE_maxP>::Same
            ),
            "TE::TE_Vector3 -> Wrong PrecisionType!\n"
        );
        
        explicit TE_Vector3() noexcept :
            X(PrecisionType{}),
            Y(PrecisionType{}),
            Z(PrecisionType{})
        {}
        
        explicit TE_Vector3(
            const PrecisionType& x,
            const PrecisionType& y,
            const PrecisionType& z
        ) noexcept :
            X(x),
            Y(y),
            Z(z)
        {}
        
        explicit TE_Vector3(
            const TE_Vector3<PrecisionType>& A,
            const TE_Vector3<PrecisionType>& B
        ) noexcept :
            X(A.X - B.X),
            Y(A.Y - B.Y),
            Z(A.Z - B.Z)
        {}
        
        explicit TE_Vector3(
            const TE_Vector3<PrecisionType>& Other
        ) noexcept :
            X(Other.X),
            Y(Other.Y),
            Z(Other.Z)
        {}
        
        ~TE_Vector3() noexcept {}

        PrecisionType X;
        PrecisionType Y;
        PrecisionType Z;

    };

};

#endif