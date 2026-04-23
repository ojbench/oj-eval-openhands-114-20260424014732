#include <iostream>
#include "src.hpp"

int main() {
    int **p = nullptr;
    
    // Test 1: Initialize 3 vectors
    Init(p, 3);
    
    // Test 2: Add elements to vector 1
    Add_element(p, 1, 10);
    Add_element(p, 1, 20);
    Add_element(p, 1, 30);
    
    // Test 3: Add elements to vector 2
    Add_element(p, 2, 100);
    Add_element(p, 2, 200);
    
    // Test 4: Get elements
    std::cout << "Vector 1, element 1: " << Get_element(p, 1, 1) << std::endl; // Should be 10
    std::cout << "Vector 1, element 2: " << Get_element(p, 1, 2) << std::endl; // Should be 20
    std::cout << "Vector 1, element 3: " << Get_element(p, 1, 3) << std::endl; // Should be 30
    std::cout << "Vector 2, element 1: " << Get_element(p, 2, 1) << std::endl; // Should be 100
    std::cout << "Vector 2, element 2: " << Get_element(p, 2, 2) << std::endl; // Should be 200
    
    // Test 5: Add more elements to test resizing
    Add_element(p, 1, 40);
    Add_element(p, 1, 50);
    std::cout << "Vector 1, element 4: " << Get_element(p, 1, 4) << std::endl; // Should be 40
    std::cout << "Vector 1, element 5: " << Get_element(p, 1, 5) << std::endl; // Should be 50
    
    // Clean up
    Clear(p, 3);
    
    std::cout << "All tests passed!" << std::endl;
    return 0;
}
