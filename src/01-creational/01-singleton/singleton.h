#pragma once
#include <string>

/**
 * The Singleton class defines the `GetInstance` method that serves as an
 * alternative to constructor and lets clients access the same instance.
 */
namespace SingletonPattern
{
    class Singleton {
    protected:
        /**
         * The Singleton's constructor should always be protected/private to prevent direct
         * construction calls with the `new` operator.
         */
        Singleton(const std::string value);

    private:
        static Singleton* singleton_;
        std::string value_;

    public:
        /**
         * Singletons should not be cloneable or assignable.
         */
        Singleton(Singleton& other) = delete;
        void operator=(const Singleton&) = delete;

        /**
         * This is the static method that controls the access to the singleton instance.
         */
        static Singleton* GetInstance(const std::string& value);

        /**
         * Business logic executable on the instance.
         */
        void SomeBusinessLogic();

        std::string value() const;
    };
}