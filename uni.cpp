#include <iostream>
using namespace std;

// int main(){
//     string name = "Muhammad Bilal";
//     int age =20;
//     string semester = "Fall 2026 (2nd)";

//     cout << name << endl << age << endl << semester;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
// int marks1,marks2,marks3;
// int totalMarks = 300, obtainedMarks;
// double percentage;

// cout << "Enter marks1: ";
// cin >> marks1;
// cout << "Enter marks2: ";
// cin >> marks2;
// cout << "Enter marks3: ";
// cin >> marks3;

// totalMarks = marks1+marks2+marks3;
// percentage = (obtainedMarks/totalMarks)*100;

// cout << "Percentage is: " << percentage;

// int marks=40;
//     if(marks>=85)
//         cout << "A";
//     else if (marks>=70)
//         cout << "B";
//     else if (marks>=50)
//         cout << "C";
//     else
//     cout << "F";

// int age;
// cout << "Enter your age:";
// cin>>age;
// switch ((age>=18) && (age<=60))
// {
//     case 1:
//         cout << "You are eligible for driving license";
//         break;
//     case 0:
//     cout << "You are not eligible for driving license";
//     break;

// }

// string fruit;
// int choice;
// cout << "Enter your fav fruit" << endl;
// cin >> fruit;

// if (fruit == "mango")
// {
//     choice = 1;
// }
// else if (fruit == "apples")
// {
//     choice = 2;
// }
// else
// {
//     choice = 3;
// }

// switch (choice)
// {
// case 1:
//     cout << "I like mangoes";
//     break;
// case 2:
//     cout << "I like apples";
//     break;
// default:
//     cout << "I like all fruits";
// }

// int choice;
// cout << "1. Add  2. Subtract  3. Exit: ";
// cin >> choice;

// switch (choice) {
//     case 1: cout << "Add selected"; break;
//     case 2: cout << "Subtract selected"; break;
//     case 3: cout << "Goodbye"; break;
//     default: cout << "Invalid choice";
// }

// int choice,a,b;
// cout << "1. Add  2. Subtract  3. Mul 4. Div " << endl;
// cout << "Enter value of a and b" << endl;
// cin >> a >> b;
// cout << "Enter your choice: ";
// cin >> choice;

// switch(choice){
//     case 1: cout << "a + b is: " << a+b; break;
//     case 2: cout << "a - b is: " << a-b; break;
//     case 3: cout << "a * b is: " << a*b; break;
//     case 4: if (b != 0){
//          cout << "a / b is: " << double(a) / b;
//     }
//     else{
//         cout << "Error: Cannot divide by zero.";
//     } break;

//     default : cout << "Invalid Choice";
// }

// string username = "user";
// int password = 1234;
// string Username;
// int Password;
// cout << "Enter Username: ";
// cin >> Username;
// if (Username == username)
// {
//     cout << "Enter Password: ";
//     cin >> Password;
//     if (Password == password)
//     {
//         cout << "Login Successful!";
//     }
//     else
//     {
//         cout << "Login Failed! Incorrect Password.";
//     }
// }
// else
// {
//     cout << "\nUser not found!";
// }

// int age;
// string name;

// cout << "Enter your age: ";
// cin >> age;

// cin.ignore();

// cout << "Enter your full name: ";
// getline(cin, name);

// cout << "Age: " << age << endl;
// cout << "Name: " << name << endl;

// int num;
// cout << "Enter a number: ";
// cin >> num;

// if (num == 0){
//     cout << "Number is Zero";
// }
// else if (num > 0){
//     cout << "Number is positive";
// }else{
//     cout << "Number is negative";
// }

// int a,b;
// cout << "Enter value of a and b: " <<endl;
// cin >> a >> b;

// if(a>b){
//     cout << "a is greatest";
// }else{
//     cout << "b is greatest";
// }

// int marks;
// cout << "Enter your marks: ";
// cin >> marks;

// if (marks<0 || marks > 100) {
//     cout << "Invalid Marks";
// } else if (marks>=80 && marks<=100){
//     cout << "Your grade is A";
// } else if (marks>=70 && marks<80){
//     cout << "Your grade is B";
// } else if (marks>=60 && marks<70){
//     cout << "Your grade is C";
// } else {
//     cout << "Your grade is F";
// }

// int units;
// cout << "Enter units consumed: ";
// cin >> units;

// if (units < 0){
//     cout << "Invalid input! Units cannot be negative.";
// }else if (units <= 100){
//     cout << "Category: Up to 100 units";
// }else if (units <= 300) {
//     cout << "Category: 101-300 units";
// }else{
//     cout << "Category: Above 300 units";
// }

//     int choice;
//     cout << "Choices are: 1.Addition 2.Subtraction 3.Multiplication (Enter a number only): ";
//     cin >> choice;

//     if(choice==1){
//         cout << "You selected Addition";
//     } else if (choice==2){
//         cout << "You selected Subtraction";
//     } else if (choice==3){

// }    cout << "You selected Multiplication";
//     } else {
//         cout << "Invalid choice";
//     }

// double amount, discount, finalAmount;
// cout << "Enter purchase amount: Rs. ";
// cin >> amount;
// if (amount >= 5000){
//     discount = amount * 0.10;
// } else{
//     discount = 0;
// }
// finalAmount = amount - discount;
// cout << "Purchase Amount: Rs. " << amount << endl;
// cout << "Discount: Rs. " << discount << endl;
// cout << "Final Amount: Rs. " << finalAmount << endl;
// cout << "Final Amount: Rs. " << finalAmount << endl;

// int age;
// cout << "Enter your age: ";
// cin >> age;

// string result = (age>=18)? "Adult" : "Minor";
// cout << result;

// int a,b,c;

// cout << "Enter values of a, b & c: ";
// cin >> a >> b >> c;

// if(a>=b){
//     if(a>=c){
//         cout << "Greatest number is: " << a;
//     }else{
//         cout << "Greatest number is: " << c;
//     }
// }else{
//     if(b>=c){
//         cout << "Greatest number is: " << b;
//     } else{
//         cout << "Greatest number is: " << c;
//     }
// }

// int marks, attendance;

// cout << "Enter your Marks and Attendance: ";
// cin >> marks >> attendance;

// if(marks<0 || marks > 100 || attendance<0 || attendance >100){
//     cout << "Invalid inputs";
// }else{
//     if(marks>=80){
//         if(attendance>=90){
//         cout << "You are eligible for Scholarship";
//         } else {
//             cout << "90% of attendance is required for scholarship";
//         }
//     }else{
//         cout << "Minimum 80 marks are required for scholarship";
//     }
// }

// int choice;
// cout << "Choices are following. Select your choice" << endl;
// cout << "1. Monday 2. Tuesday 3. Wednesday 4. Thursday 5. Friday 6. Saturday 7. Sunday: ";
// cin >> choice;
// switch (choice) {
// case 1: cout << "You selected Monday";
// break;
// case 2: cout << "You selected Tuesday";
// break;
// case 3: cout << "You selected Wednesday";
// break;
// case 4: cout << "You selected Thursday";
// break;
// case 5: cout <<"You selected Friday";
// break;
// case 6: cout << "You selected Saturday";
// break;
// case 7: cout << "You selected Sunday";
// break;
// default: cout << "invalid choice";
// }

// double a, b;
// int choice;
// cout << "Enter two numbers: ";
// cin >> a >> b;
// cout << "1. Add\n2. Subtract\n3. Multiply\n4. Divison\nChoose : ";
// cin >> choice;
// switch (choice) {
//     case 1:
//         cout << "Result: " << a + b << "\n";
//         break;
//     case 2:
//         cout << "Result: " << a - b << "\n";
//         break;
//     case 3:
//         cout << "Result: " << a * b << "\n";
//         break;
//     case 4:
//         if (b != 0) {
//             cout << "Result: " << a / b << "\n";
//         } else {
//             cout << "Cannot divide by zero\n";
//         }
//         break;
//     default:
//         cout << "Invalid choice\n";
// }

// int choice, age;
// double price;
// cout << "1. Standard Ticket (Rs. 500)" << endl;
// cout << "2. Premium Ticket (Rs. 800)" << endl;
// cout << "Enter ticket type: ";
// cin >> choice;
// switch (choice) {
// case 1:
//     price = 500;
//     cout << "Enter your age: ";
//     cin >> age;
//     if (age >= 0 && age <= 120){
//         if (age < 12){
//             price = price * 0.5;
//         }
//         cout << "Final Price: Rs. " << price << endl;
//     }
//     else{
//         cout << "Invalid age!" << endl;
//     }
//     break;
// case 2:
//     price = 800;
//     cout << "Enter your age: ";
//     cin >> age;
//     if (age >= 0 && age <= 120){
//         if (age < 12)
//         {
//             price = price * 0.5;
//         }
//         cout << "Final Price: Rs. " << price << endl;
//     }
//     else {
//         cout << "Invalid age!" << endl;
//     }
//     break;
// default:
//     cout << "Invalid ticket type!" << endl;
// }

