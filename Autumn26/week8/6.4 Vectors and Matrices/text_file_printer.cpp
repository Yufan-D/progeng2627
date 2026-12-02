#include <iostream>
#include <fstream>
#include <string>

int main(int argc, char* argv[]){
    // /.program input.txt

    if(argc != 2){
        std::cout << "error input" << std::endl;

        return EXIT_FAILURE;
    }

    std::ifstream f_input;

    f_input.open(argv[1]);

    if(!f_input.is_open()){
        std::cout << "error open file" << std::endl;

        return EXIT_FAILURE;
    }

    std::string tmp;

    while(std::getline(f_input, tmp)){
        std::cout << tmp << std::endl;
    }

    f_input.close();

    std::cout << std::endl;
}