#include <iostream>
#include <fstream>
#include <vector>
#include <string>

int main(){
    std::ifstream f_text, f_words;
    std::vector<std::string> v_text, v_words;
    
    f_text.open("text.txt");
    f_words.open("words.txt");

    if(!f_text.is_open() || !f_words.is_open()){
        std::cout << "error open file" << std::endl;

        return EXIT_FAILURE;
    }

    std::string tmp;

    while(f_text >> tmp){
        v_text.push_back(tmp);
    }

    while(f_words >> tmp){
        v_words.push_back(tmp);
    }

    f_text.close();
    f_words.close();

    std::ofstream outfile;

    outfile.open("output.txt");

    if(!outfile.is_open()){
        std::cout << "error open file" << std::endl;

        return EXIT_FAILURE;
    }

    int w_length = v_words.size();
    int t_length = v_text.size();

    for(int i = 0; i < w_length; i++){
        int count = 0;
        
        for(int j = 0; j < t_length; j++){
            if(v_words[i] == v_text[j]){
                count++;
            }
        }
        
        outfile << v_words[i] << ": " << count << std::endl;
    }

    outfile.close();
}