#include <catch2/catch_test_macros.hpp>
#include <catch2/matchers/catch_matchers_floating_point.hpp>
#include "functions.h"




// UNCOMMENT TEST CASES AS YOU IMPLEMENT FUNCTIONS


// TESTS FOR convertToLetter() function

/*
TEST_CASE("Test01: testing the convertToLetter() function for valid grades ", "[5 points]") {
    {
        INFO("This test checks  the convertToLetter() function for valid grades");
        REQUIRE(convertToLetter(95) == 'A');
        REQUIRE(convertToLetter(85) == 'B');
        REQUIRE(convertToLetter(75) == 'C');
        REQUIRE(convertToLetter(65) == 'D');
        REQUIRE(convertToLetter(55) == 'F');
    }
}

TEST_CASE("Test02: testing the convertToLetter() function for edge cases ", "[5 points]") {
    {
        INFO("This test checks  the convertToLetter() function for edge cases");
        REQUIRE(convertToLetter(100) == 'A');
        REQUIRE(convertToLetter(90) == 'A');
        REQUIRE(convertToLetter(89) == 'B');
        REQUIRE(convertToLetter(80) == 'B');
        REQUIRE(convertToLetter(79) == 'C');
        REQUIRE(convertToLetter(70) == 'C');
        REQUIRE(convertToLetter(69) == 'D');
        REQUIRE(convertToLetter(60) == 'D');
        REQUIRE(convertToLetter(59) == 'F');
        REQUIRE(convertToLetter(0) == 'F');
    }
}

TEST_CASE("Test03: testing the convertToLetter() function for invalid grades ", "[5 points]") {
    {
        INFO("This test checks  the convertToLetter() function for invalid grades");
        REQUIRE(convertToLetter(-1) == 'I');
        REQUIRE(convertToLetter(101) == 'I');
    }
}
*/








// TESTS FOR repeatString() function


/*
TEST_CASE("Test04: testing the repeatString() function for invalid number of repetitions ", "[5 points]") {
    {
        INFO("This test checks  the repeatString() function for invalid number of repetitions");
        REQUIRE(repeatString("abc", -1) == "");
        REQUIRE(repeatString("abc", 0) == "");
    }
}

TEST_CASE("Test05: testing the repeatString() function for an empty string ", "[5 points]") {
    {
        INFO("This test checks  the repeatString() function for an empty string");
        REQUIRE(repeatString("", 3) == "");
        REQUIRE(repeatString("", 0) == "");
    }
}

TEST_CASE("Test06: testing the repeatString() function for valid cases ", "[5 points]") {
    {
        INFO("This test checks  the repeatString() function for valid cases");
        REQUIRE(repeatString("abc", 3) == "abcabcabc");
        REQUIRE(repeatString("x", 5) == "xxxxx");
        REQUIRE(repeatString("X", 5) == "XXXXX");
    }
}
*/







// TESTS FOR removeVowels() function


/*
TEST_CASE("Test07: testing the removeVowels() function when there are no vowels ", "[5 points]") {
    {
        INFO("This test checks  the removeVowels() function when there are no vowels");
        std::string s3 = "bcdfg";
        removeVowels(s3);
        REQUIRE(s3 == "bcdfg");
    }
}

TEST_CASE("Test08: testing the removeVowels() function when the string is all vowels ", "[5 points]") {
    {
        INFO("This test checks  the removeVowels() function when the string is all vowels");
        std::string s1 = "AEIOU";
        removeVowels(s1);
        REQUIRE(s1 == "");

        std::string s2 = "aeiou";
        removeVowels(s2);
        REQUIRE(s2 == "");
        
        std::string s3 = "AEIOUaeiou";
        removeVowels(s3);
        REQUIRE(s3 == "");
    }
}

TEST_CASE("Test09: testing the removeVowels() function when the string is empty", "[5 points]") {
    {
        INFO("This test checks  the removeVowels() function when the string is empty");
        std::string s4 = "";
        removeVowels(s4);
        REQUIRE(s4 == "");
    }
}

TEST_CASE("Test10: testing the removeVowels() function for basic valid cases", "[10 points]") {
    {
        INFO("This test checks  the removeVowels() function for basic valid cases");
        std::string s1 = "Hello Aliens";
        removeVowels(s1);
        REQUIRE(s1 == "Hll lns");

        std::string s2 = "Programming";
        removeVowels(s2);
        REQUIRE(s2 == "Prgrmmng");

        std::string s5 = "bcdfg  bcdfg";
        removeVowels(s5);
        REQUIRE(s5 == "bcdfg  bcdfg");
    }
}


TEST_CASE("Test11: testing the removeVowels() function when threre are leading or trailing spaces", "[5 points]") {
    {
        INFO("This test checks  the removeVowels() function when threre are leading or trailing spaces");
        std::string s4 = "  Hello  Aliens";
        removeVowels(s4);
        REQUIRE(s4 == "  Hll  lns");

        std::string s5 = "Hello Aliens   ";
        removeVowels(s5);
        REQUIRE(s5 == "Hll lns   ");
    }
}
*/







// TESTS FOR rotateVector() function

/*
TEST_CASE("Test12: testing the rotateVector() function when the vector is empty", "[5 points]") {
    {
        INFO("This test checks  the rotateVector() function when the vector is empty");
        REQUIRE(rotateVector({}, 3) == std::vector<int>{}); 
    }
}

TEST_CASE("Test13: testing the rotateVector() function when the vector has a single element", "[5 points]") {
    {
        INFO("This test checks  the rotateVector() function when the vector has a single element");
        REQUIRE(rotateVector({1}, 1) == std::vector<int>{1});
        REQUIRE(rotateVector({1},  0) == std::vector<int>{1});
        REQUIRE(rotateVector({1}, -1) == std::vector<int>{1});
    }
}

TEST_CASE("Test14: testing the rotateVector() function when rotating to the right", "[10 points]") {
    {
        INFO("This test checks  the rotateVector() function when rotating to the right");
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, 2) == std::vector<int>{4, 5, 1, 2, 3});
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, 0) == std::vector<int>{1, 2, 3, 4, 5});
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, 5) == std::vector<int>{1, 2, 3, 4, 5}); // full rotation
    }
}

TEST_CASE("Test15: testing the rotateVector() function when rotating to the left", "[10 points]") {
    {
        INFO("This test checks  the rotateVector() function when rotating to the left");
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, -1) == std::vector<int>{2, 3, 4, 5, 1});
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, -3) == std::vector<int>{4, 5, 1, 2, 3});
    }
}

TEST_CASE("Test16: testing the rotateVector() function when rotating to the left and rotation is greater than the size", "[5 points]") {
    {
        INFO("This test checks  the rotateVector() function when rotating to the left and rotation is greater than the size");
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, -6) == std::vector<int>{2, 3, 4, 5, 1}); 
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, -11) == std::vector<int>{2, 3, 4, 5, 1}); 
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, -16) == std::vector<int>{2, 3, 4, 5, 1}); 
    }
}

TEST_CASE("Test17: testing the rotateVector() function when rotating to the right and rotation is greater than the size", "[5 points]") {
    {
        INFO("This test checks  the rotateVector() function when rotating to the right and rotation is greater than the size");
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, 7) == std::vector<int>{4, 5, 1, 2, 3});
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, 12) == std::vector<int>{4, 5, 1, 2, 3});
        REQUIRE(rotateVector({1, 2, 3, 4, 5}, 17) == std::vector<int>{4, 5, 1, 2, 3});
    }
}
*/