#include <iostream>
using namespace std;

int main()
{
    int shapeNumber;
    char symbol;
    char answer;

    // inital user prompt
    cout << "Hi, please enter a shape number to be printed (1 for triangle, 2 for rectangle): ";
    cin >> shapeNumber;

    // returns 0 if the users input is not what was prompted
    if (shapeNumber != 1 && shapeNumber != 2)
    {
        cout << "Unsupported shape number value." << endl;
        return 0;
    }
    // for the triangle
    if (shapeNumber == 1)
    {
        cout << "Please enter the character for the triangle: ";
        cin >> symbol;

        cout << "Would you like to print a solid triangle? ";
        cin >> answer;

        // this is where we support our users inputs incase they use a non capital y
        if (answer == 'Y' || answer == 'y')
        {
            if (symbol == '*')
                cout << "   *\n  ***\n *****\n*******\n";
            else if (symbol == '$')
                cout << "   $\n  $$$\n $$$$$\n$$$$$$$\n";
            else if (symbol == '@')
                cout << "   @\n  @@@\n @@@@@\n@@@@@@@\n";
            else if (symbol == '#')
                cout << "   #\n  ###\n #####\n#######\n";
        }
        // this is if the user wants the shape hallow
        else
        {
            if (symbol == '*')
                cout << "   *\n  * *\n *   *\n*******\n";
            else if (symbol == '$')
                cout << "   $\n  $ $\n $   $\n$$$$$$$\n";
            else if (symbol == '@')
                cout << "   @\n  @ @\n @   @\n@@@@@@@\n";
            else if (symbol == '#')
                cout << "   #\n  # #\n #   #\n#######\n";
        }
    }
    // for the rectangle shape
    if (shapeNumber == 2)
    {
        cout << "Please enter the character for the rectangle: ";
        cin >> symbol;

        cout << "Would you like to print a solid rectangle? ";
        cin >> answer;

        // this is where we support our users inputs incase they use a non capital y again
        if (answer == 'Y' || answer == 'y')
        {
            if (symbol == '*')
                cout << "*****\n*****\n*****\n";
            else if (symbol == '$')
                cout << "$$$$$\n$$$$$\n$$$$$\n";
            else if (symbol == '@')
                cout << "@@@@@\n@@@@@\n@@@@@\n";
            else if (symbol == '#')
                cout << "#####\n#####\n#####\n";
        }

        // this is if the user wants the shape hallow
        else
        {
            if (symbol == '*')
                cout << "*****\n*   *\n*****\n";
            else if (symbol == '$')
                cout << "$$$$$\n$   $\n$$$$$\n";
            else if (symbol == '@')
                cout << "@@@@@\n@   @\n@@@@@\n";
            else if (symbol == '#')
                cout << "#####\n#   #\n#####\n";
        }
    }

    return 0;
}