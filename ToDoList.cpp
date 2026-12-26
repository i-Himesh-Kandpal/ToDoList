#include<iostream>
#include "string.h"
using namespace std;

void Menu(int choice){

    cout<<"\n\t<-----Menu----->"<<endl;

    cout<<"1. "<<"Add Tasks : ";
    cin>>choice;

    cout<<"2. "<<"Mark Task Completed : ";
    cin>>choice;

    cout<<"3. "<<"Display Tasks : ";
    cin>>choice;

    cout<<"4. "<<"Delete Tasks : ";
    cin>>choice;

    cout<<"5. "<<"EXIT : ";
    cin>>choice;
}


int main (){

//ToDoList
    int choice = 0;
    int Max_TasksSize = 101;
    string Tasks [Max_TasksSize];

    int TotalTasks = 0;

    //Menu
    Menu(choice);

    // Input Tasks

    cout<<"\n<-----Input Tasks------>"<<endl;

   while (TotalTasks < Max_TasksSize){

        cout<<"Enter Task " << TotalTasks + 1 <<" : ";
       getline(cin,Tasks[TotalTasks]);

        if(Tasks[TotalTasks] == "!EXIT"){
            Tasks[TotalTasks] = " ";
            break;
        }
        TotalTasks++;
    }

   //Display list

    cout<<"\n<----Tasks------>"<<endl;

   for(int i = 0 ; i < TotalTasks ; i++){
       cout<<i+1<<". "<<Tasks[i]<<endl;
   }

   //Menu
   Menu(choice);

}