// double a, b;
// int choice;
// cout << "Enter two numbers: ";
// cin >> a >> b;
// cout << "1. Add\n2. Subtract\n3. Multiply\nChoose: ";
// cin >> choice;
// switch (choice) {
//     case 1:
//         cout << "Result: " << a + b << "\n";
//     case 2:
//         cout << "Result: " << a - b << "\n";
//         break;
//     case 3:
//         cout << "Result: " << a * b << "\n";
//         break;
//     default:
//         cout << "Invalid choice\n";
// }

// int attendance, marks;
// cout << "Enter attendance and marks (0-100): ";
// cin >> attendance >> marks;
// if (attendance < 0 || attendance > 100 ||
//     marks < 0 || marks > 100) {
//     cout << "Invalid input\n";
// } else {
//     if (attendance >= 75) {
//         if (marks >= 50) {
//             cout << "Eligible\n";
//         } else {
//             cout << "Not eligible: low marks\n";
//         }
//     } else {
//         cout << "Not eligible: low attendance\n";
//     }
// }

// int pin;
// int correctPin = 1234;
// int attempts = 0;

// while (pin != correctPin && attempts < 3)
// {
//     cout << "Enter your PIN: ";
//     cin >> pin;

//     if (pin == correctPin)
//     {
//         cout << "Correct PIN! Access Granted." << endl;
//     }
//     else
//     {
//         cout << "Incorrect PIN!" << endl;
//     }

//     attempts++;
// }

// if (pin != correctPin)
// {
//     cout << "Your card has been blocked!" << endl;
// }

// int pin;
// int correctPin = 1234;
// int attempts = 0;

// while (pin != correctPin && attempts < 3)
// {
//     cout << "Enter your PIN: ";
//     cin >> pin;

//     attempts++;
// }

// while (pin != correctPin)
// {
//     cout << "Your card has been blocked!" << endl;
//     break;
// }

// int pin = 0;
// int correctPin = 1234;
// int attempts = 0;

// while (pin != correctPin && attempts < 3)
// {
//     cout << "Enter your PIN: ";
//     cin >> pin;

//     while (pin != correctPin && attempts == 2)
//     {
//         cout << "Your card has been blocked!" << endl;
//         break;
//     }
//     attempts++;

// }

// int pin,attempts=0;
// int correctPin=1234;

// while (pin!=correctPin && attempts<3){
//    cout << "Enter Pin: ";
//    cin >> pin;
//    attempts++;
// }
// if(pin!=correctPin){
//     cout << "Your card has been blocked";
// }

// int pin = 0;
// int correctPin = 1234;
// int attempts = 0;

// while (pin != correctPin && attempts < 3)
// {
//     cout << "Enter your PIN: ";
//     cin >> pin;

//     while (pin == correctPin)
//     {
//         cout << "Access Granted!" << endl;
//        break;
//     }

//     while (pin != correctPin && attempts == 2)
//     {
//         cout << "Your card has been blocked!" << endl;
//         break;
//     }

//     attempts++;
// }

// int amount, total = 0;
// cout << "Enter amount: ";
// cin >> amount;
// while (amount != -1) {
//     total += amount;
//     cout << "Enter another amount (put -1 to stop): ";
//     cin >> amount;
// }
// cout << "Total = " << total << '\n';

//    int i=5;

//    while(i<5){
//     cout << i;
//     i= i+1;
//    }

// do
// {
//     cout << i;
//     i = i + 1;
// }
// while (i < 5);

// int mark;
// int passCount = 0;
// int failCount = 0;
// int invalidCount = 0;

// cout << "Enter student marks (-1 to stop): ";
// cin >> mark;

// while (mark != -1)
// {
//     if (mark < 0 || mark > 100)
//     {
//         cout << "Invalid Marks!" << endl;
//         invalidCount++;
//     }
//     else if (mark < 50)
//     {
//         cout << "Fail" << endl;
//         failCount++;
//     }
//     else
//     {
//         cout << "Pass" << endl;
//         passCount++;
//     }

//     cout << "Enter next student's marks (-1 to stop): ";
//     cin >> mark;
// }

// cout << "Total Passed Students: " << passCount << endl;
// cout << "Total Failed Students: " << failCount << endl;
// cout << "Total Invalid Marks: " << invalidCount << endl;

// int i, num, rows;
// cout << "Enter a number for which you want to print Table: ";
// cin >> num;
// cout << "Enter how many roes of table you want to print: ";
// cin >> rows;

// for(i=1;i<=rows;i++){
//     cout << num << " * " << i <<  " = " << num * i << endl;
// }

// int mark;
// do {
//     cout << "Enter a mark (0-100): ";
//     cin >> mark;
// } while (mark < 0 || mark > 100);
// cout << "Accepted: " << mark << '\n';

// int mark;
// int passCount = 0;
// int failCount = 0;

// cout << "Enter student marks (-1 to stop): ";
// cin >> mark;

// while (mark != -1)
// {
//     if (mark < 0 || mark > 100)
//     {
//         cout << "Invalid Mark!" << endl;
//     }
//     else if (mark >= 50)
//     {
//         cout << "Pass" << endl;
//         passCount++;
//     }
//     else
//     {
//         cout << "Fail" << endl;
//         failCount++;
//     }

//     cout << "\nEnter next student's marks (-1 to stop): ";
//     cin >> mark;
// }

// cout << "Total Passes: " << passCount << endl;
// cout << "Total Failures: " << failCount << endl;

// int mark;
// int attempts = 0;

// do
// {
//     cout << "Enter marks (0-100, Put -1 to stop): ";
//     cin >> mark;

//     attempts++;

// } while (mark < 0 || mark > 100);

// cout << "\nAccepted Marks: " << mark << endl;
// cout << "Total Attempts: " << attempts << endl;

// const int SIZE = 5;
// int marks[SIZE];
// for (int i = 0; i < SIZE; ++i) {
//     cin >> marks[i];
// }
// int total = 0;
// int smallest = marks[0], largest = marks[0];
// for (int i = 0; i < SIZE; ++i) {
//     cout << marks[i] << " ";
//     total += marks[i];
//     if (marks[i] < smallest) smallest = marks[i];
//     if (marks[i] > largest) largest = marks[i];
// }
// cout << "\nTotal: " << total;
// cout << "\nAverage: " << static_cast<double>(total) / SIZE;
// cout << "\nMinimum: " << smallest;
// cout << "\nMaximum: " << largest << "\n";

//     const int size = 5;
//     int values[size]= {10,20,30,40,50};
//     int target, foundIndex= -1;
//     cout << "Enter targeted value you want to know index of: ";
//     cin>> target;

//     for(int i=1;i<size;i++){
//         if(values[i]==target){
//             foundIndex==i;
//             break;
//         }
//     }
// if(foundIndex==-1){
//     cout << "index not found";
// }else{
//     cout << foundIndex;
// }

// const int SIZE = 5;
// int values[SIZE] = {12, 7, 25, 7, 30};
// int target, foundIndex = -1;
// cout << "Enter targeted value you want to know index of: ";
// cin >> target;
// for (int i = 0; i < SIZE; ++i) {
//     if (values[i] == target) {
//         foundIndex = i;
//         break;
//     }
// }
// if (foundIndex == -1) cout << "Not found\n";
// else cout << "Found at index " << foundIndex << "\n";

// char name[20];
// cout << "Enter your name: ";
// cin.getline(name, 20);
// int length=0;
// while (name[length]!='\0')
// {
//     length++;
// }
// cout << "Text: " << name <<endl;
// cout << "Length: " << length;

// char text[20];
// cout << "Enter your text: ";
// cin.getline(text,20);
// char targetedChar;
// cout << "Write a Character you want to find index of: ";
// cin >> targetedChar;
// int foundIndex= -1;

// for (int i = 0; text[i]!='\0'; i++)
// {
//    if(text[i]==targetedChar){
//      foundIndex= i;
//      break;
//    }
// }
// if(foundIndex==-1){
//     cout << "No index found";
// }else{
//     cout << "Found at index: " << foundIndex;
// }

// int size;
// cout << "Enter array size: ";
// cin >> size;
// int* arr = new int[size];
// cout << "Enter elements: ";
// for (int i = 0; i < size; i++)
// {
//     cin >> arr[i];
// }
// for (int i = 0; i < size; i++)
// {
//     cout << arr[i] << " ";
// // }
// // delete[] arr;

// int size;
// cout << "enter size of array: ";
// cin >> size;
// int* arr= new int[size];
// cout << "Enter elements: ";
// for(int i=0;i<size;i++){
//     cin >> arr[i];
// }

// for(int i=0;i<size;i++){
//     cout << arr[i] << " ";
// }
// delete[] arr;

// int marks[5];
// int total=0 ,passed = 0;
// int minimum, maximum;
// double average;

// for (int i = 0; i < 5; i++)
// {
//     do
//     {
//         cout << "Enter marks for student " << i + 1 << ": ";
//         cin >> marks[i];

