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
int Delete = 0;

 for(int i = 0; i<4-1;i++){
     fruits[Delete+i] = fruits[i+1];
 }

 for(int i = 0; i < 4; i++){
     if(fruits[i] == fruits[i+1]){
         fruits[i] = " ";
     }
     cout<<i+1<<"."<<fruits[i]<<" ";
 }

}
