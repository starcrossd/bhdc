#include <iostream>
#include <cmath>
#include <string>

void bintoden(){
  std::string input;
  int total = 0;

  std::cout << "Please enter your binary number: ";
  getline(std::cin >> std::ws, input);

  for (int i = 0; i < input.length(); i++){
    total += (input[(input.length()-i)-1] - 48) * pow(2, i);
  }
  std::cout << "the denary of " << input << " is " << total << std::endl;
}

void dentobin(){
  int input;
  std::string result;
  
  std::cout << "Please enter your denary number to be converted into binary: ";
  std::cin >> input;
    
  while (input != 0){
    int r = input % 2;
    result = std::to_string(r) + result;

    input = input/2;
  }
  if (result == ""){
    std::cout << "00000000";
  }

  std::cout << "Your denary number as binary is " << result;
}

int main(int argc, char* argv[]){
  for (int i = 0; i < argc; i++){
    std::cout << "Argument" << i << ":" << argv[i] << std::endl;
  }

  if (argc > 1 && std::string(argv[1]) == "-bd"){bintoden();}
  else if (std::string(argv[1]) == "-db"){dentobin();}

  return 0;
}
