#include "Singleton.h"

// Static methods and members should be defined outside the class.

namespace SingletonPattern
{
    Singleton* Singleton::singleton_ = nullptr;

    Singleton::Singleton(const std::string value) : value_(value) {}

    Singleton* Singleton::GetInstance(const std::string& value) {
        /**
         * WARNING: This naive implementation is dangerous in a multi-threaded
         * environment. If two threads enter this block simultaneously,
         * multiple instances might be created.
         */
        if (singleton_ == nullptr) {
            singleton_ = new Singleton(value);
        }
        return singleton_;
    }

    void Singleton::SomeBusinessLogic() {
        // ...
    }

    std::string Singleton::value() const {
        return value_;
    }
}