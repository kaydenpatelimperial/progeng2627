#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

// i will create a fcuntion that makes a blank copy of a grid with all hasshes
// then another function that can take a word and place it vertically or horizontally from some coordinate
// i am going to make a horizontal check function that from a specific coordinate on grid, will check if there 
// is a match for the selected word in that direction up until the end and i will do the same for vertical
// using those functions, i will make another function that can find any word in the grid by iterating over all 
// possible coordinates. then if it is found, i will place the word inside the grid, else i
// will push it back into the not found vector


std::vector<std::string> make_empty_grid(const std::vector<std::string>& grid) {
    int rows = grid.size();
    int columns = grid[0].length();

    std::string hash_string;
    std::vector<std::string> empty_grid;

    for (int i=0; i<columns;i++) {
        hash_string.push_back('#');
    }

    for (int i=0; i<rows;i++) {
        empty_grid.push_back(hash_string);
    }


    return empty_grid;

}

void place_word(std::vector<std::string>& solution_grid, const std::string& word, int row, int col, bool is_horizontal) {
    if (is_horizontal == true) {
        for (int i=0; i<word.size(); i++) {
            solution_grid[row][i+col] = word[i];
        }
        
    } if (is_horizontal == false) {  
        for (int i=0; i<word.size();i++) {
            solution_grid[i+row][col] = word[i];
        }

    }
}

bool matches_horizontally(const std::vector<std::string>& grid, const std::string& word, int row, int col) {
    int row_len = grid[0].length();

    if (col+word.length() > row_len) {
        return false;
    } else {
        for (int i=0; i<word.length();i++) {
            if (grid[row][i+col] != word[i]) {
                return false;
    
            }
        }

    }

    return true;


}

bool matches_vertically(const std::vector<std::string>& grid, const std::string& word, int row, int col) {
    int col_len = grid.size();

    if (row+word.length() > col_len) {
        return false;
    } else {
        for (int i=0; i<word.length();i++) {
            if (grid[i+row][col] != word[i]) {
                return false;
    
            }
        }

    }

    return true;


}


bool find_word_position(const std::vector<std::string>& grid, const std::string& word, int& row_placement, int& col_placement, bool& is_horizontal) {
    int row_nums = grid.size();
    int col_nums = grid[0].size();

    for (int i=0; i<row_nums;i++) {
        for (int j=0; j<col_nums;j++) {
            if (matches_horizontally(grid, word, i, j)) {
                row_placement = i;
                col_placement = j;
                is_horizontal = true;
                return true;
            }


            if (matches_vertically(grid, word, i, j)) {
                row_placement = i;
                col_placement = j;
                is_horizontal = false;
                return true;
            }
        }
    }


    return false;
}



void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
) {

    solution = make_empty_grid(grid);
    for (int i=0; i<words.size();i++) {
        int row_place;
        int col_place;
        bool is_horiz;
        if (find_word_position(grid,words[i],row_place,col_place,is_horiz)==true) {
            place_word(solution,words[i],row_place,col_place,is_horiz);
        }


        else {
            not_found.push_back(words[i]);
        }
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