/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 14:22:42 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/17 15:01:45 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

int main(void)
{
    // Test default constructor
    Array<int> arr1;
    std::cout << "Size of arr1 (default constructor): " << arr1.size() << std::endl;

    // Test constructor with size
    Array<int> arr2(5);
    std::cout << "Size of arr2 (constructor with size 5): " << arr2.size() << std::endl;

    // Test array assignment
    Array<int> arr3(5);
    arr2._Array[0] = 1;
    arr2._Array[1] = 2;
    
    arr3 = arr2;  // Assignment operator
    std::cout << "Size of arr3 (after assignment from arr2): " << arr3.size() << std::endl;
    std::cout << "Arr3[0] = " << arr3._Array[0] << std::endl;
    std::cout << "Arr3[1] = " << arr3._Array[1] << std::endl;

    arr2._Array[2] = 45;
    std::cout << "Arr2[2] = " << arr2._Array[2] << std::endl;
    std::cout << "Arr3[2] = " << arr3._Array[2] << std::endl;

    // Test copy constructor
    Array<int> arr4(arr2);  // Copy constructor
    std::cout << "Size of arr4 (after copy from arr2): " << arr4.size() << std::endl;

    // Test access with operator[]
    try {
        arr2[0] = 42;
        std::cout << "arr2[0] after assignment: " << arr2[0] << std::endl;
        
        std::cout << "arr2[5] (out of bounds): " << arr2[5] << std::endl;  // This should throw an exception
    } catch (const std::out_of_range& e) {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }

    // Test destructor
    {
        Array<int> arr5(10);  // The destructor will be called when arr5 goes out of scope
        std::cout << "Size of arr5 (inside scope): " << arr5.size() << std::endl;
    }  // Destructor is automatically called when arr5 goes out of scope

    return 0;
}
