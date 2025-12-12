/****************************************************************
 * Ticket Sales Final 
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
int menuChoice() {
    int choice;
    //We got to display the menu
    cout << "Menu:\n(1) Purchase tickets \n(2) Display the total number of tickets sold\n(3) Display the total dollar value of all tickets sold\n(4) Display the number of seats available in the entire auditorium\n(5) Display the current seating chart \n(6) Exit the system";
    cout << "Enter your choice (1-6): ";
    cin >> choice;

    //Checking if the input is valid
    while ((choice < 1) || (choice > 6)) {
        cout << "Invalid choice please Enter choice (1-6): ";
        cin >> choice;
    }
    return choice;

}

/****************************************************************
 * a) Purpose: Initializes the seating array to all #
 * b) Parameters: the seating array
 * c) Return type: Nothing
 ****************************************************************/
void displaySeats(char seats[ROW][COL]) {
    cout << "              Seats\n"; //Title 

    for (int i = 0; i < ROW; i++) { //Displaying the rows and columns
        cout << "         ";
        if (i == 0)
        {

            for (int j = 0; j < COL; j++)
            {
                cout << j + 1 << " ";
            }
        }

        cout << "\nRow " << i + 1;
        if (i < 9) //Once it gets to double digits increase the amount of spaces
        {
            cout << "  : ";
        }
        else
        {
            cout << " : ";
        }

        for (int j = 0; j < COL; j++) { //Spaces in between
            cout << seats[i][j] << " ";
        }
    }

    cout << "\n\nLegend:\n   # = Available\n   * = Taken\n\n"; //Displaying the Legend
}


/****************************************************************
 * a) Purpose: Initializes the seating array to all #
 * b) Parameters: the seating array
 * c) Return type: Nothing
 ****************************************************************/
