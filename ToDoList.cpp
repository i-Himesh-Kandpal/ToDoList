#include "string.h"
#include <iostream>

using namespace std;

int Menu(int &choice) {

  cout << "\n\t<-----Menu----->" << endl;

  cout << "1. " << "Add Tasks\n";
  cout << "2. " << "Mark Task Completed\n";
  cout << "3. " << "Display Tasks\n";
  cout << "4. " << "Delete Tasks\n";
  cout << "5. " << "EXIT\n";

  cout << "\nEnter choice : ";
  cin >> choice;

  cin.ignore();

  return choice;
}


int main() {

  // ToDoList
  int choice = 1;
  int Max_TasksSize = 101;
  string Tasks[Max_TasksSize];
  int TotalTasks = 0;

  while (choice > 0 && choice < 5) {

    Menu(choice);

    switch (choice) {

    case 1:
      // Input Tasks
      cout << "\n<-----Adding Tasks------>" << endl;

      while (TotalTasks < Max_TasksSize) {

        cout << "Enter Task " << TotalTasks + 1 << " : ";
        getline(cin, Tasks[TotalTasks]);

        if (Tasks[TotalTasks] == "!EXIT") {
          Tasks[TotalTasks] = " ";
          break;
        }
        TotalTasks++;
      }

      break;

    case 2:
        //Mark Completed Tasks
        cout<<"\n\t<-----Marking Completed Tasks----->"<<endl;



    case 3:
      // Display list
      cout << "\n<----Tasks------>" << endl;

      for (int i = 0; i < TotalTasks; i++) {
        cout << i + 1 << ". " << Tasks[i] << endl;
      }

      break;
    }
  }
}
