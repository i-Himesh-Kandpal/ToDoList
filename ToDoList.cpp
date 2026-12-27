#include <iostream>
#include "string.h"

using namespace std;

int Menu(int &choice) {

  cout << "\n\t<-----Menu----->" << endl;

  cout << "1. " << "Add Tasks\n";
  cout << "2. " << "Mark Completed Tasks\n";
  cout << "3. " << "Display Tasks\n";
  cout << "4. " << "Delete Tasks\n";
  cout << "5. " << "EXIT \n";

  cout << "\nEnter choice : ";
  cin >> choice;

  cin.ignore();

  return choice;
}

void AddingTasks(string Tasks[], int &Max_TasksSize, int &TotalTasks) {

  while (TotalTasks < Max_TasksSize) {

    cout << "Enter Task " << TotalTasks + 1 << " : ";
    getline(cin, Tasks[TotalTasks]);

    if (Tasks[TotalTasks] == "!EXIT") {
      Tasks[TotalTasks] = " ";
      break;
    }
    TotalTasks++;
  }
}

void Marking_CompletedTasks(string Tasks[], int &TotalTasks) {

  if (TotalTasks == 0) {
    cout << "Write Something First ! buddy" << endl;
  } else {

    string Mark_of_Completion = "(Completed) => ";
    int Mark_Complete = 1;

    // Handles markings
       while(Mark_Complete != 0){

      cout << "Enter Which Tasks are Completed (0 for EXIT): ";
      cin>>Mark_Complete;
      cin.ignore();

      if(Mark_Complete == 0){
          break;
      }

      //checks Markings are reasonable tasks
      if (Mark_Complete < 0 || Mark_Complete > TotalTasks) {

        cout << "Nothing Here ! Try again" << endl;
      }

      if (Tasks[Mark_Complete - 1].find(Mark_of_Completion) == 0) {

        cout << "Already Completed" << endl;

      } else {
     Tasks[Mark_Complete - 1].insert(0, Mark_of_Completion);

      }
    }
  }
}


void DisplayTasks(string Tasks[], int &TotalTasks) {

  for (int i = 0; i < TotalTasks; i++) {
    cout << i + 1 << ". " << Tasks[i] << endl;
  }
}

void DeleteTasks(){

}

int main() {

  // ToDoList
  int Max_TasksSize = 101;
  string Tasks[Max_TasksSize];

  int choice = 1;

  int TotalTasks = 0;

  while (choice > 0 && choice < 5) {

    Menu(choice);

    switch (choice) {

    case 1:
      // Input Tasks
      cout << "\n\t<-----Adding Tasks------>" << endl;

      AddingTasks(Tasks, Max_TasksSize, TotalTasks);

      break;

    case 2:
      //  Mark_Complete Completed Tasks
      cout << "\n\t<-----Marking Completed Tasks----->" << endl;

      Marking_CompletedTasks(Tasks, TotalTasks);

      break;

    case 3:

      // Display list
      if (TotalTasks == 0) {

        cout << "Write something First ⬇" << endl;
        AddingTasks(Tasks, Max_TasksSize, TotalTasks);

      } else {
        cout << "\n\t<----Tasks------>" << endl;
        DisplayTasks(Tasks, TotalTasks);
      }

      break;

    case 4:

      break;

    case 5:
      cout << "\n\tExiting....." << endl;
      break;
    }
  }
}
