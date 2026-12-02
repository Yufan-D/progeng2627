#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>

int search_vector(std::string s, const std::vector<std::string>& vin){
    int length = vin.size();

    for(int i = 0; i < length; i++){
        if(vin[i] == s){
            return 1;
        }
    }

    return -1;
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    int length = vin2.size();
    vout = vin1;

    for(int i = 0; i < length; i++){
        if(search_vector(vin2[i], vout) == -1){
            vout.push_back(vin2[i]);
        }
    }
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    int length = vin2.size();
    vout.clear();

    for(int i = 0; i < length; i++){
        if(search_vector(vin2[i], vin1) == 1){
            vout.push_back(vin2[i]);
        }
    }
}

int main(){
    std::string input_name1, input_name2;
    std::ifstream infile1, infile2;
    std::vector<std::string> ifile1, ifile2, vunion, vintersect;
    std::ofstream ounion, ointersect;

    std::cout << "Enter the name of file 1 and 2:" << std::endl;
    std::cin >> input_name1 >> input_name2;

    infile1.open(input_name1);
    infile2.open(input_name2);

    if(!infile1.is_open() || !infile2.is_open()){
        std::cout << "error open file" << std::endl;

        return EXIT_FAILURE;
    }

    std::string tmp;

    while(infile1 >> tmp){
        ifile1.push_back(tmp);
    }

    while(infile2 >> tmp){
        ifile2.push_back(tmp);
    }

    infile1.close();
    infile2.close();

    ounion.open("union.txt");
    ointersect.open("intersection.txt");

    if(!ounion.is_open() || !ointersect.is_open()){
        std::cout << "error open file" << std::endl;

        return EXIT_FAILURE;
    }

    union_vector(ifile1, ifile2, vunion);
    intersection_vector(ifile1, ifile2, vintersect);

    int lengthu = vunion.size();
    int lengthi = vintersect.size();

    for(int i = 0; i < lengthu; i++){
        ounion << vunion[i] << std::endl;
    }

    for(int i = 0; i < lengthi; i++){
        ointersect << vintersect[i] << std::endl;
    }

    ounion.close();
    ointersect.close();
}