//         if (marks[i] < 0 || marks[i] > 100)
//         {
//             cout << "Invalid marks! Enter marks between 0 and 100." << endl;
//         }

//     } while (marks[i] < 0 || marks[i] > 100);
// }

// minimum = marks[0];
// maximum = marks[0];

// for (int i = 0; i < 5; i++)
// {
//     total += marks[i];

//     if (marks[i] >= 50)
//     {
//         passed++;
//     }

//     if (marks[i] < minimum)
//     {
//         minimum = marks[i];
//     }

//     if (marks[i] > maximum)
//     {
//         maximum = marks[i];
//     }
// }

// average = (double)total / 5;

// cout << "\nAll Marks: ";

// for (int i = 0; i < 5; i++)
// {
//     cout << marks[i] << " ";
// }

// cout << "\nTotal Marks: " << total;
// cout << "\nAverage Marks: " << average;
// cout << "\nMinimum Marks: " << minimum;
// cout << "\nMaximum Marks: " << maximum;
// cout << "\nPassed Students: " << passed;

// int arr[6];
// int target, index = -1;
// int replacement;

// // Input six integers
// cout << "Enter six integers: ";

// for (int i = 0; i < 6; i++)
// {
//     cin >> arr[i];
// }

// // Input search target
// cout << "Enter number to search: ";
// cin >> target;

// // Linear Search
// for (int i = 0; i < 6; i++)
// {
//     if (arr[i] == target)
//     {
//         index = i;
//         break;
//     }
// }

// // Check if target is found
// if (index != -1)
// {
//     cout << "Number found at index: " << index << endl;

//     cout << "Enter replacement value: ";
//     cin >> replacement;

//     arr[index] = replacement;
// }
// else
// {
//     cout << "Not found" << endl;
// }

// // Display updated array
// cout << "Updated Array: ";

// for (int i = 0; i < 6; i++)
// {
//     cout << arr[i] << " ";
// }

// char text[40];
// int length = 0;
// int vowels = 0;

// // Input a complete line
// cout << "Enter a line: ";
// cin.getline(text, 40);

// // Traverse the character array
// for (int i = 0; text[i] != '\0'; i++)
// {
//     length++;

//     // Check vowels
//     if (text[i] == 'a' || text[i] == 'e' ||
//         text[i] == 'i' || text[i] == 'o' ||
//         text[i] == 'u' || text[i] == 'A' ||
//         text[i] == 'E' || text[i] == 'I' ||
//         text[i] == 'O' || text[i] == 'U')
//     {
//         vowels++;
//     }
// }

// // Display results
// cout << "\nOriginal Line: " << text;
// cout << "\nTotal Characters: " << length;
// cout << "\nTotal Vowels: " << vowels;

//  int numbers[5];

// // Input array elements
// cout << "Enter five numbers: ";

// for (int i = 0; i < 5; i++)
// {
//     cin >> numbers[i];
// }

// // Display index and value
// cout << "\nOriginal Array:" << endl;

// for (int i = 0; i < 5; i++)
// {
//     cout << "Index " << i << " = " << numbers[i] << endl;
// }

// // Display array in reverse order
// cout << "\nReverse Array: ";

// for (int i = 4; i >= 0; i--)
// {
//     cout << numbers[i] << " ";
// }

// int arr[6];
// int target;
// int count = 0;

// // Input array elements
// cout << "Enter six integers: ";

// for (int i = 0; i < 6; i++)
// {
//     cin >> arr[i];
// }

// // Input search target
// cout << "Enter target number: ";
// cin >> target;

// // Search for all matches
// for (int i = 0; i < 6; i++)
// {
//     if (arr[i] == target)
//     {
//         cout << "Match found at index: " << i << endl;
//         count++;
//     }
// }

// // Display total matches
// cout << "Total matches: " << count << endl;

// if (count == 0)
// {
//     cout << "Not found" << endl;
// }

// char text[40];
// char target;
// int count = 0;

// cout << "Enter a line: ";
// cin.getline(text, 40);

// cout << "Your line: " << text << endl;

// cout << "Enter character to search: ";
// cin >> target;

// for (int i = 0; text[i] != '\0'; i++)
// {
//     if (text[i] == target)
//     {
//         cout << "Found at index: " << i << endl;
//         count++;
//     }
// }

// if (count == 0)
// {
//     cout << "Not found" << endl;
// }
// else
// {
//     cout << "Total matches: " << count << endl;
// }

// Step 1: Declare array and pointer
// int values[4];
// int* p = values;

// // Step 2: Input through pointer
// cout << "Enter 4 integers: ";

// for (int i = 0; i < 4; i++)
// {
//     cin >> *(p + i);
// }

// // Step 3: Display through pointer
// cout << "Array elements: ";

// for (int i = 0; i < 4; i++)
// {
//     cout << *(p + i) << " ";
// }

// // Step 4: Add 5 to second element
// *(p + 1) = *(p + 1) + 5;

// cout << "\nUpdated second element: "
//      << values[1] << endl;

// // Step 5: Declare pointer array
// int* links[4] = {
//     &values[0],
//     &values[1],
//     &values[2],
//     &values[3]
// };

// // Step 6: Update last element
// *links[3] = 100;

// // Step 7: Display original array
// cout << "Final array: ";

// for (int i = 0; i < 4; i++)
// {
//     cout << values[i] << " ";

// }

//     int i=1;
//     int sum=0;
//    do{
//     sum+=i;
//     i++;
//    }while(i<=5);
//    cout << sum;

//     for(int n = 1; n <= 5; n++)
// {
//     for(int i = 1; i <= 10; i++)
//     {
//         cout << n * i << " ";
//     }
//     cout << endl;
// }

// int bubble;
// int arr[7]= {89,52,100,2,8,69,1};
//     for(int i=0;i<7;i++){
//         for(int j=0;j<6-i;j++){
//             if(arr[j]>arr[j+1]){
//                 bubble= arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=bubble;
//             }
//         }
//     }
// for(int i=0;i<7;i++){
//     cout << arr[i] << " ";
// }

// int A[5]={20,40,10,30,50};
// int n=5;
// for(int i=0;i<=n-1;i++){
//     for(int j=0;j<n-i-1;j++){
//         if(A[j]>A[j+1]){
//             swap(A[j], A[j+1]);
//         }
//     }
// }
//  for(int i=0;i<=n-1;i++){
//     cout << A[i] << " ";
//  }

//  int arr[5] = {50, 20, 40, 10, 30};

//     int n = 5;

//     for (int i = 0; i < n - 1; i++)
//     {
//         for (int j = 0; j < n - i - 1; j++)
//         {
//             if (arr[j] < arr[j + 1])
//             {
//                 swap(arr[j], arr[j + 1]);
//             }
//         }
//     }

//     cout << "Sorted Array: ";

//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }

// int arr[5] = {89, 52, 100, 2, 8};
//     int n = 5;
//     int maxIndex, temp;

//     for(int i = 0; i < n - 1; i++)
//     {
//         maxIndex = i;

//         for(int j = i + 1; j < n; j++)
//         {
//             if(arr[j] < arr[maxIndex])
//             {
//                 maxIndex = j;
//             }
//         }

//         temp = arr[i];
//         arr[i] = arr[maxIndex];
//         arr[maxIndex] = temp;
//     }

//     for(int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }

// int age;
// string name;

// cout << "Enter your age: ";
// cin >> age;

// cin.ignore();

// cout << "Enter your full name: ";
// getline(cin, name);

// cout << "Age: " << age << endl;
// cout << "Name: " << name << endl;

// string language;
// cout << "Enter your favourite Programming Language: ";
// getline(cin,language);

// while(language!= ""){
//     cout << "Your favourite programming Language is: " << language;
//     cout << "\nEnter another language (press enter stop): ";
//     getline(cin,language);
// }
// cout << "Thank you for your response";

// int a=30;
// a+=10;
// cout << "Value of a after a+=10 is: " << a <<endl;
// a-=10;
// cout << "Value of a after a-=10 is: " << a <<endl;
// a*=10;
// cout << "Value of a after a*=10 is: " << a <<endl;

// int x = 10;

// x += 5;
// cout << "After += 5: " << x << endl;

// x++;
// cout << "After increment: " << x << endl;

// x--;
// cout << "After decrement: " << x << endl;

// int a=8,b=3;
// int result = a + b;
// cout << "1. " << result << endl;

// result += 2;
// cout << "2. " << result << endl;

// a++;
// cout << "3. " << a << endl;

// result = a * b;
// cout << "4. " << result << endl;

// int age;
//     cout << "Enter age: ";
//     cin >> age;

//     if (age >= 18) {
//         cout << "Eligible by age requirement.";
//     } else {
//         cout << "Not eligible by age requirement.";
//     }

// int choice;
//     cout << "Choices are:\n1. Addition\n2. Subtraction\n3. Multiplication\nChoice(Enter a number only): ";
//     cin >> choice;

