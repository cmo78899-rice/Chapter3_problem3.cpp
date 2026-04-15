/* 
File Name: Chapter3_problem3.cpp
Programmer: Christopher O'Keefe
Date: 04/14/2026
Program Objective: Create a program that calculates the monthly payment for a loan
given the interest rate, number of payments, and loan amount. The user will provide the interest,
loan amount, and amount of months for payment. The program will then show the monthly payment, interest rate,
number of payments, loan amount, amount paid back, and interest paid. */

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main() 
{
    //Declare variables 
    double loanAmount, interestRate, interestPaid , totalPayment, totalInterest, numberofPayments;
    double monthlyPayment;

    //Get user input for loan amount, annual interest rate percentage, and number of monthly payments.
    cout << "Enter the loan amount: ";
    cin >> loanAmount;
    cout << "Enter the annual interest rate (in percentage): ";
    cin >> interestRate;
    cout << "Enter the number of monthly payments: ";
    cin >> numberofPayments;

    // Convert annual interest rate to monthly rate.
    double monthlyInterestRate = (interestRate / 100.0) / 12.0;

    // Calculate the monthly payment amount using the formula: Payment = Rate x (1+Rate)^N / ((1+Rate)^N - 1) X Loan amount

    monthlyPayment = loanAmount * (monthlyInterestRate * pow(1.0 + monthlyInterestRate, numberofPayments)) / (pow(1.0 + monthlyInterestRate, numberofPayments) - 1.0);

    // Calculate total payment and total interest paid. 

    totalPayment = monthlyPayment * numberofPayments; // Amount of money paid back over the life of the loan + interest
    totalInterest = totalPayment - loanAmount; // Will subtract the amount with interest from original loan amount to show only interest paid

    // Display the results.
    cout << fixed << setprecision(2);
    cout << "\nLoan Amount: $" << loanAmount << endl;
    cout << "Number of Payments: " << numberofPayments << endl;
    cout << "Interest Rate/(apr):" << interestRate << "%" << endl;
    cout << "Monthly Payment: $" << monthlyPayment << endl;
    cout << "Total Interest Paid: $" << totalInterest << endl; 
    cout << "Total amount paid back: $" << totalPayment << endl;

    return 0;
    
}