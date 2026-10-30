#include <iostream>
#include <vector>

int main(){
    std::vector<int> v; 
    int n,s;
    int count = 0;

    std::cout << "enter n, the number of elements in the vector?" << std::endl;
    std::cin >> n;

    std::cout << "enter the numbers in order." << std::endl;

    for (int i=0;i<n;i++) {
        int temp;
        std::cin >> temp;
        v.push_back(temp);

    }

    std::cout << "enter the value of s" << std::endl;
    std::cin >> s;

    for (int i=0;i<n;i++) {
        if (v[i] == s) {
            count++;
        }
    }

    std::cout << "the number s appears " << count << " times."<< std::endl;


}