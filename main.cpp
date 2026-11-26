#include <iostream>
#include <cmath>
#include <string>

int main(){

    std::string input;

    int total = 0;

    std::cout << "Please enter your binary number: ";
    getline(std::cin >> std::ws, input);


    for (int i = 0; i < input.length(); i++){
        // std::cout << i << std::endl;
        //
        // std::cout << "bit value:"<< (char) input[(input.length()-i)-1] << std::endl;
        //
        // std::cout << "denary value: "<< pow((int) input[(input.length()-i)-1] - 48, i) << std::endl;

        total += (input[(input.length()-i)-1] - 48) * pow(2, i);

    }

    std::cout << "the denary of " << input << " is " << total << std::endl;

    return 0;
}
