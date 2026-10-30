#include <iostream>
#include <vector>

int main(){
    std::vector<int> v; 
    int n,t;

    std::cout << "enter n, the number of elements in the vector?" << std::endl;
    std::cin >> n;

    std::cout << "enter the numbers in order." << std::endl;

    for (int i=0;i<n;i++) {
        int temp;
        std::cin >> temp;
        v.push_back(temp);

    }

    std::cout << "enter the value of t" << std::endl;
    std::cin >> t;
    std::cout << "the numbers less than t are: " << std::endl;

    for (int i=0;i<n;i++) {
        if (v[i] < t) {
            std::cout << v[i] << std::endl;
        }
    }


}