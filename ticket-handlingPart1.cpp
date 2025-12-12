/****************************************************************
 * Ticket Sales/Homework 3
 * Elizabeth and Reihaneh
 * Pseudocode:
 * Display menu and ask user for their choice
 * If their choice 1 then ask them to enter prices for each row store in an array
 * Display curent seat map to user and ask them how many tickets they want to purchase 
 * 
 * Then ask them ,as many times as they entered, for row and columns
 * Each time check  if user inputed a valid coordinate then if available update seating chart accordingly 
 * and add one to a counter for total number of tickets sold and subtract 1 from the number of seats available
 * and calculate individual ticket price and add to an array collecting the total
 * 
 * Display updated seating chart and individual ticket prices with the total of all tickets
 * 
 * If their choice 2 display total number of tickets sold (which we were keeping track of with a counter)
 * 
 * If their choice 3 display the individual ticket prices with the total of all tickets
 * 
 * If their choice 4 display the number of seats available (which we were keeping track of with a counter)
 * 
 * If their choice 5 display seat map with seats available and taken
 * 
 * If their choice 6 end the program.
 ****************************************************************/
#include <iostream>
#include <vector>
using namespace std;

const int ROW = 15;
const int COL = 9;
/****************************************************************
 * a) Purpose: Display menu options and return the users choice to main
 * b) Parameters: Nothing
 * c) Return type: int (the users choice)
 ****************************************************************/
int menuChoice();

/****************************************************************
 * a) Purpose: Initializes the seating array to all #
 * b) Parameters: the seating array
 * c) Return type: Nothing
 ****************************************************************/
void displaySeats(char seats[ROW][COL]) {
    cout << "              Seats\n";

    for (int i = 0; i < ROW; i++) {
        cout << "         ";
            if (i == 0) 
            {

                for (int j = 0; j < COL; j++) 
                {
                 cout << j + 1 << " ";
                }
            }
           
        cout << "\nRow " << i + 1;
        if (i < 9)
        {
            cout << "  : ";
        }
        else
        {
            cout << " : ";
        }

        for (int j = 0; j < COL; j++) {
            cout << seats[i][j] << " ";
        }
    }

    cout << "\n\nLegend:\n   # = Available\n   * = Taken\n\n";
}

void initializingSeats(char seats[ROW][COL]) {
    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COL; j++) {
            seats[i][j] = '#';
        }
    }
}

/****************************************************************
 * a) Purpose: The computer displays all the seats
 * b) Parameters: the array
 * c) Return type: Nothing
 ****************************************************************/
void updateSeat(int userChocierow, int userChociecol, char seats[ROW][COL]) {
    seats[userChocierow][userChociecol] = '*';
}


/****************************************************************
 * a) Purpose: Checks if user choice is valid and if ots available
 * b) Parameters: The users choice and seats
 * c) Return type: int (the updated computer score after the turn ends)
 ****************************************************************/
bool checkUsersSeat(int userChocierow, int userChociecol);


/****************************************************************
 * a) Purpose: changing the array by adding the users seat choice
 * b) Parameters: the current seats situation and the users choice
 * c) Return type: Nothing
 ****************************************************************/
void AddUsersSeat(char seats[ROW][COL], int userChocie);


/****************************************************************
 * a) Purpose: Reads the seat prices for each row from the user
 * b) Parameters: an array of prices for each row
 * c) Return type: Nothing
 ****************************************************************/
void takePrices(double prices[15]);


/****************************************************************
 * a) Purpose: Counts how many seats are still available in the theater
 * b) Parameters: the seating array
 * c) Return type: int (number of available seats)
 ****************************************************************/
int countSeatsAvailable(char seats[15][9]);


/****************************************************************
 * a) Purpose: Displays the total dollar value of all tickets sold
 * b) Parameters: totalSales - the current total money collected
 * c) Return type: Nothing
 ****************************************************************/
void displayTotalSales(double totalSales);


/****************************************************************
 * a) Purpose: Displays the total number of tickets sold
 * b) Parameters: ticketsSold - the number of tickets so far
 * c) Return type: Nothing
 ****************************************************************/
void displayTicketsSold(int ticketsSold);


/****************************************************************
 * a) Purpose: Lets the user purchase a single ticket
 * b) Parameters: seats array, row prices array, ticket counters
 * c) Return type: Nothing
 ****************************************************************/
void buySingleTicket(char seats[15][9], double prices[15], 
                     int &ticketsSold, double &totalSales);


/****************************************************************
 * a) Purpose: Lets the user purchase multiple tickets in a group
 * b) Parameters: seats array, row prices array, ticket counters for number sold and prices, and how many tickets they want 
 * c) Return type: Nothing
 ****************************************************************/
void buyGroupTickets(char seats[15][9], double prices[15], 
                     int &ticketsSold, double &totalSales, int amtTickets);


/****************************************************************
 * a) Purpose: Main function to handle ALL ticket purchasing
 * b) Parameters: seats array, row prices, ticket counters
 * c) Return type: Nothing
 ****************************************************************/
void purchaseTickets(char seats[15][9], double prices[15], 
                     int &ticketsSold, double &totalSales);


/****************************************************************
 * a) Purpose: Initializes the seating array to all #
 * b) Parameters: the seating array
 * c) Return type: Nothing
 ****************************************************************/
void initializingSeats(char seats[15][9]);

/****************************************************************
 * a) Purpose: Makes array of prices for each row
 * b) Parameters: Nothing
 * c) Return type: Nothing (cuz array will be changed in main if its changed in function)
 ****************************************************************/
void initializingPrices();

int main()
{
    char seats[ROW][COL];
    int userChocierow = 0;
    int userChociecol = 3;
    initializingSeats(seats);
    displaySeats(seats);
    updateSeat(userChocierow,userChociecol, seats);
    displaySeats(seats);
}
