#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Read Eval print Loop 

// InputBuffer class to hold user input
class InputBuffer{
    public:
    string buffer;
};
// Utility function to print the prompt
// cedebe is simply the project name
void print_prompt(){
    cout << "cedebe >" ;
}

// Function to read user input into InputBuffer
// we use getline from iostream to read a full line
// and store it in the buffer member of InputBuffer
// if there is an error while reading input, we print an error message
bool read_input (InputBuffer& input) {
    if (!getline(cin, input.buffer)){
        cerr << "Error while reading input\n";
        return false;
    }
    return true;
}

int main() {
    // Instance of InputBuffer to hold user input
    InputBuffer input;


    // this is the REPL loop
    while(true) {
        print_prompt();

        // read user input
        // if reading input fails, we exit with error code 1
        if(!read_input(input)){
            return 1;
        }
        // check for exit command or escape character
        // Either by input buffer being ".exit"
        // or the first character being ASCII 27 (esc character on keyboard)
        if (input.buffer == ".exit" || (!input.buffer.empty() && input.buffer[0] == 27)) {
            return 0;
        } else {
            cout << "Unrecognized command" << input.buffer << "\n";
        }
    }
}