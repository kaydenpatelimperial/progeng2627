#include <iostream>
#include <vector>

// note: const before std::vector<double>
// and the & afterwards
int min_vector_element(const std::vector<double>& vin) {


    if (vin.size()==0) {
        return -1;
    } else {
        double minimum = vin[0];
        for (int i=0; i< vin.size(); i++) {
            if (vin[i] < minimum) {
                minimum = vin[i]; 
            }
        }

        return minimum;
    }


}

int main(){


    std::cout << min_vector_element(std::vector<double> {4,5,7,2}) << std::endl;
    std::cout << min_vector_element(std::vector<double> {}) << std::endl;
    std::cout << min_vector_element(std::vector<double> {9,1,3,15,16}) << std::endl;





}