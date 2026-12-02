#include <iostream>
#include <vector>
#include <sstream>
#include <string>
#include <fstream>

std::vector<double> line_to_vector(std::string line){

    std::vector<double> v_out;
    std::stringstream ss;
    std::string tmp;

    ss << line;

    while(ss >> tmp){

        v_out.push_back(std::stod(tmp));
    }

    return v_out;
}

std::vector<std::vector<double>> read_matrix_from_file(std::string file_name){

    std::vector<std::vector<double>> v_out;
    std::ifstream f_input;

    f_input.open(file_name);

    if(!f_input.is_open()){

        std::cout << "error open file" << std::endl;

        std::exit(EXIT_FAILURE);
    }

    std::string line;

    while(std::getline(f_input, line)){
        
        v_out.push_back(line_to_vector(line));
    }

    f_input.close();

    return v_out;
}

std::vector<std::vector<double>> matrix_sum(const std::vector<std::vector<double>>& m1, const std::vector<std::vector<double>>& m2){

    std::vector<std::vector<double>> out;
    std::vector<double> row;

    for(int i = 0; i < m1.size(); i++){

        row.clear();

        for(int j = 0; j < m1[i].size(); j++){

            row.push_back(m1[i][j] + m2[i][j]);
        }

        out.push_back(row);

    }
    
    return out;
}

double scalar_product(const std::vector<double>& v1, const std::vector<double>& v2){

    double sum = 0;

    for(int i = 0; i < v1.size(); i++){

        sum = sum + v1[i] * v2[i];
    }

    return sum;
    // Your code
}

std::vector<double> extract_column(const std::vector<std::vector<double>>& m, int col){

    std::vector<double> out;

    for(int i = 0; i < m.size(); i++){

        out.push_back(m[i][col]);
    }

    return out;
    // Your code
}

std::vector<std::vector<double>> matrix_multiply(const std::vector<std::vector<double>>& m1, const std::vector<std::vector<double>>& m2){

    std::vector<std::vector<double>> out;
    std::vector<double> row;

    for(int i = 0; i < m1.size(); i++){

        row.clear();

        for(int j = 0; j < m2[0].size(); j++){

            row.push_back(scalar_product(m1[i], extract_column(m2, j)));
        }

        out.push_back(row);
    }
    // Your code

    return out;
}

int main(int argc, char* argv[]){
    // ./program filename

    if(argc != 2){
        
        std::cout << "error input" << std::endl;

        return EXIT_FAILURE;
    }

    std::vector<std::vector<double>> m1 = read_matrix_from_file(argv[1]);
}