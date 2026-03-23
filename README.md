# CSCI124-EXAM2-DB
GitHub Question Database for Exam 2
## Q1 Instructions - Reverse Digits  
Write a function, `reverseDigit`, that takes an integer as a parameter and returns the number with its digits reversed.   
For example:  
* the value of `reverseDigit(12345)` is **54321**;   
* the value of `reverseDigit(7008)` is **8007**;   
* the value of `reverseDigit(5600)` is **65**;   
* and the value of `reverseDigit(–532)` is **–235**.
**Note:** Take a look at Test 3.  5600 in reverse is 0065.  You will need to figure out how to get rid of those leading zeroes to pass the test.
**Note:** Test 4 is a negative number.  How will you reverse the number, keeping the - symbol?
**Note:**  You can use the usual run and debug process on this problem.  


### Q1 Test 1 - Standard Number
**Input:**  
12345  
**Output:**  
```
12345 with digits reversed = 54321
```

### Q1 Test 2 - Zeroes in the Middle
8007   
**Output:**  
```
8007 with digits reversed = 7008
```

### Q1 Test 3 - Zeroes at the End
5600   
**Output:**  
```
5600 with digits reversed = 65
```

### Q1 Test 4 - Negative
-532   
**Output:**  
```
-532 with digits reversed = -235
```

## Q2 Instructions - Name Converter  
You are given a file consisting of students’ names in the following form: `lastName`, `firstName middleName`. (Note that a student may not have a middle name.) 

Write a method that converts each name to the following form: `firstName middleName lastName`. 

Your method must read each student’s entire name in a variable and must consist of a function that takes as input a string, consists of a student’s name, and returns the string consisting of the altered name to print to the terminal. 

Use the string function `find` to find the index of `,;` the function `length` to find the length of the string; and the function `substr` to extract the `firstName`, `middleName`, and `lastName`.

### Q2 Test 1 - All Standard Names
**Compile Code:** g++ Question2/Q2.cpp -o Q2  
**Run Code:** ./Q2 "Question2/Q2T1Data.txt"  
**Input:**  
*none*  
**Output:**  
```
Jason Brian Miller
Lisa Maria Blair
Anil Kumar Gupta
Sumit Sahil Arora
Rhonda Beth Saleh
```

### Q2 Test 2 - Just Middle Initials
**Compile Code:** g++ Question2/Q2.cpp -o Q2  
**Run Code:** ./Q2 "Question2/Q2T3Data.txt"  
**Input:**  
*none*  
**Output:**  
```
Jason B. Miller
Lisa M. Blair
Anil K. Gupta
Sumit S. Arora
Rhonda B. Saleh
```

### Q2 Test 3 - All types of Names
**Compile Code:** g++ Question2/Q2.cpp -o Q2  
**Run Code:** ./Q2 "Question2/Q2T4Data.txt"  
**Input:**  
*none*  
**Output:**  
```
Jason Brian Miller
Lisa Blair
Anil Kumar Gupta
Sumit S. Arora
Rhonda Saleh
```

### Q2 Test 4 - Bad Filepath
**Compile Code:** g++ Question2/Q2.cpp -o Q2  
**Run Code:** ./Q2 "Question2/Q2T5Data.txt"  
**Input:**  
*none*  
**Output:**  
```
Input file does not exist. Program terminates.
```

## Q3 Instructions - One Dimensional Array Generator  
Write a C++ program that declares an array `alpha` of an even number of components of type `double`. Initialize the array so that the first half of the components in the array are equal to the square of the index variable (the position that element will occupy), and the last half of the components in the array are equal to three times the index variable. A main method and a print method are provided to print 10 elements per line.  

An example of the program output when the user enters 25 is shown below:  
> For the number at index 5, the value would be 25, which is 5 squared. The 25th index would hold a value of 75, which is 3 * 25. 
```
 0    1    4    9   16   25   36   49   64   81 
 100  121  144  169  196  225  256  289  324  361 
 400  441  484  529  576   75   78   81   84   87 
 90   93   96   99  102  105  108  111  114  117 
 120  123  126  129  132  135  138  141  144  147 
 ```
**Note:**  You can use the usual run and debug process on this problem.  

## Q4 Test 1 - 50 Elements as Shown  
**Input:**  
50  
**Output:**  
```
Enter the array size: 50
   0    1    4    9   16   25   36   49   64   81 
 100  121  144  169  196  225  256  289  324  361 
 400  441  484  529  576   75   78   81   84   87 
  90   93   96   99  102  105  108  111  114  117 
 120  123  126  129  132  135  138  141  144  147 
```

## Q4 Test 2 - Reduce to 10 Elements  
**Input:**  
10  
**Output:**  
```
Enter the array size: 10
   0    1    4    9   16   15   18   21   24   27 
```

## Q4 Test 3 - Increase to 100 Elements  
**Input:**  
50  
**Output:**  
```
Enter the array size: 100
   0    1    4    9   16   25   36   49   64   81 
 100  121  144  169  196  225  256  289  324  361 
 400  441  484  529  576  625  676  729  784  841 
 900  961 1024 1089 1156 1225 1296 1369 1444 1521 
1600 1681 1764 1849 1936 2025 2116 2209 2304 2401 
 150  153  156  159  162  165  168  171  174  177 
 180  183  186  189  192  195  198  201  204  207 
 210  213  216  219  222  225  228  231  234  237 
 240  243  246  249  252  255  258  261  264  267 
 270  273  276  279  282  285  288  291  294  297 
```

## Q4 Test 4 - Decrease to 5 Elements  
**Input:**  
5  
**Output:**  
```
Enter the array size: 5
   0    1    6    9   12 
```

## Q4 Instructions - revisiting clockType  
In Chapter 10, the `class clockType` was designed to implement the time of day in a program. Certain applications, in addition to hours, minutes, and seconds, might require you to store the time zone. Derive the `class extClockType` from the `class clockType` by adding a member variable to store the time zone called `timeZone`. Add the necessary member functions and constructors to make the class functional. Also, write the definitions of the member functions and the constructors. A program, `Q4.cpp` has been provided to test your class. Do not make any changes to `clockType.h` or `clockTypeImp.cpp`.  All of your work should take place in `extClockType.h` and `extClockTypeImp.cpp`.  
**Note:**  There is only one auto-grader test for this problem, but it is still worth the same as the others. Your instructor will manually check both `extClockType.h` and `extClockTypeImp.cpp` after you submit your exam.  

### Q4 Test - Printing with Time Zones  
**Compile Command:**  g++ Question4/*.cpp -o Q4Test  
**Run Command:**  ./Q4Test  
**Input:**  
*none*  
**Output:**  
```
Time 1: 05:10:34 CST
Time 2: 12:45:59 PST
After incrementing time2 by one second, Time 2: 12:46:00 PST
```

