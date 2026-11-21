#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
#include <vector>

//MY PROGRAM ASSUMES NO


void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout) {
    for (int i=0; i<vin1.size();i++) {
        for (int j=0; j<vin2.size();j++) {
            if (vin1[i]==vin2[j]) {
                vout.push_back(vin1[i]);
                break;
            }
        }
    }

}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout) {
    for (int i=0;i < vin1.size();i++) {
        vout.push_back(vin1[i]);

    }

    for (int i=0;i < vin2.size();i++) {
        vout.push_back(vin2[i]);

    }



    for (int i=0; i< vout.size();i++) {
        for (int j=i+1; j<vout.size(); j++) {
            if (vout[i] == vout[j]) {
                vout.erase(vout.begin()+j);
                j--;
            }
        }
    }
}



int main(){
    std::vector<std::string> w1,w2,uni,inter;

    std::ifstream warehouse1;
    warehouse1.open("warehouse1.txt");

    if(!warehouse1.is_open()){ 
        std::cout << "error opening warehouse1" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while(warehouse1 >> tmp){
        w1.push_back(tmp); 

    }

    warehouse1.close();




    std::ifstream warehouse2;
    warehouse2.open("warehouse2.txt");

    if(!warehouse2.is_open()){ 
        std::cout << "error opening warehouse2" << std::endl;
        return EXIT_FAILURE;
    }



    while(warehouse2 >> tmp){
        w2.push_back(tmp); 

    }

    warehouse2.close();

    union_vector(w1,w2,uni);
    intersection_vector(w1,w2,inter);

    std::ofstream unions;
    unions.open("unions.txt");

    if(!unions.is_open()){
        std::cout << "error opening new union file" << std::endl;
        return EXIT_FAILURE;
    }


    for (int i=0; i<uni.size();i++) {
        unions << uni[i] << std::endl;

    }

    unions.close();





    std::ofstream intersections;
    intersections.open("intersections.txt");

    if(!intersections.is_open()){
        std::cout << "error opening new intersections file" << std::endl;
        return EXIT_FAILURE;
    }


    for (int i=0; i<inter.size();i++) {
        intersections << inter[i] << std::endl;

    }

    intersections.close();














}