// double amount, discount, finalAmount;
// cout << "Enter purchase amount: Rs. ";
// cin >> amount;
// if (amount >= 5000) {
//     discount = amount * 0.10;
// } else {
//     discount = 0;
// }
// finalAmount = amount - discount;
// cout << "Purchase Amount: Rs. " << amount << endl;
// cout << "Discount: Rs. " << discount << endl;
// cout << "Final Amount: Rs. " << finalAmount << endl;

// int a, b, c;
// cout << "Enter three numbers: ";
// cin >> a >> b >> c;

// if (a > b)
// {
//     if (a > c)
//     {
//         cout << "a is greater";
//     }
//     else
//     {
//         cout << "c is greater: " << c;
//     }
// }
// else
// {
//     if (b >= c)
//     {
//         cout << "Greatest number is: " << b;
//     }
//     else
//     {
//         cout << "Greatest number is: " << c;
//     }
// }

// int age, choice;
// double price;
// cout << "Choices are following:\n";
// cout << "1. Standard ticket Rs.500\n2. Premium ticket price Rs:800\n";
// cout << "Enter your choice: ";
// cin >> choice;

// switch (choice)
// {
// case 1:
//     price = 500;
//     cout << "Enter your age: ";
//     cin >> age;
//     if (age > 0 && age < 120)
//     {
//         if (age < 12)
//         {
//             price *= 0.5;
//             cout << "Final price is: " << price;
//         }
//         else
//         {
//             cout << "Full price charged";
//         }
//     }
//     break;

// case 2:
//     price = 800;
//     cout << "Enter your age: ";
//     cin >> age;
//     if (age < 12)
//     {
//         price *= 0.5;
//         cout << "Final price is: " << price;
//     }
//     else
//     {
//         cout << "Full price charged";
//     }
//     break;

// default:
//     cout << "invalid choice";
//     break;
// }

// int choice, age;
//     double price;
//     cout << "1. Standard Ticket (Rs. 500)" << endl;
//     cout << "2. Premium Ticket (Rs. 800)" << endl;
//     cout << "Enter ticket type: ";
//     cin >> choice;
//     switch (choice) {
//     case 1:
//         price = 500;
//         cout << "Enter your age: ";
//         cin >> age;
//         if (age >= 0 && age <= 120) {
//             if (age < 12) {
//                 price = price * 0.5;
//             }
//             cout << "Final Price: Rs. " << price << endl;
//         } else {
//             cout << "Invalid age!" << endl;
//         }
//         break;
//     case 2:
//         price = 800;
//         cout << "Enter your age: ";
//         cin >> age;
//         if (age >= 0 && age <= 120) {
//             if (age < 12)
//             {
//                 price = price * 0.5;
//             }
//             cout << "Final Price: Rs. " << price << endl;
//         } else {
//             cout << "Invalid age!" << endl;
//         }
//         break;
//     default:
//         cout << "Invalid ticket type!" << endl;

// int marks, income, attendance;
// double fee = 50000, rate = 0;

// cout << "Enter marks, income and attendance: ";
// cin >> marks >> income >> attendance;

// if (marks < 0 || marks > 100 ||
//     income < 0 ||
//     attendance < 0 || attendance > 100)
// {

//     cout << "Invalid input\n";
// }
// else
// {
//     if (marks >= 85)
//     {
//         if (attendance >= 90)
//         {
//             if (income <= 40000)
//                 rate = 75;
//             else
//                 rate = 50;
//         }
//         else
//         {
//             if (attendance >= 75)
//                 rate = 25;
//             else
//                 rate = 0;
//         }
//     }
//     else
//     {
//         if (marks >= 70)
//         {
//             if (attendance >= 75)
//             {
//                 if (income <= 40000)
//                     rate = 50;
//                 else
//                     rate = 25;
//             }
//             else
//             {
//                 rate = 0;
//             }
//         }
//         else
//         {
//             rate = 0;
//         }
//     }

//     double concession = fee * rate / 100;
//     double payable = fee - concession;

//     cout << "Concession percentage: " << rate << "%\n";
//     cout << "Concession amount: " << concession << "\n";
//     cout << "Fee payable: " << payable << "\n";

//     if (rate > 0)
//         cout << "Fee support approved\n";
//     else
//         cout << "Not eligible for fee support\n";
// }

// int saving, total, day, target, remaining;

// // Variable Initialization
// total = 0;
// day = 1;
// target = 2000;

// // Loop for 5 Days
// while (day <= 5)
// {
//     // Input Validation
//     do
//     {
//         cout << "Enter savings for day " << day << ": ";
//         cin >> saving;

//         if (saving < 0)
//         {
//             cout << "Invalid input! Please enter again.\n";
//         }

//     } while (saving < 0);

//     // Add Valid Savings
//     total = total + saving;

//     // Increment Day
//     day++;
// }

// // Display Total Savings
// cout << "\nTotal Savings: Rs. " << total << endl;

// // Check Savings Target
// if (total >= target)
// {
//     remaining = total - target;

//     cout << "You can plan your visit home.\n";
//     cout << "Amount left after paying Rs. 2000: Rs. "
//          << remaining << endl;
// }
// else
// {
//     remaining = target - total;

//     cout << "Additional amount needed: Rs. "
//          << remaining << endl;
// }

//   int marks[5];
// int total = 0;
// int passed = 0;
// double average;

// // Input Marks of Five Students
// cout << "Enter marks of five students:\n";

// for (int i = 0; i < 5; i++)
// {
//     cout << "Student " << i + 1 << ": ";
//     cin >> marks[i];
// }

// // Display Marks and Results
// cout << "\nStudent Results:\n";

// for (int i = 0; i < 5; i++)
// {
//     cout << "Student " << i + 1 << " Marks: " << marks[i];

//     if (marks[i] >= 50)
//     {
//         cout << " - Pass\n";
//         passed++;
//     }
//     else
//     {
//         cout << " - Needs practice\n";
//     }

//     total = total + marks[i];
// }

// // Calculate Average
// average = (double)total / 5;

// // Display Final Statistics
// cout << "\nClass Total: " << total;
// cout << "\nClass Average: " << average;
// cout << "\nStudents Passed: " << passed;

// int mark;
//     do {
//         cout << "Enter a mark (0-100): ";
//         cin >> mark;
//     } while (mark < 0 || mark > 100);
//     cout << "Accepted: " << mark << '\n';
//     cout << "Accepted: " << mark << '\n';

//     return 0;
// }

// int square(int n) {
//     int sqr = n * n;
//     return sqr;
// }

// void showSum(int a, int b)
//  {    cout << "Sum = " << a + b;}
// int main() {
//     showSum(10, 20);
// }

// double billCalculation(double,int);
// int main(){
//     double price;
//     int qty;
//     cout << "Enter price of product and Quantity: ";
//     cin >> price >> qty;
//     double Bill = billCalculation(price,qty);
//     cout << Bill;
//     return 0;
// }
// double billCalculation(double price,int qty){
//     return price * qty;
// // }

// bool isEven(int num){
//     if(num%2==0){
//        return true;
//     }else{
//         return false;
//     }
// }
// int main(){
//     int Number;
//     cout << "Enter a number: ";
//     cin >> Number;
//     int Num = isEven(10);
//     if(Num==true){
//         cout << "Number is even";
//     }else{
//         cout << "Number is odd";
//     }
//     return 0;
// }

// bool isEven(int n) {
// if (n % 2 == 0) {
// return true;
// }
// else {
// return false;
// }
// }

// int main() {
// int num1 = 10;
// int num2 = 7;
// int num3 = 24;

// if (isEven(num1)) {
//     cout << num1 << " is even" << endl;
// }
// else {
//     cout << num1 << " is odd" << endl;
// }

// if (isEven(num2)) {
//     cout << num2 << " is even" << endl;
// }
// else {
//     cout << num2 << " is odd" << endl;
// }

// if (isEven(num3)) {
//     cout << num3 << " is even" << endl;
// }
// else {
//     cout << num3 << " is odd" << endl;
// }

// return 0;

// }

// 1. Input scores
// void inputScores(int scores[], int size) {
//     for (int i = 0; i < size; i++) {
//         cout << "Enter score of match " << i + 1 << ": ";
//         cin >> scores[i];
//     }
// }

// // 2. Display scores
// void displayScores(int scores[], int size) {
//     cout << "\nAll Match Scores:\n";

//     for (int i = 0; i < size; i++) {
//         cout << "Match " << i + 1 << ": "
//              << scores[i] << endl;
//     }
// }

// // 3. Calculate total runs
// int calculateTotal(int scores[], int size) {
//     int total = 0;

//     for (int i = 0; i < size; i++) {
//         total = total + scores[i];
//     }

//     return total;
// }

// // 4. Calculate batting average
// float calculateAverage(int scores[], int size) {
//     int total = calculateTotal(scores, size);

//     return (float)total / size;
// }

// // 5. Find highest score
// int findHighest(int scores[], int size) {
//     int highest = scores[0];

//     for (int i = 1; i < size; i++) {
//         if (scores[i] > highest) {
//             highest = scores[i];
//         }
//     }

//     return highest;
// }