void initializingSeats(char seats[ROW][COL]) {
    for (int i = 0; i < ROW; i++) { //Initializing all the seats to available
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
    seats[userChocierow][userChociecol] = '*'; //change the seat coordinate to taken
}


/****************************************************************
 * a) Purpose: Checks if user choice is valid and if ots available
 * b) Parameters: The users choice and seats and also the array that is holding the seats
 * c) Return type: int (the updated computer score after the turn ends)
 ****************************************************************/
bool checkUsersSeat(int userChocierow, int userChociecol, char seats[ROW][COL]) {
    userChocierow--; //We are subtracting one in order to get it into an array index form
    userChociecol--;

    //We are checking if the values are within the range of the seats in the theater
    if (userChocierow < 0 || userChocierow >= ROW ||
        userChociecol < 0 || userChociecol >= COL) {
        cout << "Invalid seat.\n";
        return false;
    }

    // check if already taken
    if (seats[userChocierow][userChociecol] == '*') {
        cout << "Seat already taken.\n";
        return false;
    }

    return true;   // valid seat
}



/****************************************************************
 * a) Purpose: Reads the seat prices for each row from the user
 * b) Parameters: an array of prices for each row
 * c) Return type: Nothing
 ****************************************************************/
void takePrices(double prices[15]) {
    for (int i = 0; i < 15; i++) { //asking the user for row price 15 times for the 15 rows in the theater
        cout << "Enter the price for row" << i + 1 << ": ";
        cin >> prices[i]; //Storing the price to the corresponding price of the row
    }
}


/****************************************************************
 * a) Purpose: Counts how many seats are still available in the theater
 * b) Parameters: the seating array
 * c) Return type: int (number of available seats)
 ****************************************************************/
int countSeatsAvailable(char seats[15][9]) {
    int count = 0;
    for (int i = 0; i < ROW; i++) //looping through the entire theater and counting how many seats are available adding one to the counter
        for (int j = 0; j < COL; j++)
            if (seats[i][j] == '#') count++;
    return count;
}


/****************************************************************
 * a) Purpose: Displays the total dollar value of all tickets sold
 * b) Parameters: totalSales - the current total money collected
 * c) Return type: Nothing
 ****************************************************************/
void displayTotalSales(double totalSales) {
    cout << "Total sales: $" << totalSales << endl; //Displaying the variable that we have been updating each time purchase was made
}


/****************************************************************
 * a) Purpose: Displays the total number of tickets sold
 * b) Parameters: ticketsSold - the number of tickets so far
 * c) Return type: Nothing
 ****************************************************************/
void displayTicketsSold(int ticketsSold) {
    cout << "Total tickets sold: " << ticketsSold << endl; //Displaying the counter we have been keeping track of 
}


/****************************************************************
 * a) Purpose: Lets the user purchase a single ticket
 * b) Parameters: seats array, row prices array, ticket counters
 * c) Return type: Nothing
 ****************************************************************/
double buySingleTicket(char seats[15][9], double prices[15])
{
    //initializing the variables
    int userChocierow = 0; 
    int userChociecol = 0;
    bool valid = false;

    while (valid == false) //looping through this function of asking for coordinates as long as the coordinate is invalid
    {
        cout << "Enter the row number you'd like to purchase (1-15): ";
        cin >> userChocierow;

        cout << "Enter the seat number you'd like to purchase (1-9): ";
        cin >> userChociecol;
        valid = checkUsersSeat(userChocierow, userChociecol, seats); //If the ticket coordinate they entered is valid the program will stop asking them for seat coordinate

        if (valid == false) //If it's not valid they will be asked for seat coordinate again
        {
            cout << "Please try again.\n";
        }
    }

  
    updateSeat(userChocierow - 1, userChociecol - 1, seats); //We do -1 for each so it corresponds to the array index

   
    return prices[userChocierow - 1]; //The price they will be charged for the seat
}


/****************************************************************
 * a) Purpose: Lets the user purchase multiple tickets in a group
 * b) Parameters: seats array, row prices array, ticket counters for number sold and prices, and how many tickets they want
 * c) Return type: Nothing
 ****************************************************************/
void buyGroupTickets(char seats[15][9], double prices[15],
    int& ticketsSold, double& totalSales, int amtTickets) {
    for (int i = 0; i < amtTickets; i++) { //looping through these purchase ticket function for as many times they said they wanted tick
        cout << "\nPurchasing ticket " << i + 1 << " of " << amtTickets << endl; //Displaying what number ticket they are buying out of the total tickets they will buy
        double cost = buySingleTicket(seats, prices); //calling the singleticket function 
        ticketsSold++; //Adding to the counter
        totalSales += cost; //Adding to the counter 
        cout << "Ticket purchased for $" << cost << endl; //Displaying final cost of that ticket they just purchased
    }
}



int main()
{
    char seats[ROW][COL]; //Initializing array for the theater
    double prices[ROW]; //this is where the prices fo each row will be stored
    int ticketsSold = 0; //Initializing these to 0
    double totalSales = 0.0;


    initializingSeats(seats); // Set all seats to '#'
    takePrices(prices);        // Ask user for row prices

    int choice = 0; //initializes choice to 0

    while (choice != 6) { //It will keep displaying menu as long as they dont choose 6 
        choice = menuChoice();

        switch (choice) { //Using cases is the best way to do this since each choice corresponds to different function
        case 1: {
            int numTickets;
            cout << "How many tickets would you like to purchase? ";
            cin >> numTickets; //Checking to see how many time the purchase tickets function should run

            if (numTickets == 1) { //For single ticket
                double cost = buySingleTicket(seats, prices);
                ticketsSold++;
                totalSales += cost;
                cout << "Ticket purchased for $" << cost << endl;
            }
            else if (numTickets > 1) { //Any more than 1 would be group ticket
                buyGroupTickets(seats, prices, ticketsSold, totalSales, numTickets);
            }

            cout << "\nUpdated seating chart:\n";
            displaySeats(seats); //Displaying the seats
            break;
        }

        case 2:
            displayTicketsSold(ticketsSold); //Displaying the number of tickets sold
            break;

        case 3:
            displayTotalSales(totalSales); //display total sales
            break;

        case 4:
            cout << "Seats available: " << countSeatsAvailable(seats) << endl; //To display the seats available
            break;

        case 5:
            displaySeats(seats); //Displaying the seats
            break;

        case 6:
            cout << "Exiting program." << endl; //End of the program
            break;
        }
    }


   
        return 0;

}
