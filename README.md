# Grocery-Store-Billing-System
**Description:** A C-program used to display the grocery list to a user with the help of number system and input the quantity and product from the display list, calculate and display products purchased, quantity, price and total bill.<br><br>
**Objectives**
1. To develop a computerized billing system using the C programming language to simplify and automate grocery store billing operations.
2. To provide an efficient mechanism for recording product details, including product names, prices, and quantities.
3. To calculate the total cost of purchased items accurately based on their respective prices and quantities.
4. To generate clear and itemized customer bills, displaying product details, quantities, individual costs, and the final payable amount.
5. To minimize manual calculation errors and reduce the time required for processing customer transactions.
6. To implement essential C programming concepts such as functions, arrays, structures, loops, conditional statements, and pointers wherever applicable.
7. To improve the efficiency, accuracy, and organization of basic grocery store billing operations.
<br>

**Algorithm**<br>
Step 1: Start the program.<br>
Step 2: Display the introduction: "WELCOME TO OUR GROCERY STORE!"<br>
Step 3: Initialize arrays to store:
Grocery item names.
Units of measurement.
Selected product numbers.
Quantities.
Unit prices.
Individual product costs.<br>
Step 4: Display the eight grocery products with their respective numbers using a for loop.<br>
Step 5: Ask the customer to enter the product number.<br>
Step 6: Validate the selection using an if-else statement.
If valid, proceed to Step 7.
Otherwise, display an invalid selection message.<br>
Step 7: Use a switch statement to identify the selected grocery item and assign its price.<br>
Step 8: Round the reference price to the nearest ten's place.<br>
Step 9: Ask the customer to enter the required quantity.<br>
Step 10: Calculate the individual product cost using:
Cost = quantity x price per unit<br>
Step 11: Store the selected product, quantity, price and cost in their respective arrays.<br>
Step 12: Ask whether the customer wants to purchase another item.
If yes, repeat the selection process.
If not, proceed to billing.<br>
Step 13: Display the final bill in tabular format containing:
Serial number
Product
Quantity
Price per unit
Cost<br>
Step 14: Calculate and display the total bill value by adding the costs of all selected products.<br>
Step 15: Display a thank-you message.<br>
Step 16: Stop the program.<br>

**Conclusion**<br>
The Grocery Store Management Program successfully demonstrates a simple billing system using C programming. It allows users to select grocery products, enter quantities, calculate individual costs, and generate a final bill. The program makes use of functions, arrays, loops, conditional statements, and switch-case to perform the required operations efficiently.

**Learning Outcomes**<br>
Learned to use functions to divide a program into smaller modules.
Understood the use of 1D and 2D arrays to store product details and purchase information.
Applied loops and conditional statements for menu display and user interaction.
Used switch-case to determine product prices.
Learned to perform arithmetic operations for calculating individual costs and the total bill.
Understood input validation to handle invalid product selections and quantities.
Gained practical experience in developing a real-world application using C programming.