// // 6. Find lowest score
// int findLowest(int scores[], int size) {
//     int lowest = scores[0];

//     for (int i = 1; i < size; i++) {
//         if (scores[i] < lowest) {
//             lowest = scores[i];
//         }
//     }

//     return lowest;
// }

// // 7. Count scores above 50
// int countAbove50(int scores[], int size) {
//     int count = 0;

//     for (int i = 0; i < size; i++) {
//         if (scores[i] > 50) {
//             count++;
//         }
//     }

//     return count;
// }

// // 8. Search for a particular score
// int searchScore(int scores[], int size, int target) {
//     for (int i = 0; i < size; i++) {
//         if (scores[i] == target) {
//             return i;
//         }
//     }

//     return -1;
// }

// // Main function
// int main() {

//     const int SIZE = 10;
//     int scores[SIZE];
//     int target;

//     inputScores(scores, SIZE);

//     displayScores(scores, SIZE);

//     cout << "\nTotal Runs: "
//          << calculateTotal(scores, SIZE);

//     cout << "\nBatting Average: "
//          << calculateAverage(scores, SIZE);

//     cout << "\nHighest Score: "
//          << findHighest(scores, SIZE);

//     cout << "\nLowest Score: "
//          << findLowest(scores, SIZE);

//     cout << "\nScores Above 50: "
//          << countAbove50(scores, SIZE);

//     cout << "\nEnter score to search: ";
//     cin >> target;

//     int result = searchScore(scores, SIZE, target);

//     if (result != -1) {
//         cout << "Score found at Match "
//              << result + 1;
//     }
//     else {
//         cout << "Score not found!";
//     }

//     return 0;
// }

// void inputScore(int scores[],int size){
//     for(int i=0;i<size;i++){
//         cout << "Enter scores of Match " << i+1 << ":";
//         cin >> scores[i];
//     }
// }

// void displayScore(int scores[],int size){
//     cout << "Following is score of All Matches: " << endl;
//     for(int i=0;i<size;i++){
//         cout << "Score of Match " << i+1 << ":";
//         cout << scores[i] << endl;
//     }
// }

// int calculateTotal(int scores[],int size){
//     int total = 0;
//     for(int i=0;i<size;i++){
//        total+=scores[i];
// }
// return total;
// }

// double calculateAvg(int scores[],int size){
//     int total = calculateTotal(scores,size);
//     return static_cast<double> (total)/size;
// }

// int findHighest(int scores[],int size){
//    int highest = scores[0];
//     for(int i=1;i<size;i++){
//         if(scores[i] > highest){
//              highest=scores[i];
//         }
//     }
//     return highest;
// }

// int findLowest(int scores[],int size){
//    int lowest = scores[0];
//     for(int i=1;i<size;i++){
//         if(scores[i] < lowest){
//             lowest=scores[i];
//         }
//     }
//     return lowest;
// }

// int countAbove50(int scores[],int size){
//     int count=0;
//     for(int i=0; i<size;i++){
//         if(scores[i]>50){
//         count++;
//         }
//     }
//     return count;
// }

// int searchScore(int scores[],int size,int target){
//     for(int i=0;i<size;i++){
//         if(scores[i]==target){
//             return i;
//         }
//     }
//     return -1;
// }

// int main(){
//     const int SIZE = 10;
//     int scores[SIZE];
//     int target;

//     inputScore(scores,SIZE);
//     displayScore(scores,SIZE);

//     cout << "\nTotal Runs: " << calculateTotal(scores,SIZE);
//     cout << "\nBatting Average: " << calculateAvg(scores,SIZE);
//     cout << "\nHighest SCore: " << findHighest(scores,SIZE);
//     cout << "\nLowest SCore: " << findLowest(scores,SIZE);
//     cout << "\nScores Above 50: " << countAbove50(scores,SIZE);

//     cout << "\nEnter score of Match to Search: ";
//     cin >> target;

//     int result = searchScore(scores,SIZE,target);

//     if(result!= -1){
//         cout << "Score Found at Match: " << result + 1;
//     }else{
//         cout << "Match not found";
//     }

//     return 0;
// }

// const int SIZE = 7;

// // Function 1: Display Menu
// void displayMenu(string items[], double prices[], int size)
// {
//     cout << "RESTAURANT MENU:\n";

//     for (int i = 0; i < size; i++)
//     {
//         cout << i + 1 << ". " << items[i] << " - Rs. "<< prices[i] << endl;
//     }
// }

// // Function 2: Calculate Revenue for Each Item
// void calculateRevenue(int quantity[], double prices[],string items[], int size)
// {
//     cout << "REVENUE FOR EACH ITEM\n";

//     for (int i = 0; i < size; i++)
//     {
//         double revenue = quantity[i] * prices[i];

//         cout << items[i] << " Revenue = Rs. " << revenue << endl;
//     }
// }

// // Function 3: Calculate Total Daily Sales
// double calculateTotalSales(int quantity[],double prices[], int size)
// {
//     double total = 0;

//     for (int i = 0; i < size; i++)
//     {
//         total += quantity[i] * prices[i];
//     }

//     return total;
// }

// // Function 4: Find Best Selling Item
// int findBestSellingItem(int quantity[], int size)
// {
//     int highest = 0;

//     for (int i = 1; i < size; i++)
//     {
//         if (quantity[i] > quantity[highest])
//         {
//             highest = i;
//         }
//     }

//     return highest;
// }

// // Function 5: Find Highest Revenue Item
// int findHighestRevenueItem(int quantity[],double prices[], int size)
// {
//     int highest = 0;

//     for (int i = 1; i < size; i++)
//     {
//         double currentRevenue = quantity[i] * prices[i];

//         double highestRevenue =
//             quantity[highest] * prices[highest];

//         if (currentRevenue > highestRevenue)
//         {
//             highest = i;
//         }
//     }

//     return highest;
// }

// Function 6: Display Items Sold Fewer Than 10 Units
// void displayLowSellingItems(int quantity[],string items[], int size)
// {
//     cout << "LOW SELLING ITEM\n";

//     bool found = false;

//     for (int i = 0; i < size; i++)
//     {
//         if (quantity[i] < 10)
//         {
//             cout << items[i] << " - " << quantity[i] << " units sold\n";

//             found = true;
//         }
//     }

//     if (found == false)
//     {
//         cout << "No item sold fewer than 10 units.\n";
//     }
// }

// // MAIN FUNCTION
// int main()
// {
//     string items[SIZE] = {
//         "Burger",
//         "Pizza",
//         "Pasta",
//         "Sandwich",
//         "Fries",
//         "Drink",
//         "Cake"};

//     int quantity[SIZE];

//     double prices[SIZE] = {
//         500, 1000, 600, 350, 200, 100, 450};

//     // Display Menu
//     displayMenu(items, prices, SIZE);

//     // Input Quantities
//     cout << "\nEnter quantity sold for each item:\n";

//     for (int i = 0; i < SIZE; i++)
//     {
//         cout << items[i] << ": ";
//         cin >> quantity[i];
//     }

//     // Revenue of Each Item
//     calculateRevenue(quantity, prices, items, SIZE);

//     // Total Daily Sales
//     double total = calculateTotalSales(quantity, prices, SIZE);

//     cout << "\nTotal Daily Sales = Rs. "<< total << endl;

//     // Best Selling Item
//     int best = findBestSellingItem(quantity, SIZE);

//     cout << "\nBest Selling Item: " << items[best] << endl;

//     cout << "Quantity Sold: " << quantity[best] << endl;

//     // Highest Revenue Item
//     int highest = findHighestRevenueItem(quantity, prices, SIZE);

//     cout << "\nHighest Revenue Item: " << items[highest] << endl;

//     cout << "Revenue: Rs. " << quantity[highest] * prices[highest] << endl;

//     // Low Selling Items
//     displayLowSellingItems(quantity, items, SIZE);

//     return 0;
// }

// const int SIZE = 4;

// void displayMenu(string items[],double prices[],int size){
//     cout << "========== RESTAURANT MENU ==========\n";
//     for(int i=0;i<size;i++){
//         cout << i+1 << "." << items[i] << "- Rs. " << prices[i] << endl;
//     }
// }

// void displayQuantity(string items[],double prices[],int quantity[],int size){
//     cout << "========== Revenue for each Item ==========\n";
//     for(int i=0;i<size;i++){
//         double revenue = quantity[i] * prices[i];
//         cout << items[i] << " Revenue is -  " << revenue << endl;
//     }
// }

// int calculateTotalRevenue(double prices[],int quantity[], int size){
//     double total =0;
//     for(int i=0;i<size;i++){
//       total+= quantity[i] * prices[i];
        
//     }
//     return total;
// }

// int bestSellingItem(int quantity[],int size){
//     int highest = 0;
//     for(int i=1;i<size;i++){
//         if(quantity[i]>quantity[highest]){
//             highest = i;
//         }
//     }
//     return highest;
// }

