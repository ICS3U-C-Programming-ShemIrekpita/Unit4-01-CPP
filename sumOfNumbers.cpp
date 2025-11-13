// Created by: Shem
// Created on: 11/12/2025
// This program asks the user for a positive integer
// Then it adds all the numbers from 0 up to that integer using a while loop
// It validates input using stof to reject decimals or negative numbers
// Copyright 2025 Shem

#include <iostream>
#include <stdexcept>
#include <string>

int main() {
    // variable to store user input as string
    std::string user_input;
    // variable to store the validated integer
    int number;

    std::cout << "Enter a positive integer: ";
    std::cin >> user_input;

    try {
        // Convert string to float first to detect decimals
        float userFloat = std::stof(user_input);

        // Check if input is a whole number and positive
        if (userFloat != static_cast<int>(userFloat) || userFloat <= 0) {
            // throw exception for invalid input
            throw std::invalid_argument("Please enter a whole number.");
        }

        // Safe to convert float to int
        number = static_cast<int>(userFloat);

        int counter = 0;
        int total = 0;

        // Loop to add numbers from 0 to number
        while (counter <= number) {
            std::cout << "Tracking " << counter
                    << " time's through loop." << std::endl;
            total += counter;
            counter += 1;
        }

        // Display the total sum
        std::cout << "The sum of the numbers from 0 to " << number
                << " is: " << total << std::endl;
    } catch (const std::invalid_argument&) {
        // Handle invalid input
        std::cerr << "Invalid input! Please enter a valid positive integer."
            << std::endl;
    }
}