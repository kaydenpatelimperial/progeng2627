#include <iostream>
#include <vector>

void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout) {

    for (int i=0; i<vin1.size();i++) {
        vout.push_back(vin1[i]);
    }

    for (int i=0; i<vin2.size();i++) {
        vout.push_back(vin2[i]);
    }


}

int main(){

    std::vector<int> v1 = {1,4,7,8};
    std::vector<int> v2 = {5,6};
    std::vector<int> vo;

    append_vectors(v1,v2,vo);

    for (int i=0; i<vo.size();i++) {
        std::cout << vo[i] << " "; 
    }





}