// int highestRevenueItem(double prices[],int quantity[],int size){
//     int highest = 0;
//     for(int i=1;i<size;i++){
//         double currentRevenue = prices[i]*quantity[i];
//         double highestRevenue = prices[highest]*quantity[highest];
//         if(currentRevenue>highestRevenue){
//             highest = i;
//         }
//     }
//     return highest;
// }

// void fewthan10(string items[],double prices[],int quantity[],int size){
//     bool found = false;
//     for(int i=0;i<size;i++){
//         if(quantity[i]<10){
//             cout << items[i] << " - " << quantity[i] << " Units Sold\n";
//             found=true;

//         }
//     }
//     if(found==false){
//         cout << "Item not found less than 10";
//     }
// }


// int main(){

// string items[SIZE] = {"Burger","Pizza","Pasta","Cake"};
// int quantity[SIZE]; 
// double prices[SIZE]={250,1000,500,400};

// displayMenu(items,prices,SIZE);
// cout << "Enter quantity of each item: " << endl;
// for(int i=0;i<SIZE;i++){
//     cout << items[i] << " - ";
//     cin >> quantity[i];
// }

// displayQuantity(items,prices,quantity,SIZE);

// int total = calculateTotalRevenue(prices,quantity,SIZE);
// cout << "Total daily revenue is: " << total;

// int best = bestSellingItem(quantity,SIZE);
// cout << "\nBest Selling item is: " << items[best];
// cout << "\nQuantity Sold: " << quantity[best];

// int highest = highestRevenueItem(prices,quantity,SIZE);
// cout << "\nHighest Revenue item is: " << items[highest];
// cout << "\nRevenue of highest item is: " << prices[highest] * quantity[highest] <<endl;

// fewthan10(items,prices,quantity,SIZE);


// return 0;
// }


// int main()
// {
//     int marks[3][4];

//     // Input marks
//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             do
//             {
//                 cout << "Enter marks for Student "
//                      << r + 1 << ", Subject " << c + 1 << ": ";
//                 cin >> marks[r][c];

//                 if (marks[r][c] < 0 || marks[r][c] > 100)
//                     cout << "Invalid marks! Enter 0-100.\n";

//             } while (marks[r][c] < 0 || marks[r][c] > 100);
//         }
//     }

//     // Display grid
//     cout << "\nMarks Grid:\n";

//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             cout << marks[r][c] << "\t";
//         }
//         cout << endl;
//     }

//     // Calculate total and average
//     for (int r = 0; r < 3; r++)
//     {
//         int total = 0;

//         for (int c = 0; c < 4; c++)
//         {
//             total += marks[r][c];
//         }

//         double average = total / 4.0;

//         cout << "\nStudent " << r + 1;
//         cout << "\nTotal: " << total;
//         cout << "\nAverage: " << average;

//         if (average >= 50)
//             cout << "\nResult: Pass";
//         else
//             cout << "\nResult: Needs practice";

//         cout << endl;
//     }

//     return 0;
// }


// int main()
// {
//     int sales[3][4];

//     // Input sales
//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             do
//             {
//                 cout << "Enter Item " << r + 1
//                      << ", Day " << c + 1 << ": ";

//                 cin >> sales[r][c];

//                 if (sales[r][c] < 0)
//                     cout << "Enter non-negative quantity!\n";

//             } while (sales[r][c] < 0);
//         }
//     }

//     // Display grid
//     cout << "\nSales Grid:\n";

//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             cout << sales[r][c] << "\t";
//         }
//         cout << endl;
//     }

//     int grandTotal1 = 0;

//     // Total of each item
//     cout << "\nItem Totals:\n";

//     for (int r = 0; r < 3; r++)
//     {
//         int total = 0;

//         for (int c = 0; c < 4; c++)
//         {
//             total += sales[r][c];
//         }

//         cout << "Item " << r + 1 << ": " << total << endl;

//         grandTotal1 += total;
//     }

//     // Total of each day
//     int grandTotal2 = 0;

//     cout << "\nDay Totals:\n";

//     for (int c = 0; c < 4; c++)
//     {
//         int total = 0;

//         for (int r = 0; r < 3; r++)
//         {
//             total += sales[r][c];
//         }

//         cout << "Day " << c + 1 << ": " << total << endl;

//         grandTotal2 += total;
//     }

//     cout << "\nGrand Total (Items): " << grandTotal1;
//     cout << "\nGrand Total (Days): " << grandTotal2;

//     return 0;
// }

// int main()
// {
//     int readings[2][4];

//     // Input temperatures
//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             cout << "Enter temperature for Station "
//                  << r + 1 << ", Time Slot " << c + 1 << ": ";

//             cin >> readings[r][c];
//         }
//     }

//     // Initialize minimum and maximum
//     int minimum = readings[0][0];
//     int maximum = readings[0][0];

//     int minRow = 0, minCol = 0;
//     int maxRow = 0, maxCol = 0;

//     // Find minimum and maximum
//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             if (readings[r][c] < minimum)
//             {
//                 minimum = readings[r][c];

//                 minRow = r;
//                 minCol = c;
//             }

//             if (readings[r][c] > maximum)
//             {
//                 maximum = readings[r][c];

//                 maxRow = r;
//                 maxCol = c;
//             }
//         }
//     }

//     cout << "\nMinimum Temperature: " << minimum;
//     cout << "\nStation: " << minRow + 1;
//     cout << "\nTime Slot: " << minCol + 1;

//     cout << "\n\nMaximum Temperature: " << maximum;
//     cout << "\nStation: " << maxRow + 1;
//     cout << "\nTime Slot: " << maxCol + 1;

//     return 0;
// }

// int main() {
//     int seats[2][3] = {{1, 2, 3}, {4, 5, 6}};
//     for (int r = 0; r < 2; r++) {
//         for (int c = 0; c < 3; c++) {
//             cout << seats[r][c] << " ";
//         }
//         cout << "\n";
//     }
//     return 0;
// }

// int main() {
//     int values[2][3];
//     int total = 0;
//     cout << "Enter 6 Values: ";
//     for(int r=0;r<2;r++){
//         for(int c=0;c<3;c++){
//             cin >> values[r][c];
//         }
//     }
//     cout << "Grid\n";
//     for(int r=0;r<2;r++){
//         for(int c=0;c<3;c++){
//             cout << values[r][c] << " ";
//             total += values[r][c];
//         }
//         cout << endl;
//     }
//     cout << "Total is: "<< total;
//     return 0;

// }

// int main() {
//     int marks[2][3] = {{60, 70, 80}, {50, 65, 90}};
//     for (int r = 0; r < 2; r++) {
//         int rowTotal = 0;
//         for (int c = 0; c < 3; c++) {
//             rowTotal += marks[r][c];
//         }
//         cout << "Student " << r + 1 << ": " << rowTotal << "\n";
//     } 
//     for (int c = 0; c < 3; c++) {
//         int columnTotal = 0;
//         for (int r = 0; r < 2; r++) {
//             columnTotal += marks[r][c];
//         }
//         cout << "Subject " << c + 1 << ": " << columnTotal << "\n";
//     }
//     return 0;
// }

// int main() {
//     int original[2][3] = {{1, 2, 3}, {4, 5, 6}};
//     int transposed[3][2];
//     for (int r = 0; r < 2; r++) {
//         for (int c = 0; c < 3; c++) {
//             transposed[c][r] = original[r][c];
//         }
//     }
//     cout << "Transpose:\n";
//     for (int r = 0; r < 3; r++) {
//         for (int c = 0; c < 2; c++) {
//             cout << transposed[r][c] << " ";
//         }
//         cout << "\n";
//     }
//     return 0;
// }

// int main ()
// {
//     int marks [3][4];
//     // Input marks
//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             do
//             {
//                 cout << "Enter marks for Student "
//                      << r + 1 << ", Subject " << c + 1 << ": ";
//                 cin >> marks[r][c];

//                 if (marks[r][c] < 0 || marks[r][c] > 100)
//                     cout << "Invalid marks! Enter 0-100.\n";

//             } while (marks[r][c] < 0 || marks[r][c] > 100);
//         }
//     }

//     // Display grid
//     cout << "\nMarks Grid:\n";

//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             cout << marks[r][c] << "\t";
//         }
//         cout << endl;
//     }

//     // Calculate total and average
//     for (int r = 0; r < 3; r++)
//     {
//         int total = 0;

//         for (int c = 0; c < 4; c++)
//         {
//             total += marks[r][c];
//         }

//         double average = total / 4.0;

//         cout << "\nStudent " << r + 1;
//         cout << "\nTotal: " << total;
//         cout << "\nAverage: " << average;

//         if (average >= 50)
//             cout << "\nResult: Pass";
//         else
//             cout << "\nResult: Needs practice";

//         cout << endl;
//     }
//     return 0;
// }


// int main()
// {
//     int sales[3][4];

//     // Input sales
//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             do
//             {
//                 cout << "Enter Item " << r + 1
//                      << ", Day " << c + 1 << ": ";

//                 cin >> sales[r][c];

//                 if (sales[r][c] < 0)
//                     cout << "Enter non-negative quantity!\n";

