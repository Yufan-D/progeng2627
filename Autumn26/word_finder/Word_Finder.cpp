#include <iostream>
#include <vector>
#include <string>

bool check_horizontal(int i, int j, const std::vector<std::string>& grid, const std::string& word){

    if(j + word.size() > grid[i].size()){

        return false;
    }

    for(int k = 0; k < word.size(); k++){

        if(grid[i][j + k] != word[k]){

            return false;
        }
    }

    return true;
}

bool check_vertical(int i, int j, const std::vector<std::string>& grid, const std::string& word){

    if(i + word.size() > grid.size()){

        return false;
    }

    for(int k = 0; k < word.size(); k++){

        if(grid[i + k][j] != word[k]){

            return false;
        }
    }

    return true;
}

void initialize_solution(const std::vector<std::string>& grid, std::vector<std::string>& solution){

    solution = grid;

    for(int i = 0; i < grid.size(); i++){

        for(int j = 0; j < grid[i].size(); j++){

            solution[i][j] = '#';
        }
    }
}

bool find_one_word(const std::vector<std::string>& grid, const std::string& word, std::vector<std::string>& solution){

    for(int i = 0; i < grid.size(); i++){

        for(int j = 0; j < grid[i].size(); j++){

            if(check_horizontal(i, j, grid, word)){

                for(int k = 0; k < word.size(); k++){

                    solution[i][j + k] = word[k];
                }

                return true;
            }

            if(check_vertical(i, j, grid, word)){

                for(int k = 0; k < word.size(); k++){

                    solution[i + k][j] = word[k];
                }

                return true;
            }
        }
    }

    return false;
}

void find_words(const std::vector<std::string>& grid, const std::vector<std::string>& words, std::vector<std::string>& solution, std::vector<std::string>& not_found){

    initialize_solution(grid, solution);

    not_found.clear();

    for(int i = 0; i < words.size(); i++){

        if(!find_one_word(grid, words[i], solution)){

            not_found.push_back(words[i]);
        }
    }
}