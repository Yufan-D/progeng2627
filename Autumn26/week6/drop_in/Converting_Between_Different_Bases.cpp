#include <iostream>
#include <vector>
#include <string>
#include <cmath>

bool digits_in_base(int num, int base, std::vector<int>& digits){
    if(base >=2 && base <=16){
        digits.clear();
        if(num == 0){
            digits = {0};
            return true;
        }
        std::vector<int> tmp;
        int rem;

        while(num != 0){
            rem = num % base;
            num = num / base;
            tmp.push_back(rem);
        }

        for(int i = tmp.size(); i > 0; i--){
            digits.push_back(tmp[i -1]);
        }
        return true;
    }
    else{
        return false;
    }
}

void print_digits_as_number(const std::vector<int>& digits){
    std::string symbols = "0123456789ABCDEF";
    for(int i = 0; i < digits.size(); i++){
        std::cout << symbols[digits[i]];
    }
    std::cout << std::endl;
}

int digits_to_decimal(const std::vector<int>& digits, int base){
    int result = 0;
    
    for(int i = 0; i < digits.size(); i++){
        result = result + digits[i] * std::pow (base, digits.size() - 1 -i);
    }

    return result;
}

bool convert_base(const std::vector<int>& input, int base1, int base2, std::vector<int>& output){
    if(base1 >= 2 && base1 <= 16 && base2 >=2 && base2 <= 16){
        int decimal = digits_to_decimal(input, base1);
        digits_in_base(decimal, base2, output);
        return true;
    }
    else{
        return false;
    }
}


int main() {
    int num = 250;
    std::vector<int> octal_digits;
    std::vector<int> hex_digits;

    /// Obtain the octal digits of 250
    digits_in_base(num, 8, octal_digits);

    std::cout << "Octal: ";
    print_digits_as_number(octal_digits);

    /// Convert the octal digits to hexadecimal digits
    if (convert_base(octal_digits, 8, 16, hex_digits)) {
        std::cout << "Hexadecimal: ";
        print_digits_as_number(hex_digits);
    } else {
        std::cout << "Invalid base" << std::endl;
    }

    return 0;
}