#include<iostream>
using namespace std;

void Adding_color(string fruits[]){
    string MangoColour = "(Yellow) => ";

    fruits[3].insert(0,MangoColour);

    cout<<fruits[3]<<endl;
}

int main(){

string fruits[] = {"APPLE","BANANA","PEACH","MANGO"};
string AppleColour = "(RED) => ";

 fruits[0].insert(0,AppleColour);

if(fruits[0].find(AppleColour) == 0){
    cout<<"Already done"<<endl;
}else{
cout<<"\n"<<fruits[0]<<endl;
Adding_color(fruits);
}

}
