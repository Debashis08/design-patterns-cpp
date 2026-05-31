#include <gtest/gtest.h>
#include <thread>
#include <chrono>
#include "01-singleton/singleton.h"

namespace SingletonPattern
{
    // Test 1: Proves the Singleton works correctly in a single-threaded environment
    TEST(NaiveSingletonTest, SingleThreadedReusesInstance) {
        Singleton* instance1 = Singleton::GetInstance("FOO");
        Singleton* instance2 = Singleton::GetInstance("BAR");

        // Because instance1 was created first, instance2 should just return the "FOO" instance
        EXPECT_EQ(instance1, instance2);
        EXPECT_EQ(instance1->value(), "FOO");
        EXPECT_EQ(instance2->value(), "FOO");
    }

    //// Helper functions for the threading test
    //void ThreadFoo(std::string* out_value) {
    //    std::this_thread::sleep_for(std::chrono::milliseconds(10));
    //    Singleton* singleton = Singleton::GetInstance("FOO");
    //    *out_value = singleton->value();
    //}

    //void ThreadBar(std::string* out_value) {
    //    std::this_thread::sleep_for(std::chrono::milliseconds(10));
    //    Singleton* singleton = Singleton::GetInstance("BAR");
    //    *out_value = singleton->value();
    //}

    // Test 2: Highlights the thread-safety vulnerability. 
    // NOTE: This test might occasionally fail (which is exactly why the naive approach is dangerous!)
    // TEST(NaiveSingletonTest, MultiThreadedRaceConditionRisk) {
    //     std::string value1, value2;

    //     std::thread t1(ThreadFoo, &value1);
    //     std::thread t2(ThreadBar, &value2);

    //     t1.join();
    //     t2.join();

    //     // In a thread-safe singleton, both values would be identical.
    //     // With this naive implementation, value1 and value2 might differ if both threads
    //     // pass the nullptr check simultaneously.
    //     EXPECT_EQ(value1, value2) << "RACE CONDITION DETECTED: Two singletons were created (booo!!)";
    // }
}