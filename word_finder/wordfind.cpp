#include <iostream>
#include <string>
#include <vector>

void word_scan(
    const std::vector<std::string>& grid,
    const std::string& word,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    bool word_found = false;
    for(int i = 0; i < grid.size(); i++){
        for(int  j = 0; j < grid[i].size(); j++){
            if(grid[i].size() - j >= word.size()){
                int counter = 0;
                for(int z = 0; z < word.size(); z++){
                if(grid[i][j+z] == word[z]){
                    counter++;
                }
            }
                if(counter == word.size()){
                    word_found = true;
                    for(int t = 0; t < word.size(); t++){
                        solution[i][j+t] = word[t];
                    }
                }
            }
            
        }

    }
    for(int i = 0; i < grid[0].size(); i++){
        for(int j = 0; j < grid.size(); j++){
            if(grid.size() - j >= word.size()){
                int counter1 = 0;
                for(int z = 0; z < word.size(); z++){
                    if(grid[j+z][i] == word[z]){
                        counter1++;
                    }
                }
                if(counter1 == word.size()){
                    word_found = true;
                    for(int t = 0; t < word.size(); t++){
                        solution[j+t][i] = word[t];
                    }
                }
            }
        }
    }
    if(!word_found){
        not_found.push_back(word);
    }
}
void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    for(int i = 0; i < grid.size(); i++){
        std::string tmp;
        tmp.clear();
        for(int j = 0; j < grid[0].size(); j++){
            tmp.push_back('#');
        }
        solution.push_back(tmp);
    }
    for(int i = 0; i < words.size(); i++){
        word_scan(grid , words[i], solution, not_found);
    }
}
int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}