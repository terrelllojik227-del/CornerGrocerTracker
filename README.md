# Corner Grocer Tracker (C++)

## Project Summary

This project analyzes grocery item purchase data from an input file and calculates how frequently each item appears. The program allows the user to search for specific items, view all item frequencies, and display a histogram. The goal of the program is to organize raw data into something meaningful and easy to understand.

## What I Did Well

One thing I did well in this project was structuring the program using a class. This made the code more organized and easier to follow. I also implemented input validation to prevent the program from breaking when invalid input is entered. Additionally, I improved the user experience by making the search feature case-insensitive.

## Where I Could Improve

One area I could improve is optimizing how data is displayed and stored. For example, I could preserve the original capitalization of items instead of converting everything to lowercase. I could also improve efficiency by reducing repeated processing or adding more advanced data handling techniques. This just makes the program work better overall and a little easier to use.

## Most Challenging Part

The most challenging part of this project was handling user input and preventing errors. At first, entering invalid input would cause the program to behave incorrectly. I overcame this by using input validation with cin.fail() and clearing the input buffer. I also had to troubleshoot file path issues when reading and writing files.

## Transferable Skills

This project helped me build skills that I can use in future projects, such as working with file input/output, using maps to store data, and structuring code with classes. It also reinforced the importance of testing and handling edge cases.

## Maintainability and Readability

I made the program maintainable by organizing it into clear functions and using meaningful names for variables and methods. I also kept the logic separated into different parts of the class so each function had a specific purpose. This makes the code easier to update and understand later.

## Repository Contents

* CornerGrocerTracker.cpp
* CS210_Project_Three_Input_File.txt
* frequency.dat (generated output file)

## How to Run

1. Open the project in Visual Studio
2. Make sure the input file is in the correct directory
3. Run the program
4. Use the menu to interact with the data