//             } while (sales[r][c] < 0);
//         }
//     }

//     // Display grid
//     cout << "\nSales Grid:\n";

//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             cout << sales[r][c] << "\t";
//         }
//         cout << endl;
//     }

//     int grandTotal1 = 0;

//     // Total of each item
//     cout << "\nItem Totals:\n";

//     for (int r = 0; r < 3; r++)
//     {
//         int total = 0;

//         for (int c = 0; c < 4; c++)
//         {
//             total += sales[r][c];
//         }

//         cout << "Item " << r + 1 << ": " << total << endl;

//         grandTotal1 += total;
//     }

//     // Total of each day
//     int grandTotal2 = 0;

//     cout << "\nDay Totals:\n";

//     for (int c = 0; c < 4; c++)
//     {
//         int total = 0;

//         for (int r = 0; r < 3; r++)
//         {
//             total += sales[r][c];
//         }

//         cout << "Day " << c + 1 << ": " << total << endl;

//         grandTotal2 += total;
//     }

//     cout << "\nGrand Total (Items): " << grandTotal1;
//     cout << "\nGrand Total (Days): " << grandTotal2;

//     return 0;
// }


// int main()
// {
//     int books[3][4];
//     int target;
//     int count = 0;

//     // Input book codes
//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             do
//             {
//                 cout << "Enter book code for Shelf "
//                      << r + 1 << ", Position " << c + 1 << ": ";

//                 cin >> books[r][c];

//                 if (books[r][c] <= 0)
//                     cout << "Code must be positive!\n";

//             } while (books[r][c] <= 0);
//         }
//     }

//     cout << "\nEnter code to search: ";
//     cin >> target;

//     // Search book code
//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             if (books[r][c] == target)
//             {
//                 cout << "Book found at Shelf " << r + 1;
//                 cout << ", Position " << c + 1 << endl;

//                 count++;
//             }
//         }
//     }

//     if (count == 0)
//     {
//         cout << "Book not found";
//     }
//     else
//     {
//         cout << "Total matches: " << count;
//     }

//     return 0;
// }

// int main()
// {
//     int readings[2][4];

//     // Input temperatures
//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             cout << "Enter temperature for Station "
//                  << r + 1 << ", Time Slot " << c + 1 << ": ";

//             cin >> readings[r][c];
//         }
//     }

//     // Initialize minimum and maximum
//     int minimum = readings[0][0];
//     int maximum = readings[0][0];

//     int minRow = 0, minCol = 0;
//     int maxRow = 0, maxCol = 0;

//     // Find minimum and maximum
//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             if (readings[r][c] < minimum)
//             {
//                 minimum = readings[r][c];

//                 minRow = r;
//                 minCol = c;
//             }

//             if (readings[r][c] > maximum)
//             {
//                 maximum = readings[r][c];

//                 maxRow = r;
//                 maxCol = c;
//             }
//         }
//     }

//     cout << "\nMinimum Temperature: " << minimum;
//     cout << "\nStation: " << minRow + 1;
//     cout << "\nTime Slot: " << minCol + 1;

//     cout << "\n\nMaximum Temperature: " << maximum;
//     cout << "\nStation: " << maxRow + 1;
//     cout << "\nTime Slot: " << maxCol + 1;

//     return 0;
// }


// int main()
// {
//     int seats[4][5];

//     // Input seating arrangement
//     for (int r = 0; r < 4; r++)
//     {
//         for (int c = 0; c < 5; c++)
//         {
//             do
//             {
//                 cout << "Enter Row " << r + 1
//                      << ", Seat " << c + 1 << " (0 or 1): ";

//                 cin >> seats[r][c];

//                 if (seats[r][c] != 0 && seats[r][c] != 1)
//                     cout << "Only 0 or 1 allowed!\n";

//             } while (seats[r][c] != 0 && seats[r][c] != 1);
//         }
//     }

//     // Display seating grid
//     cout << "\nSeating Grid:\n";

//     for (int r = 0; r < 4; r++)
//     {
//         for (int c = 0; c < 5; c++)
//         {
//             cout << seats[r][c] << "\t";
//         }
//         cout << endl;
//     }

//     int roomEmpty = 0;
//     int maxEmpty = -1;
//     int bestRow = 0;

//     // Count empty seats
//     for (int r = 0; r < 4; r++)
//     {
//         int rowEmpty = 0;

//         for (int c = 0; c < 5; c++)
//         {
//             if (seats[r][c] == 0)
//             {
//                 rowEmpty++;
//             }
//         }

//         cout << "\nEmpty seats in Row "
//              << r + 1 << ": " << rowEmpty;

//         roomEmpty += rowEmpty;

//         if (rowEmpty > maxEmpty)
//         {
//             maxEmpty = rowEmpty;
//             bestRow = r;
//         }
//     }

//     cout << "\n\nTotal Empty Seats: " << roomEmpty;

//     if (roomEmpty == 0)
//     {
//         cout << "\nHouse full";
//     }
//     else
//     {
//         cout << "\nRow with most empty seats: "
//              << bestRow + 1;
//     }

//     return 0;
// }


// int main()
// {
//     int societyA[2][3];
//     int societyB[2][3];
//     int combined[2][3];

//     // Input Society A
//     cout << "Enter donations for Society A:\n";

//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//         {
//             do
//             {
//                 cout << "Collection Point " << r + 1
//                      << ", Day " << c + 1 << ": ";

//                 cin >> societyA[r][c];

//                 if (societyA[r][c] < 0)
//                     cout << "Enter non-negative value!\n";

//             } while (societyA[r][c] < 0);
//         }
//     }

//     // Input Society B
//     cout << "\nEnter donations for Society B:\n";

//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//         {
//             do
//             {
//                 cout << "Collection Point " << r + 1
//                      << ", Day " << c + 1 << ": ";

//                 cin >> societyB[r][c];

//                 if (societyB[r][c] < 0)
//                     cout << "Enter non-negative value!\n";

//             } while (societyB[r][c] < 0);
//         }
//     }

//     int totalA = 0;
//     int totalB = 0;
//     int totalCombined = 0;

//     // Add corresponding elements
//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//         {
//             combined[r][c] =
//                 societyA[r][c] + societyB[r][c];

//             totalA += societyA[r][c];
//             totalB += societyB[r][c];

//             totalCombined += combined[r][c];
//         }
//     }

//     // Display Society A
//     cout << "\nSociety A:\n";

//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//             cout << societyA[r][c] << "\t";

//         cout << endl;
//     }

//     // Display Society B
//     cout << "\nSociety B:\n";

//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//             cout << societyB[r][c] << "\t";

//         cout << endl;
//     }

//     // Display combined array
//     cout << "\nCombined Donations:\n";

//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//             cout << combined[r][c] << "\t";

//         cout << endl;
//     }

//     cout << "\nSociety A Total: " << totalA;
//     cout << "\nSociety B Total: " << totalB;
//     cout << "\nCombined Total: " << totalCombined;

//     cout << "\nA + B: " << totalA + totalB;

//     return 0;
// }

// int main()
// {
//     int original[2][3];
//     int result[3][2];

//     // Input original array
//     cout << "Enter session codes:\n";

//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//         {
//             cout << "Group " << r + 1
//                  << ", Day " << c + 1 << ": ";

//             cin >> original[r][c];
//         }
//     }

//     // Transpose array
//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//         {
//             result[c][r] = original[r][c];
//         }
//     }

//     // Display original array
//     cout << "\nOriginal Array (2x3):\n";

//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//         {
//             cout << original[r][c] << "\t";
//         }
//         cout << endl;
//     }

//     // Display transposed array
//     cout << "\nTransposed Array (3x2):\n";

//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 2; c++)
//         {
//             cout << result[r][c] << "\t";
//         }
//         cout << endl;
//     }

//     return 0;
// }

// int main()
// {
//     int energy[3][4];
//     int threshold;

//     // Input energy readings
//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             do
//             {
//                 cout << "Enter Lab " << r + 1
//                      << ", Day " << c + 1 << ": ";

//                 cin >> energy[r][c];

//                 if (energy[r][c] < 0)
//                     cout << "Enter non-negative value!\n";

//             } while (energy[r][c] < 0);
//         }
//     }

//     // Input threshold
//     do
//     {
//         cout << "\nEnter threshold: ";
//         cin >> threshold;

//         if (threshold < 0)
//             cout << "Threshold must be non-negative!\n";

//     } while (threshold < 0);

//     int count = 0;

//     // Find readings above threshold
//     cout << "\nReadings Above Threshold:\n";

//     for (int r = 0; r < 3; r++)
//     {
//         for (int c = 0; c < 4; c++)
//         {
//             if (energy[r][c] > threshold)
//             {
//                 cout << "Lab " << r + 1
//                      << ", Day " << c + 1
//                      << ": " << energy[r][c] << endl;

//                 count++;
//             }
//         }
//     }

//     if (count == 0)
//     {
//         cout << "No reading above threshold";
//     }

//     cout << "\nTotal Flagged Cells: " << count;

