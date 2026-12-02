#include <iostream>
#include <vector>
#include <string>
#include <fstream>

int main(){
    std::ifstream f_ads, f_dic;
    std::ofstream f_out;
    std::vector<std::string> v_ads, v_original, v_trans;

    f_ads.open("ads.txt");
    f_dic.open("dic.txt");

    if(!f_ads.is_open() || !f_dic.is_open()){
        std::cout << "error open file" << std::endl;

        return EXIT_FAILURE;
    }

    std::string tmp, tmp1;

    while(f_ads >> tmp){
        v_ads.push_back(tmp);
    }

    while(f_dic >> tmp >> tmp1){
        v_original.push_back(tmp);
        v_trans.push_back(tmp1);
    }

    f_ads.close();
    f_dic.close();

    f_out.open("output.txt");

    if(!f_out.is_open()){
        std::cout << "error open file" << std::endl;

        return EXIT_FAILURE;
    }

    int l_ads = v_ads.size();
    int l_dic = v_original.size();

    std::vector<std::string> v_out = v_ads;

    for(int i = 0; i < l_dic; i++){
        for(int j = 0; j < l_ads; j++){
            if(v_original[i] == v_ads[j]){
                v_out[j] = v_trans[i];
            }
        }
    }

    for(int i = 0; i < v_out.size(); i++){
        f_out << v_out[i] << " ";
    }

    f_out.close();
}