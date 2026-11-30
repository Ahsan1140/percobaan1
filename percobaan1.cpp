#include <iostream>
using namespace std;
//hai
int main(){
    string member;
    do{
    cout<<"Apakah anda member? (y/n) : ";
    cin>>member;
    if(member == "y" || member == "Y"){
        cout<<"Puja abi!!\n";
    }else if(member == "n" || member == "N"){
        cout<<"PERGI KAU SUKIII!!\n";
    }else {
        cout<<"Apasih suki\n";
    }}while(member != "y" && member != "Y" && member != "n" && member != "N");
    return 0;
}

cout << "gila kamu!!!";