//     // Calculate lab averages
//     cout << "\n\nLab Averages:\n";

//     for (int r = 0; r < 3; r++)
//     {
//         int total = 0;

//         for (int c = 0; c < 4; c++)
//         {
//             total += energy[r][c];
//         }

//         double average = total / 4.0;

//         cout << "Lab " << r + 1
//              << ": " << average << endl;
//     }

//     return 0;
// }


// int main ()
// {
//     int quiz[2][3] = {
//         {10, 20, 30},
//         {40, 50, 60}
//     };

//     int total = 0;

//     // Faulty program
//     cout << "Faulty Program:\n";

//     for (int r = 0; r < 2; r++)
//     {
//         total = 0;  // Error: resetting total every row

//         cout << "\nStart of Row " << r + 1
//              << ": " << total;

//         for (int c = 0; c < 3; c++)
//         {
//             total += quiz[r][c];
//         }

//         cout << "\nEnd of Row " << r + 1
//              << ": " << total << endl;
//     }

//     cout << "\nFaulty Grand Total: " << total;

//     // Correct program
//     total = 0;

//     for (int r = 0; r < 2; r++)
//     {
//         for (int c = 0; c < 3; c++)
//         {
//             total += quiz[r][c];
//         }
//     }

//     cout << "\n\nCorrect Grand Total: " << total;

//     double average = total / 6.0;

//     cout << "\nCorrect Average: " << average;

//     return 0;
// }


// int main ()
// {
//     int work [4][3];

//     int groupTotals[4] = {0};
//     int weekTotals[3] = {0};

//     // Input task counts
//     cout << "Enter completed task counts:\n";

//     for (int r = 0; r < 4; r++)
//     {
//         for (int c = 0; c < 3; c++)
//         {
//             do
//             {
//                 cout << "Group " << r + 1
//                      << ", Week " << c + 1 << ": ";

//                 cin >> work[r][c];

//                 if (work[r][c] < 0)
//                     cout << "Enter non-negative count!\n";

//             } while (work[r][c] < 0);

//             groupTotals[r] += work[r][c];

//             weekTotals[c] += work[r][c];
//         }
//     }

//     // Display original grid
//     cout << "\nWork Grid:\n";

//     for (int r = 0; r < 4; r++)
//     {
//         for (int c = 0; c < 3; c++)
//         {
//             cout << work[r][c] << "\t";
//         }

//         cout << endl;
//     }

//     // Display group totals
//     cout << "\nGroup Totals:\n";

//     int highest = groupTotals[0];
//     int bestGroup = 0;

//     int count = 0;

//     for (int r = 0; r < 4; r++)
//     {
//         cout << "Group " << r + 1
//              << ": " << groupTotals[r] << endl;

//         // Find highest total
//         if (groupTotals[r] > highest)
//         {
//             highest = groupTotals[r];
//             bestGroup = r;
//         }

//         // Count groups with at least 12 tasks
//         if (groupTotals[r] >= 12)
//         {
//             count++;
//         }
//     }

//     // Display weekly totals
//     cout << "\nWeek Totals:\n";

//     for (int c = 0; c < 3; c++)
//     {
//         cout << "Week " << c + 1
//              << ": " << weekTotals[c] << endl;
//     }

//     cout << "\nHighest Group: Group " << bestGroup + 1;

//     cout << "\nHighest Tasks: " << highest;

//     cout << "\nGroups with at least 12 tasks: " << count;

//     return 0;
// }

// int main() {
//     int a = 10;
//     int *p = &a;

//     cout << "Value of a = " << a << endl;
//     cout << "Address of a = " << &a << endl;
//     cout << "Value of p = " << p << endl;
//     cout << "Value through pointer = " << *p << endl;
//     cout << "Address of pointer = " << &p << endl;

//     return 0;
// }


// int main() {
//     int a = 10;
//     int *p = &a;
//     // int **pp = &p;

//     // cout << "a = " << a << endl;
//     // cout << "&a = " << &a << endl;
//     // cout << "p = " << p << endl;
//     // cout << "*p = " << *p << endl;
//     // cout << "&p = " << &p << endl;
//     // cout << "pp = " << pp << endl;
//     // cout << "*pp = " << *pp << endl;
//     // cout << "**pp = " << **pp << endl;
//     // cout << "&pp = " << &pp << endl;
//     cout << "*p = " << *p << endl;
//     cout << "**p = " << **p << endl;
//     cout << "**p = " << **p << endl;

//     return 0;
// }

// int main() {
//     int seats[2][3] = {{1, 2, 3}, {4, 5, 6}};
//     for (int r = 0; r < 2; r++) {
//         for (int c = 0; c < 3; c++) {
//             cout << seats[r][c] << " ";
//         }
//         cout << "\n";
//     }
//     return 0;
// }

// int main() {
//     int seats[2][3] = {{1, 2, 3}, {4, 5, 6}};
//     for (int r = 0; r < 2; r++) {
//         for (int c = 0; c < 3; c++) {
//             cout << seats[r][c] << " ";
//         }
//         cout << "\n";
//     }
//     return 0;
// }

// int main() {
//     int values[2][3];
//     int total = 0;
//     cout << "Enter 6 integers:\n";
//     for (int r = 0; r < 2; r++) {
//         for (int c = 0; c < 3; c++) {
//             cin >> values[r][c];
//         }
//     }
//     cout << "Grid:\n";
//     for (int r = 0; r < 2; r++) {
//         for (int c = 0; c < 3; c++) {
//             cout << values[r][c] << " ";
//             total += values[r][c];
//         }
//         cout << "\n";
//     }
//     cout << "Total: " << total << "\n";
//     return 0;
// }

// int main() {
//     int marks[2][3] = {{60, 70, 80}, {50, 65, 90}};
//     for (int r = 0; r < 2; r++) {
//         int rowTotal = 0;
//         for (int c = 0; c < 3; c++) {
//             rowTotal += marks[r][c];
//         }
//         cout << "Student " << r + 1 << ": " << rowTotal << "\n";
//     }
//     for (int c = 0; c < 3; c++) {
//         int columnTotal = 0;
//         for (int r = 0; r < 2; r++) {
//             columnTotal += marks[r][c];
//         }
//         cout << "Subject " << c + 1 << ": " << columnTotal << "\n";
//     }
//     return 0;
// }

// int main() {
//     int original[2][3] = {{1, 2, 3}, {4, 5, 6}};
//     int transposed[3][2];
//     for (int r = 0; r < 2; r++) {
//         for (int c = 0; c < 3; c++) {
//             transposed[c][r] = original[r][c];
//         }
//     }
//     cout << "Transpose:\n";
//     for (int r = 0; r < 3; r++) {
//         for (int c = 0; c < 2; c++) {
//             cout << transposed[r][c] << " ";
//         }
//         cout << "\n";
//     }
//     return 0;
// }

// int main() {

//     int arr[3][3] = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };

//     int primarySum = 0;
//     int secondarySum = 0;

//     for (int i = 0; i < 3; i++) {

//         primarySum += arr[i][i];

//         secondarySum += arr[i][2-i];

//     }

//     cout << "Primary Diagonal Sum: "
//          << primarySum << endl;

//     cout << "Secondary Diagonal Sum: "
//          << secondarySum << endl;

//     return 0;
// }


// struct Badge
// {
//     int number;
//     char team;

//     void printBadge()
//     {
//         cout << "Registration Number: " << number << endl;
//         cout << "Team: " << team << endl;
//     }
// };

// int main()
// {
//     Badge b;

//     // First Badge
//     b.number = 42;
//     b.team = 'R';

//     b.printBadge();

//     cout << endl;

//     // Replacement Badge
//     b.team = 'B';

//     b.printBadge();

//     return 0;
// }

// #include <iostream>
// using namespace std;

// struct Locker
// {
//     int playerId;
//     int lockerNo;

//     void readDetails()
//     {
//         cout << "Enter Player ID: ";
//         cin >> playerId;

//         cout << "Enter Locker Number: ";
//         cin >> lockerNo;
//     }
// };

// int main()
// {
//     Locker entry;

//     entry.readDetails();

//     cout << "\nPlayer ID: " << entry.playerId << endl;
//     cout << "Locker Number: " << entry.lockerNo << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// struct Donation
// {
//     int deskOne;
//     int deskTwo;

//     int totalBooks()
//     {
//         return deskOne + deskTwo;
//     }
// };

// int main()
// {
//     Donation d;

//     cout << "Enter books at desk one and desk two: ";
//     cin >> d.deskOne >> d.deskTwo;

//     cout << "Total books: " << d.totalBooks() << endl;

//     return 0;
// }

#include <iostream>
using namespace std;

struct JuiceOrder
{
    int cups;
    double price;

    double bill()
    {
        return cups * price;
    }
};

int main()
{
    JuiceOrder sale;

    cout << "Enter number of cups and price: ";
    cin >> sale.cups >> sale.price;

    cout << "Total Bill: PKR " << sale.bill() << endl;

    return 0;
}